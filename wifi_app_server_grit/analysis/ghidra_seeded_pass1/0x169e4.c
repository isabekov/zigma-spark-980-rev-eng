
void sys_set_firmware_partition_writeable(int param_1)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = sys_get_firmware_partition_exist_flag();
  if (iVar1 == 0) {
    return;
  }
  if (param_1 == 0) {
    iVar1 = sys_grep_string_from_file("/proc/mounts","/root/firmware/arobot jffs2 rw");
    if (iVar1 == 0) {
      return;
    }
    sys_shell("mount -o ro,remount /root/firmware/arobot");
    pcVar2 = "remount firmware partition ro\n";
  }
  else {
    iVar1 = sys_grep_string_from_file("/proc/mounts","/root/firmware/arobot jffs2 ro");
    if (iVar1 == 0) {
      return;
    }
    sys_shell("mount -o rw,remount /root/firmware/arobot");
    pcVar2 = "remount firmware partition rw\n";
  }
  sys_log(1,pcVar2);
  return;
}

