int main(int argc, char **argv)
{
  int ret;
  int *data;
  int mode;
  FILE *fp;
  const char *err;
  pthread_t th_hoslam_map, th_hoslam_msg, th_wifi_msg, th_upgrade_msg, th_voice_mgr, th_fw_upgrade;
  stack_t altstack;
  pthread_attr_t detached;
  struct sigaction sa;
  char line[0x80];
  unsigned char usb_probe[2];

  init_map_path_mutex();
  pthread_attr_init(&detached);
  pthread_attr_setdetachstate(&detached, PTHREAD_CREATE_DETACHED);
  if (1 < argc) {
    if ((argc != 2) || strcmp(argv[1], "-v") != 0) {
      puts("unknown arguments");
      return 0;
    }
    if (access("/root/app_server/version", R_OK) == 0) {
      sys_shell("cat %s", "/root/app_server/version");
      return 0;
    }
    printf("app_server:    %s\n", "V3.0.12 23/7/27");
    return 0;
  }
  sys_log(1, "wifi app server start, version=%s", "V3.0.12 23/7/27");
  fwversion_get();

  altstack.ss_sp = malloc(0x800);
  altstack.ss_size = 0x800;
  altstack.ss_flags = 0;
  if (sigaltstack(&altstack, NULL) == -1) {
    sys_log(3, "sigaltstack ERROR");
    err = "register_signal_handler ERROR!";
    goto fail;
  }
  memset(&sa, 0, sizeof(sa));            /* original: 0x8c bytes (glibc struct sigaction) */
  sa.sa_handler = exception_signal_handler;
  sigemptyset(&sa.sa_mask);
  if (sigaction(SIGSEGV, &sa, NULL) < 0) {
    err = "register_signal_handler ERROR!";
    goto fail;
  }
  sys_log(1, "register exception signal handler");

  if (pthread_create(&th_upgrade_msg, NULL, thread_recv_upgrade_msg, NULL) != 0) {
    err = "create thread_recv_upgrade_msg ERROR!"; goto fail;
  }
  if (pthread_create(&th_voice_mgr, NULL, wifi_app_voice_mgr, NULL) != 0) {
    err = "create thread_voice_mgr ERROR!"; goto fail;
  }
  if (pthread_create(&th_wifi_msg, NULL, thread_recv_wifi_msg, NULL) != 0) {
    err = "create thread_recv_wifi_msg ERROR!"; goto fail;
  }
  if (pthread_create(&th_hoslam_map, NULL, thread_recv_hoslam_map, NULL) != 0) {
    err = "create thread_recv_hoslam_map ERROR!"; goto fail;
  }
  if (pthread_create(&th_hoslam_msg, NULL, thread_recv_hoslam_msg, NULL) != 0) {
    err = "create thread_recv_hoslam_msg ERROR!"; goto fail;
  }
  if (pthread_create(&th_fw_upgrade, &detached, wifi_app_firmware_upgrade_backup_check, NULL) != 0) {
    err = "create thread_firmware_auto_upgrade ERROR!"; goto fail;
  }

  send_map_to_wifi_app(NULL);              /* create the map shared memory */
  send_msg_to_hoslam_app(0x33, NULL, 0);
  data = malloc(8);
  if (data == NULL) {
    sys_log(3, "packet_buff malloc error");
  }
  data[0] = 4;
  data[1] = 1;
  send_msg_to_hoslam_app(0x34, data, 8);
  send_msg_to_hoslam_app(0x36, data, 8);
  data[1] = 6;
  send_msg_to_hoslam_app(0x1a, data, 8);
  free(data);

  mode = sys_read_customization_mode_value();
  room_mode_flag = (undefined1)mode;
  sys_log(3, "room_mode_flag first=%d", mode);
  while (sys_check_interfaces_ready() == 0) {
    sleep(5);
    if ((get_real_log_switch_value() != 0) && (++DAT_00049d84 == 6)) {
      set_real_log_file(1);
      DAT_00049d84 = 0;
    }
  }
  wifi_fault_check(0);

  for (;;) {
    cpu_busy_check();
    if (DAT_0003f604 == -1) {            /* usb log mode not yet determined */
      fp = fopen("/root/etc/init.d/S51hoslam", "r");
      if (fp == NULL) {
        sys_log(2, "open S51hoslam failed");
        DAT_0003f604 = 0;
      } else {
        DAT_00049d88 = 0;
        while (fgets(line, sizeof(line), fp) != NULL &&
               sscanf(line, "\texport HOSLAM_ENABLE_DEBUG=%d\n", &DAT_00049d88) != 1)
          ;
        fclose(fp);
        if (DAT_00049d88 == 1) {
          sys_log(2, "hoslam usb log on");
          DAT_0003f604 = 1;
        }
        fp = fopen("/root/etc/init.d/S50app", "r");
        if (fp == NULL) {
          sys_log(2, "open S50app failed");
        } else {
          DAT_00049d88 = 0;
          while (fgets(line, sizeof(line), fp) != NULL &&
                 sscanf(line, "USB_LOG=%d\n", &DAT_00049d8c) != 1)
            ;
          fclose(fp);
          if (DAT_00049d8c == 1) {
            sys_log(2, "hoslam usb log on");
            u_log_flag = 1;
          }
          if (DAT_00049d8c == 2) {
            DAT_0003f604 = 0;
            u_log_flag = 1;
            tf_card = 1;
          }
        }
      }
    } else if (DAT_0003f604 == 1) {      /* periodically verify the USB stick is writable */
      DAT_00049d88 = DAT_00049d88 + 1;
      sys_log(2, "%d", DAT_00049d88);
      if (2 < DAT_00049d88) {
        usb_probe[0] = 0;
        fp = fopen("/mnt/.usb_check", "a+");
        if (fp != NULL) {
          usb_probe[0] = 'A';
          fwrite(usb_probe, 1, 1, fp);
          fclose(fp);
          usb_probe[0] = 0;
          fp = fopen("/mnt/.usb_check", "r");
          if (fp != NULL) {
            fread(usb_probe, 1, 1, fp);
            fclose(fp);
          }
        }
        remove("/mnt/.usb_check");
        if (usb_probe[0] != 'A') {
          sys_log(2, "usb log ERROR");
          usb_probe[0] = 1;
          usb_probe[1] = 1;
          send_packet(0xff, usb_probe, 2);
          DAT_0003f604 = 0;
        }
        DAT_00049d88 = 0;
      }
    }
    sleep(10);
  }

fail:
  sys_log(3, (char *)err);
  return -1;
}
