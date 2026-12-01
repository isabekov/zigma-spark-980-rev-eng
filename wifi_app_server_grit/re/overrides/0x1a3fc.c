void * wifi_app_firmware_upgrade_backup_check(void *arg)
{
  int waited;
  int times;
  char *fw;
  char *other;

  while (sys_is_process_exist("firmware_upgrader") != 0)
    sleep(1);

  /* Wait up to 15 s for the robot to report a successful upgrade. */
  for (waited = 1; system_info_init == 0 || upgrade_success_wait == 0; waited++) {
    sleep(1);
    if (waited == 0xf)
      goto retry_backup;
  }
  sys_write_upgrade_times(0);
  inform_upgrade_state(3);
  sys_shell("echo > %s", "/root/version");
  sys_log(1, "wifi_app_firmware_upgrade_version_clear");
  firmware_upgrade_delete_files();
  if (DAT_00049cf0 != 0) {
    sys_shell("rm -rf %s", &DAT_00049cf4);
    sys_log(1, "firmware_upgrade: delete upgrade folder");
    DAT_00049cf0 = 0;
  }
  sys_log(0, "wait time = %d\n", waited - 1);

retry_backup:
  if (firmware_upgrade_backup_exists() == 0)
    return NULL;
  times = sys_read_upgrade_value();
  sys_log(3, "firmware upgrade times:%d", times);
  if (times < 3) {
    sys_write_upgrade_times((times + 1) & 0xff);
  } else {
    sys_write_upgrade_times(0);
    sys_log(3, "firmware upgrade: reboot to retry2");
    sys_shell("/root/bin/hold380");
    sys_shell("reboot");
  }
  if (access("/root/firmware.bak", F_OK) == 0) {
    fw = "/tmp/firmware.bak";
    sys_shell("cp -f %s %s", "/root/firmware.bak", "/tmp/firmware.bak");
  } else {
    fw = NULL;
  }
  if (access("/root/other.tar.gz", F_OK) == 0) {
    other = "/tmp/other.tar.gz";
    sys_shell("cp -f %s %s", "/root/other.tar.gz", "/tmp/other.tar.gz");
  } else {
    other = NULL;
  }
  sys_log(0, "firmwarepath=%s, otherpath=%s", fw, other);
  if (firmware_upgrade_start(fw, other) != 0) {
    sys_log(3, "backup_firmware_upgrade: start upgrader failed");
    firmware_upgrade_delete_files();
  }
  return NULL;
}
