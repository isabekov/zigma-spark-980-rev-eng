/*
 * zigma-bt-agent: a BlueZ pairing agent for a device with no screen or keys.
 *
 * Registers itself as the default agent with the "NoInputNoOutput" capability,
 * so pairing uses Secure Simple Pairing "just works", and answers everything:
 *  - legacy PIN requests with a fixed PIN (-P, default 0000),
 *  - passkey requests with 0, confirmations and authorizations with yes,
 *  - service authorizations: audio services only (A2DP, AVRCP, AVDTP), and
 *    marks the device trusted so it reconnects without asking again.
 * It also powers the adapter on and makes it pairable and, unless -n is given,
 * discoverable. If bluetoothd restarts, it registers again.
 *
 * Runs on the Zigma Spark 980 under bt-speaker.sh. Needs libdbus only.
 */
#include <dbus/dbus.h>
#include <signal.h>
#include <stdarg.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include <time.h>
#include <unistd.h>

#define AGENT_PATH   "/zigma/agent"
#define AGENT_IFACE  "org.bluez.Agent1"
#define BLUEZ        "org.bluez"

static const char *pin = "0000";
static const char *adapter = "/org/bluez/hci0";
static int discoverable = 1;
static volatile sig_atomic_t quit;

static void logmsg(const char *fmt, ...)
{
    time_t t = time(NULL);
    struct tm tm;
    localtime_r(&t, &tm);
    fprintf(stderr, "%02d:%02d:%02d zigma-bt-agent: ", tm.tm_hour, tm.tm_min, tm.tm_sec);
    va_list ap;
    va_start(ap, fmt);
    vfprintf(stderr, fmt, ap);
    va_end(ap);
    fputc('\n', stderr);
}

/* Call a method that returns nothing we need; 0 on success. */
static int call(DBusConnection *c, const char *path, const char *iface, const char *method,
                int first_type, ...)
{
    DBusMessage *m = dbus_message_new_method_call(BLUEZ, path, iface, method);
    va_list ap;
    va_start(ap, first_type);
    dbus_message_append_args_valist(m, first_type, ap);
    va_end(ap);
    DBusError err;
    dbus_error_init(&err);
    DBusMessage *r = dbus_connection_send_with_reply_and_block(c, m, 5000, &err);
    dbus_message_unref(m);
    if (!r) {
        logmsg("%s.%s on %s: %s", iface, method, path, err.message);
        dbus_error_free(&err);
        return -1;
    }
    dbus_message_unref(r);
    return 0;
}

static int set_bool(DBusConnection *c, const char *path, const char *iface, const char *prop,
                    dbus_bool_t val)
{
    DBusMessage *m = dbus_message_new_method_call(BLUEZ, path, "org.freedesktop.DBus.Properties",
                                                  "Set");
    DBusMessageIter it, var;
    dbus_message_iter_init_append(m, &it);
    dbus_message_iter_append_basic(&it, DBUS_TYPE_STRING, &iface);
    dbus_message_iter_append_basic(&it, DBUS_TYPE_STRING, &prop);
    dbus_message_iter_open_container(&it, DBUS_TYPE_VARIANT, "b", &var);
    dbus_message_iter_append_basic(&var, DBUS_TYPE_BOOLEAN, &val);
    dbus_message_iter_close_container(&it, &var);
    DBusError err;
    dbus_error_init(&err);
    DBusMessage *r = dbus_connection_send_with_reply_and_block(c, m, 5000, &err);
    dbus_message_unref(m);
    if (!r) {
        logmsg("set %s.%s on %s: %s", iface, prop, path, err.message);
        dbus_error_free(&err);
        return -1;
    }
    dbus_message_unref(r);
    return 0;
}

/* Power the adapter on, make it pairable and (unless -n) discoverable. */
static void adapter_setup(DBusConnection *c)
{
    const char *a = "org.bluez.Adapter1";
    for (int tries = 0; !quit && tries < 30 && set_bool(c, adapter, a, "Powered", 1) < 0; tries++)
        sleep(1);
    set_bool(c, adapter, a, "Pairable", 1);
    set_bool(c, adapter, a, "Discoverable", discoverable);
    logmsg("%s powered, pairable%s", adapter, discoverable ? ", discoverable" : "");
}

/* Register with bluetoothd and set up the adapter. Retries until bluetoothd answers. */
static void setup(DBusConnection *c)
{
    const char *path = AGENT_PATH, *cap = "NoInputNoOutput";
    for (int tries = 0; !quit; tries++) {
        if (call(c, "/org/bluez", "org.bluez.AgentManager1", "RegisterAgent",
                 DBUS_TYPE_OBJECT_PATH, &path, DBUS_TYPE_STRING, &cap, DBUS_TYPE_INVALID) == 0 &&
            call(c, "/org/bluez", "org.bluez.AgentManager1", "RequestDefaultAgent",
                 DBUS_TYPE_OBJECT_PATH, &path, DBUS_TYPE_INVALID) == 0)
            break;
        sleep(tries < 10 ? 1 : 5);
    }
    logmsg("agent registered (NoInputNoOutput)");
    adapter_setup(c);
}

static int audio_uuid(const char *uuid)
{
    static const char *ok[] = {
        "0000110a", /* A2DP source */
        "0000110b", /* A2DP sink */
        "0000110c", /* AVRCP target */
        "0000110d", /* advanced audio */
        "0000110e", /* AVRCP controller */
        "0000110f", /* AVRCP controller */
        "00000019", /* AVDTP */
        "00000017", /* AVCTP */
    };
    for (size_t i = 0; i < sizeof(ok) / sizeof(ok[0]); i++)
        if (strncasecmp(uuid, ok[i], 8) == 0)
            return 1;
    return 0;
}

static DBusHandlerResult agent_msg(DBusConnection *c, DBusMessage *m, void *data)
{
    (void)data;
    if (!dbus_message_has_interface(m, AGENT_IFACE))
        return DBUS_HANDLER_RESULT_NOT_YET_HANDLED;
    const char *member = dbus_message_get_member(m), *dev = NULL, *uuid = NULL;
    DBusMessage *r = NULL;
    dbus_message_get_args(m, NULL, DBUS_TYPE_OBJECT_PATH, &dev, DBUS_TYPE_INVALID);

    if (!strcmp(member, "RequestPinCode")) {
        logmsg("%s: legacy pairing, answering PIN %s", dev, pin);
        r = dbus_message_new_method_return(m);
        dbus_message_append_args(r, DBUS_TYPE_STRING, &pin, DBUS_TYPE_INVALID);
    } else if (!strcmp(member, "RequestPasskey")) {
        dbus_uint32_t pk = (dbus_uint32_t)strtoul(pin, NULL, 10);
        logmsg("%s: passkey requested, answering %06u", dev, pk);
        r = dbus_message_new_method_return(m);
        dbus_message_append_args(r, DBUS_TYPE_UINT32, &pk, DBUS_TYPE_INVALID);
    } else if (!strcmp(member, "RequestConfirmation") || !strcmp(member, "RequestAuthorization")) {
        logmsg("%s: %s, accepted", dev, member);
        r = dbus_message_new_method_return(m);
    } else if (!strcmp(member, "AuthorizeService")) {
        dbus_message_get_args(m, NULL, DBUS_TYPE_OBJECT_PATH, &dev, DBUS_TYPE_STRING, &uuid,
                              DBUS_TYPE_INVALID);
        if (uuid && audio_uuid(uuid)) {
            logmsg("%s: service %s authorized, device trusted", dev, uuid);
            r = dbus_message_new_method_return(m);
            dbus_connection_send(c, r, NULL);
            dbus_message_unref(r);
            set_bool(c, dev, "org.bluez.Device1", "Trusted", 1);
            return DBUS_HANDLER_RESULT_HANDLED;
        }
        logmsg("%s: service %s rejected", dev, uuid ? uuid : "?");
        r = dbus_message_new_error(m, "org.bluez.Error.Rejected", "only audio is offered");
    } else if (!strcmp(member, "DisplayPinCode") || !strcmp(member, "DisplayPasskey") ||
               !strcmp(member, "Cancel") || !strcmp(member, "Release")) {
        r = dbus_message_new_method_return(m);
    } else {
        return DBUS_HANDLER_RESULT_NOT_YET_HANDLED;
    }
    dbus_connection_send(c, r, NULL);
    dbus_message_unref(r);
    return DBUS_HANDLER_RESULT_HANDLED;
}

/* bluetoothd (re)started: register again. The adapter came back (bt.sh stop/start by
 * the vendor's Wi-Fi setup): set it up again. */
static int bluez_restarted, adapter_added;
static DBusHandlerResult filter(DBusConnection *c, DBusMessage *m, void *data)
{
    (void)c; (void)data;
    const char *name, *old, *new;
    if (dbus_message_is_signal(m, "org.freedesktop.DBus", "NameOwnerChanged") &&
        dbus_message_get_args(m, NULL, DBUS_TYPE_STRING, &name, DBUS_TYPE_STRING, &old,
                              DBUS_TYPE_STRING, &new, DBUS_TYPE_INVALID) &&
        !strcmp(name, BLUEZ) && *new) {
        logmsg("bluetoothd restarted");
        bluez_restarted = 1;
    }
    if (dbus_message_is_signal(m, "org.freedesktop.DBus.ObjectManager", "InterfacesAdded") &&
        dbus_message_get_args(m, NULL, DBUS_TYPE_OBJECT_PATH, &name, DBUS_TYPE_INVALID) &&
        !strcmp(name, adapter)) {
        logmsg("%s appeared", adapter);
        adapter_added = 1;
    }
    return DBUS_HANDLER_RESULT_NOT_YET_HANDLED;
}

static void on_signal(int s) { (void)s; quit = 1; }

int main(int argc, char **argv)
{
    int opt;
    while ((opt = getopt(argc, argv, "P:a:nh")) != -1) {
        switch (opt) {
        case 'P': pin = optarg; break;
        case 'a': adapter = optarg; break;
        case 'n': discoverable = 0; break;
        default:
            fprintf(stderr, "usage: %s [-P PIN] [-a /org/bluez/hciN] [-n]\n"
                    "  -P PIN   PIN for legacy (pre-2.1) pairing, default 0000\n"
                    "  -n       do not make the adapter discoverable\n", argv[0]);
            return 2;
        }
    }
    signal(SIGINT, on_signal);
    signal(SIGTERM, on_signal);

    DBusError err;
    dbus_error_init(&err);
    DBusConnection *c = dbus_bus_get(DBUS_BUS_SYSTEM, &err);
    if (!c) {
        logmsg("system bus: %s", err.message);
        return 1;
    }
    static const DBusObjectPathVTable vt = { .message_function = agent_msg };
    dbus_connection_register_object_path(c, AGENT_PATH, &vt, NULL);
    dbus_bus_add_match(c, "type='signal',interface='org.freedesktop.DBus',"
                          "member='NameOwnerChanged',arg0='org.bluez'", NULL);
    dbus_bus_add_match(c, "type='signal',sender='org.bluez',"
                          "interface='org.freedesktop.DBus.ObjectManager',"
                          "member='InterfacesAdded'", NULL);
    dbus_connection_add_filter(c, filter, NULL, NULL);

    setup(c);
    while (!quit && dbus_connection_read_write_dispatch(c, 1000)) {
        if (bluez_restarted) {
            bluez_restarted = 0;
            adapter_added = 0;
            setup(c);
        } else if (adapter_added) {
            adapter_added = 0;
            adapter_setup(c);
        }
    }
    const char *path = AGENT_PATH;
    if (quit)
        call(c, "/org/bluez", "org.bluez.AgentManager1", "UnregisterAgent",
             DBUS_TYPE_OBJECT_PATH, &path, DBUS_TYPE_INVALID);
    logmsg("exit");
    return 0;
}
