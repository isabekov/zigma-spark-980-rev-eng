
undefined4 FUN_00020368(undefined4 param_1)

{
  int iVar1;
  undefined4 *__ptr;
  char *pcVar2;
  undefined4 unaff_r4;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar1 = cJSON_GetObjectItem(param_1,"cmd");
  if (iVar1 == 0) {
    return unaff_r4;
  }
  if (*(int *)(iVar1 + 0xc) == 0x10) {
    pcVar2 = *(char **)(iVar1 + 0x10);
    iVar1 = strcmp(pcVar2,"enter_debug_mode");
    if (iVar1 == 0) {
      sys_log(1,"request enter debug mode");
      sys_shell("/root/bin/startap");
      sys_shell("/root/bin/sshd.sh start");
      return 0;
    }
    iVar1 = strcmp(pcVar2,"realtime_log_begin");
    if (iVar1 == 0) {
      sys_log(1,"request realtime log begin");
      __ptr = malloc(8);
      if (__ptr == (undefined4 *)0x0) {
        sys_log(3,"packet_buff malloc error");
      }
      uVar4 = 1;
      *__ptr = 4;
    }
    else {
      iVar1 = strcmp(pcVar2,"realtime_log_stop");
      if (iVar1 != 0) {
        pcVar2 = "parser_upgrade: unkown upgrade status";
        goto LAB_0002037a;
      }
      sys_log(1,"request realtime log stop");
      __ptr = malloc(8);
      if (__ptr == (undefined4 *)0x0) {
        sys_log(3,"packet_buff malloc error");
      }
      uVar4 = 0;
      *__ptr = 4;
    }
    uVar3 = 0;
    __ptr[1] = uVar4;
    send_msg_to_hoslam_app(0x48,__ptr,8);
    set_real_log_switch_value(uVar4);
    free(__ptr);
  }
  else {
    pcVar2 = "cjson status error";
LAB_0002037a:
    uVar3 = 0xffffffff;
    sys_log(3,pcVar2);
  }
  return uVar3;
}

