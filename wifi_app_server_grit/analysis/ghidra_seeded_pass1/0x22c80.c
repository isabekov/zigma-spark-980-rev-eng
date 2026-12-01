
undefined4 FUN_00022c80(undefined4 param_1,char *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  FILE *__stream;
  void *pvVar4;
  size_t sVar5;
  int iVar6;
  char *pcVar7;
  size_t __size;
  char acStack_a0 [4];
  undefined1 auStack_9c [5];
  char local_97;
  char local_93;
  
  uVar2 = FUN_000222f8();
  memset(acStack_a0,0,0x80);
  iVar3 = access("/root/yg/etc/config.json",4);
  if ((iVar3 == 0) && (__stream = fopen("/root/yg/etc/config.json","r"), __stream != (FILE *)0x0)) {
    __size = 0x80;
    pvVar4 = (void *)0x0;
    do {
      pvVar4 = realloc(pvVar4,__size);
      bVar1 = false;
      if (pvVar4 == (void *)0x0) goto LAB_00022d1c;
      iVar3 = __size - 0x80;
      __size = __size + 0x80;
      sVar5 = fread((void *)(iVar3 + (int)pvVar4),0x80,1,__stream);
    } while (sVar5 != 0);
    iVar3 = cJSON_Parse(pvVar4);
    if (iVar3 != 0) {
      iVar6 = cJSON_GetObjectItem(iVar3,"device_type");
      if ((iVar6 != 0) && (*(int *)(iVar6 + 0xc) == 0x10)) {
        bVar1 = true;
        strncpy(acStack_a0,*(char **)(iVar6 + 0x10),0x80);
        sys_log(1,"get device type: %s",acStack_a0);
      }
      cJSON_Delete(iVar3);
    }
    free(pvVar4);
LAB_00022d1c:
    fclose(__stream);
    if (!bVar1) goto LAB_00022df8;
  }
  else {
LAB_00022df8:
    strncpy(acStack_a0,"yg-yw10001",0x80);
    sys_log(2,"use default device type: %s",acStack_a0);
  }
  cJSON_AddStringToObject(uVar2,"DeviceType",acStack_a0);
  memset(acStack_a0,0,0x80);
  if (*param_2 == '\0') {
LAB_00022d3e:
    strcpy(acStack_a0,"v0.0.0");
  }
  else {
    iVar3 = sys_str_cnt(param_2,0x2e);
    if (iVar3 == 1) {
      pcVar7 = "v%s.0";
    }
    else {
      if ((iVar3 < 1) || (3 < iVar3)) goto LAB_00022d3e;
      pcVar7 = "v%s";
    }
    sprintf(acStack_a0,pcVar7,param_2);
  }
  cJSON_AddStringToObject(uVar2,"FirmwareVersion",acStack_a0);
  memset(acStack_a0,0,0x80);
  iVar3 = sys_cat_file("/version",acStack_a0,0x80);
  if (iVar3 != 0) {
    strcpy(acStack_a0,"Unknown");
  }
  iVar3 = strncmp(acStack_a0,"Git@",4);
  if ((iVar3 == 0) || (iVar3 = strncmp(acStack_a0,"git@",4), iVar3 == 0)) {
    pcVar7 = auStack_9c;
    if (local_93 == ' ') {
      local_93 = '\0';
    }
  }
  else {
    pcVar7 = acStack_a0;
    if (local_97 == ' ') {
      local_97 = '\0';
      pcVar7 = acStack_a0;
    }
  }
  cJSON_AddStringToObject(uVar2,"SystemVersion",pcVar7);
  pvVar4 = (void *)cJSON_PrintUnformatted(uVar2);
  send_msg_to_wifi_app(8,pvVar4);
  free(pvVar4);
  cJSON_Delete(uVar2);
  return 0;
}

