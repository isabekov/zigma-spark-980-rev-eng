
undefined4 FUN_00020dec(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  size_t sVar6;
  undefined4 uVar7;
  char *pcVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  uint uVar11;
  int *piVar12;
  char acStack_e0 [32];
  char acStack_c0 [32];
  char acStack_a0 [132];
  
  if (param_1 == 0) {
    return 0xffffffff;
  }
  iVar1 = cJSON_GetObjectItem(param_1,"HisMapId");
  iVar2 = cJSON_GetObjectItem(param_1,"HisFilePath");
  iVar3 = cJSON_GetObjectItem(param_1,"cmd");
  iVar4 = cJSON_GetObjectItem(param_1,"MapType");
  iVar5 = cJSON_GetObjectItem(param_1,"DelHismapIds");
  if ((iVar3 != 0) && (*(int *)(iVar3 + 0xc) == 0x10)) {
    strncpy(acStack_e0,*(char **)(iVar3 + 0x10),0x20);
    sys_log(1,"cmd = %s",acStack_e0);
    sVar6 = strlen(acStack_e0);
    iVar3 = strncmp(acStack_e0,"req_local_map",sVar6);
    if (iVar3 == 0) {
      if ((iVar4 != 0) && (*(int *)(iVar4 + 0xc) == 0x10)) {
        strncpy(acStack_c0,*(char **)(iVar4 + 0x10),0x20);
        sys_log(1,"cmd = %s",acStack_c0);
        sVar6 = strlen(acStack_c0);
        iVar3 = strncmp(acStack_c0,"total_local_maps",sVar6);
        if (iVar3 == 0) {
          sys_log(1,"request get totol map");
          uVar7 = 0x45;
          puVar9 = (undefined4 *)0x0;
          uVar10 = 0;
          goto LAB_00020eaa;
        }
        iVar3 = strncmp(acStack_c0,"current_reuse_map",sVar6);
        if (iVar3 == 0) goto LAB_00020ebe;
      }
    }
    else {
      iVar3 = strncmp(acStack_e0,"del_local_map",sVar6);
      if ((iVar3 == 0) && (iVar5 != 0)) {
        del_count = cJSON_GetArraySize(iVar5);
        sys_log(1,"del_count = %s",del_count);
        piVar12 = (int *)del_id;
        for (uVar11 = 0; uVar11 < del_count; uVar11 = uVar11 + 1) {
          iVar1 = cJSON_GetArrayItem(iVar5,uVar11);
          if (iVar1 != 0) {
            iVar1 = atoi(*(char **)(iVar1 + 0x10));
            *piVar12 = iVar1;
          }
          sys_log(1,"del_id = %s",*piVar12);
          send_msg_to_hoslam_app(0x1b,piVar12,4);
          piVar12 = piVar12 + 1;
        }
        return 0;
      }
    }
  }
  if (iVar1 == 0) {
    if (iVar2 != 0) {
      return 0;
    }
LAB_00020ebe:
    sys_log(1,"request get current map");
    send_msg_to_hoslam_app(0x16,0);
    return 0;
  }
  if (*(int *)(iVar1 + 0xc) != 0x10) {
    return 0;
  }
  if (iVar2 == 0) {
    return 0;
  }
  if (*(int *)(iVar2 + 0xc) != 0x10) {
    return 0;
  }
  sys_log(2,"request set current map: %s %s",*(undefined4 *)(iVar1 + 0x10),
          *(undefined4 *)(iVar2 + 0x10));
  iVar1 = atoi(*(char **)(iVar1 + 0x10));
  strncpy(acStack_a0,*(char **)(iVar2 + 0x10),0x80);
  iVar2 = access(acStack_a0,4);
  if (iVar2 == 0) {
    iVar2 = cJSON_GetObjectItem(param_1,"extend");
    if (iVar2 == 0) {
      set_reuse_map();
      sys_log(3,"miss set map extend");
    }
    else {
      cJSON_Duplicate(iVar2,1);
      set_reuse_map();
    }
    sys_shell("mv -f %s /tmp/tmp.tar.gz",acStack_a0);
    sys_shell("gzip -d /tmp/tmp.tar.gz");
    sys_shell("tar -xf /tmp/tmp.tar -C /tmp");
    sys_shell("rm -f /tmp/tmp.tar");
    strcpy(acStack_a0,"/tmp/hoslam_map");
    iVar2 = access(acStack_a0,4);
    if (iVar2 == 0) {
      memset(&DAT_00049e1c,0,0x400);
      DAT_00049e1c = 0x84;
      DAT_00049e20 = iVar1;
      memcpy(&DAT_00049e24,acStack_a0,0x80);
      uVar10 = 0x84;
      puVar9 = &DAT_00049e1c;
      uVar7 = 0x18;
LAB_00020eaa:
      send_msg_to_hoslam_app(uVar7,puVar9,uVar10);
      return 0;
    }
    pcVar8 = "hoslam map is not exist: %s";
  }
  else {
    pcVar8 = "file is not exist: %s";
  }
  sys_log(3,pcVar8,acStack_a0);
  return 0xffffffff;
}

