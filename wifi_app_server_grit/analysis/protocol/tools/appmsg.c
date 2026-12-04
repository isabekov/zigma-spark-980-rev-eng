/* appmsg: send one JSON command to wifi_app_server_grit, the way ygclient /
 * zigma-core do: SysV queue ftok("/", 1), mtype = message class (1..14),
 * mtext = NUL-terminated JSON with "ProtocolVersion":"1.0".
 *
 *   appmsg <mtype> '<json>'
 *   appmsg 1 '{"ProtocolVersion":"1.0","WaterLevel":"High"}'
 *
 * Lookup only: never creates the queue. Build:
 *   arm-buildroot-linux-musleabi-gcc -O2 -static -o appmsg appmsg.c
 */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/ipc.h>
#include <sys/msg.h>

struct app_msg { long mtype; char mtext[0x1000]; };

int main(int argc, char **argv)
{
    if (argc != 3) {
        fprintf(stderr, "usage: %s <mtype> '<json>'\n", argv[0]);
        return 2;
    }
    long mtype = strtol(argv[1], NULL, 0);
    size_t len = strlen(argv[2]);
    if (mtype <= 0 || len >= 0x1000) {
        fprintf(stderr, "bad mtype or message too long\n");
        return 2;
    }
    key_t key = ftok("/", 1);
    int qid = msgget(key, 0);
    if (qid < 0) { perror("msgget"); return 1; }
    static struct app_msg m;
    m.mtype = mtype;
    memcpy(m.mtext, argv[2], len + 1);
    /* the app server reads 0x1000 bytes; send the full buffer like ygclient */
    if (msgsnd(qid, &m, sizeof(m.mtext), IPC_NOWAIT) < 0) { perror("msgsnd"); return 1; }
    printf("sent key=0x%08x qid=%d mtype=%ld: %s\n", (unsigned)key, qid, mtype, argv[2]);
    return 0;
}
