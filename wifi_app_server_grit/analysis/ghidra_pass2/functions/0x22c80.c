
undefined4 send_device_info(undefined4 param_1,char *param_2)

{
  bool bVar1;
  cJSON *object;
  int iVar2;
  FILE *__stream;
  char *pcVar3;
  size_t sVar4;
  cJSON *object_00;
  cJSON *pcVar5;
  size_t __size;
  char acStack_a0 [4];
  char acStack_9c [5];
  char local_97;
  char local_93;
  
  object = wifi_app_json_new();
  memset(acStack_a0,0,0x80);
  iVar2 = access("/root/yg/etc/config.json",4);
  if ((iVar2 == 0) && (__stream = fopen("/root/yg/etc/config.json","r"), __stream != (FILE *)0x0)) {
    __size = 0x80;
    pcVar3 = (char *)0x0;
    do {
      pcVar3 = realloc(pcVar3,__size);
      bVar1 = false;
      if (pcVar3 == (char *)0x0) goto LAB_00022d1c;
      iVar2 = __size - 0x80;
      __size = __size + 0x80;
      sVar4 = fread(pcVar3 + iVar2,0x80,1,__stream);
    } while (sVar4 != 0);
    object_00 = cJSON_Parse(pcVar3);
    if (object_00 != (cJSON *)0x0) {
      pcVar5 = cJSON_GetObjectItem(object_00,"device_type");
      if ((pcVar5 != (cJSON *)0x0) && (pcVar5->type == 0x10)) {
        bVar1 = true;
        strncpy(acStack_a0,pcVar5->valuestring,0x80);
        sys_log(1,"get device type: %s",acStack_a0);
      }
      cJSON_Delete(object_00);
    }
    free(pcVar3);
LAB_00022d1c:
    fclose(__stream);
    if (!bVar1) goto LAB_00022df8;
  }
  else {
LAB_00022df8:
    strncpy(acStack_a0,"yg-yw10001",0x80);
    sys_log(2,"use default device type: %s",acStack_a0);
  }
  cJSON_AddStringToObject(object,"DeviceType",acStack_a0);
  memset(acStack_a0,0,0x80);
  if (*param_2 == '\0') {
LAB_00022d3e:
    strcpy(acStack_a0,"v0.0.0");
  }
  else {
    iVar2 = sys_str_cnt(param_2,0x2e);
    if (iVar2 == 1) {
      pcVar3 = "v%s.0";
    }
    else {
      if ((iVar2 < 1) || (3 < iVar2)) goto LAB_00022d3e;
      pcVar3 = "v%s";
    }
    sprintf(acStack_a0,pcVar3,param_2);
  }
  cJSON_AddStringToObject(object,"FirmwareVersion",acStack_a0);
  memset(acStack_a0,0,0x80);
  iVar2 = sys_cat_file("/version",acStack_a0,0x80);
  if (iVar2 != 0) {
    strcpy(acStack_a0,"Unknown");
  }
  iVar2 = strncmp(acStack_a0,"Git@",4);
  if ((iVar2 == 0) || (iVar2 = strncmp(acStack_a0,"git@",4), iVar2 == 0)) {
    pcVar3 = acStack_9c;
    if (local_93 == ' ') {
      local_93 = '\0';
    }
  }
  else {
    pcVar3 = acStack_a0;
    if (local_97 == ' ') {
      local_97 = '\0';
      pcVar3 = acStack_a0;
    }
  }
  cJSON_AddStringToObject(object,"SystemVersion",pcVar3);
  pcVar3 = cJSON_PrintUnformatted(object);
  send_msg_to_wifi_app(8,pcVar3);
  free(pcVar3);
  cJSON_Delete(object);
  return 0;
}

