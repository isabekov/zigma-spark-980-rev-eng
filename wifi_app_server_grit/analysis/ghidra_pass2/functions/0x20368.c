
undefined4 parse_debug_cmd(cJSON *param_1)

{
  cJSON *pcVar1;
  int iVar2;
  undefined4 *data;
  char *pcVar3;
  undefined4 unaff_r4;
  undefined4 uVar4;
  undefined4 uVar5;
  
  pcVar1 = cJSON_GetObjectItem(param_1,"cmd");
  if (pcVar1 == (cJSON *)0x0) {
    return unaff_r4;
  }
  if (pcVar1->type == 0x10) {
    pcVar3 = pcVar1->valuestring;
    iVar2 = strcmp(pcVar3,"enter_debug_mode");
    if (iVar2 == 0) {
      sys_log(1,"request enter debug mode");
      sys_shell("/root/bin/startap");
      sys_shell("/root/bin/sshd.sh start");
      return 0;
    }
    iVar2 = strcmp(pcVar3,"realtime_log_begin");
    if (iVar2 == 0) {
      sys_log(1,"request realtime log begin");
      data = malloc(8);
      if (data == (undefined4 *)0x0) {
        sys_log(3,"packet_buff malloc error");
      }
      uVar5 = 1;
      *data = 4;
    }
    else {
      iVar2 = strcmp(pcVar3,"realtime_log_stop");
      if (iVar2 != 0) {
        pcVar3 = "parser_upgrade: unkown upgrade status";
        goto LAB_0002037a;
      }
      sys_log(1,"request realtime log stop");
      data = malloc(8);
      if (data == (undefined4 *)0x0) {
        sys_log(3,"packet_buff malloc error");
      }
      uVar5 = 0;
      *data = 4;
    }
    uVar4 = 0;
    data[1] = uVar5;
    send_msg_to_hoslam_app(0x48,data,8);
    set_real_log_switch_value(uVar5);
    free(data);
  }
  else {
    pcVar3 = "cjson status error";
LAB_0002037a:
    uVar4 = 0xffffffff;
    sys_log(3,pcVar3);
  }
  return uVar4;
}

