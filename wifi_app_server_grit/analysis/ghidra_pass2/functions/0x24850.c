
undefined4 wifi_app_msg_send_current_map_file(undefined4 param_1,int *param_2)

{
  cJSON *object;
  char *msg;
  undefined4 uVar1;
  int iVar2;
  longlong lVar3;
  char acStack_a0 [16];
  char acStack_90 [128];
  
  wifi_app_msg_send_map();
  iVar2 = *param_2;
  sprintf(acStack_a0,"%d",iVar2);
  strncpy(acStack_90,(char *)(param_2 + 1),0x80);
  sys_log(2,"send current map file: %d %s %d",iVar2,acStack_90,(int)DAT_0003f628);
  if (DAT_0003f628 == -1) {
    DAT_0003f628 = sys_get_random(0,9);
    sys_log(1,"get random tag: %d",(int)DAT_0003f628);
  }
  else {
    lVar3 = __aeabi_idivmod((int)(char)(DAT_0003f628 + '\x01'),10);
    DAT_0003f628 = (char)((ulonglong)lVar3 >> 0x20);
  }
  sys_shell("mv %s /tmp/hoslam_map",acStack_90);
  sprintf(acStack_90,"/tmp/%d_hoslam_map.tar.gz",(int)DAT_0003f628);
  sys_shell("tar -c -C /tmp -f - hoslam_map | gzip - > %s",acStack_90);
  sys_shell("rm -rf /tmp/hoslam_map");
  iVar2 = access(acStack_90,4);
  if (iVar2 == 0) {
    object = wifi_app_json_new();
    cJSON_AddStringToObject(object,"HisMapId",acStack_a0);
    cJSON_AddStringToObject(object,"HisFilePath",acStack_90);
    msg = cJSON_PrintUnformatted(object);
    send_msg_to_wifi_app(9,msg);
    free(msg);
    cJSON_Delete(object);
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffff;
    sys_log(3,"tar or gzip map file ERROR\n");
  }
  return uVar1;
}

