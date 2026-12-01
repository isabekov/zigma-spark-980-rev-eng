
undefined4 parse_map_cmd(cJSON *param_1)

{
  cJSON *pcVar1;
  cJSON *pcVar2;
  cJSON *pcVar3;
  cJSON *pcVar4;
  cJSON *array;
  size_t sVar5;
  int iVar6;
  int iVar7;
  char *fmt;
  undefined4 *data;
  uint uVar8;
  int *data_00;
  char acStack_e0 [32];
  char acStack_c0 [32];
  char acStack_a0 [132];
  
  if (param_1 == (cJSON *)0x0) {
    return 0xffffffff;
  }
  pcVar1 = cJSON_GetObjectItem(param_1,"HisMapId");
  pcVar2 = cJSON_GetObjectItem(param_1,"HisFilePath");
  pcVar3 = cJSON_GetObjectItem(param_1,"cmd");
  pcVar4 = cJSON_GetObjectItem(param_1,"MapType");
  array = cJSON_GetObjectItem(param_1,"DelHismapIds");
  if ((pcVar3 != (cJSON *)0x0) && (pcVar3->type == 0x10)) {
    strncpy(acStack_e0,pcVar3->valuestring,0x20);
    sys_log(1,"cmd = %s",acStack_e0);
    sVar5 = strlen(acStack_e0);
    iVar6 = strncmp(acStack_e0,"req_local_map",sVar5);
    if (iVar6 == 0) {
      if ((pcVar4 != (cJSON *)0x0) && (pcVar4->type == 0x10)) {
        strncpy(acStack_c0,pcVar4->valuestring,0x20);
        sys_log(1,"cmd = %s",acStack_c0);
        sVar5 = strlen(acStack_c0);
        iVar6 = strncmp(acStack_c0,"total_local_maps",sVar5);
        if (iVar6 == 0) {
          sys_log(1,"request get totol map");
          iVar6 = 0x45;
          data = (undefined4 *)0x0;
          uVar8 = 0;
          goto LAB_00020eaa;
        }
        iVar6 = strncmp(acStack_c0,"current_reuse_map",sVar5);
        if (iVar6 == 0) goto LAB_00020ebe;
      }
    }
    else {
      iVar6 = strncmp(acStack_e0,"del_local_map",sVar5);
      if ((iVar6 == 0) && (array != (cJSON *)0x0)) {
        uVar8 = cJSON_GetArraySize(array);
        del_count = (byte)uVar8;
        sys_log(1,"del_count = %s",(void *)(uVar8 & 0xff));
        data_00 = (int *)del_id;
        for (uVar8 = 0; uVar8 < del_count; uVar8 = uVar8 + 1) {
          pcVar1 = cJSON_GetArrayItem(array,uVar8);
          if (pcVar1 != (cJSON *)0x0) {
            iVar6 = atoi(pcVar1->valuestring);
            *data_00 = iVar6;
          }
          sys_log(1,"del_id = %s",(void *)*data_00);
          send_msg_to_hoslam_app(0x1b,data_00,4);
          data_00 = data_00 + 1;
        }
        return 0;
      }
    }
  }
  if (pcVar1 == (cJSON *)0x0) {
    if (pcVar2 != (cJSON *)0x0) {
      return 0;
    }
LAB_00020ebe:
    sys_log(1,"request get current map");
    send_msg_to_hoslam_app(0x16,(void *)0x0,0);
    return 0;
  }
  if (pcVar1->type != 0x10) {
    return 0;
  }
  if (pcVar2 == (cJSON *)0x0) {
    return 0;
  }
  if (pcVar2->type != 0x10) {
    return 0;
  }
  sys_log(2,"request set current map: %s %s",pcVar1->valuestring,pcVar2->valuestring);
  iVar6 = atoi(pcVar1->valuestring);
  strncpy(acStack_a0,pcVar2->valuestring,0x80);
  iVar7 = access(acStack_a0,4);
  if (iVar7 == 0) {
    pcVar1 = cJSON_GetObjectItem(param_1,"extend");
    if (pcVar1 == (cJSON *)0x0) {
      set_reuse_map((cJSON *)0x0);
      sys_log(3,"miss set map extend");
    }
    else {
      pcVar1 = cJSON_Duplicate(pcVar1,1);
      set_reuse_map(pcVar1);
    }
    sys_shell("mv -f %s /tmp/tmp.tar.gz",acStack_a0);
    sys_shell("gzip -d /tmp/tmp.tar.gz");
    sys_shell("tar -xf /tmp/tmp.tar -C /tmp");
    sys_shell("rm -f /tmp/tmp.tar");
    strcpy(acStack_a0,"/tmp/hoslam_map");
    iVar7 = access(acStack_a0,4);
    if (iVar7 == 0) {
      memset(&DAT_00049e1c,0,0x400);
      DAT_00049e1c = 0x84;
      DAT_00049e20 = iVar6;
      memcpy(&DAT_00049e24,acStack_a0,0x80);
      uVar8 = 0x84;
      data = &DAT_00049e1c;
      iVar6 = 0x18;
LAB_00020eaa:
      send_msg_to_hoslam_app(iVar6,data,uVar8);
      return 0;
    }
    fmt = "hoslam map is not exist: %s";
  }
  else {
    fmt = "file is not exist: %s";
  }
  sys_log(3,fmt,acStack_a0);
  return 0xffffffff;
}

