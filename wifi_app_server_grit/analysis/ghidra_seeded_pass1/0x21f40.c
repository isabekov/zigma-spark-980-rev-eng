
int FUN_00021f40(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 local_3c;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  iVar1 = cJSON_GetObjectItem(param_1,"UpgradeStatus");
  if (iVar1 == 0) {
    iVar1 = cJSON_GetObjectItem(param_1,"Upgrade");
    iVar3 = cJSON_GetObjectItem(param_1,"UpgradeVersion");
    iVar4 = cJSON_GetObjectItem(param_1,"UpgradeFilePath");
    if (((iVar1 == 0) || (iVar3 == 0)) || (iVar4 == 0)) {
      pcVar8 = "parser_upgrade: item is not exist";
    }
    else {
      iVar5 = cJSON_GetArraySize(iVar1);
      if ((iVar5 == 0) || (2 < iVar5)) {
        sys_log(3,"parser_upgrade: upgrade_object=%d",iVar5);
        return -1;
      }
      iVar6 = cJSON_GetArraySize(iVar3);
      if ((iVar5 == iVar6) && (iVar6 = cJSON_GetArraySize(iVar4), iVar5 == iVar6)) {
        uVar2 = 0;
        iVar6 = 0;
        uVar10 = 0;
        do {
          if (iVar5 <= iVar6) {
            iVar1 = wifi_app_firmware_upgrade(uVar10,uVar2);
            if (iVar1 == 0) {
              return 0;
            }
            local_34 = 0xff;
            local_30 = 5;
            local_2c = 0;
            wifi_app_msg_send(0xb,0xc,&local_34);
            return iVar1;
          }
          iVar7 = cJSON_GetArrayItem(iVar1,iVar6);
          pcVar8 = *(char **)(iVar7 + 0x10);
          iVar7 = strcmp(pcVar8,"Firmware");
          if (iVar7 == 0) {
            iVar7 = cJSON_GetArrayItem(iVar3,iVar6);
            local_3c = *(undefined4 *)(iVar7 + 0x10);
            iVar7 = cJSON_GetArrayItem(iVar4,iVar6);
            uVar9 = *(undefined4 *)(iVar7 + 0x10);
            uVar10 = uVar9;
LAB_00022054:
            sys_log(1,"parser_upgrade: version[%s] file[%s]",local_3c,uVar9);
          }
          else {
            iVar7 = strcmp(pcVar8,"YGclient");
            if (iVar7 == 0) {
              iVar7 = cJSON_GetArrayItem(iVar3,iVar6);
              local_3c = *(undefined4 *)(iVar7 + 0x10);
              iVar7 = cJSON_GetArrayItem(iVar4,iVar6);
              uVar9 = *(undefined4 *)(iVar7 + 0x10);
              uVar2 = uVar9;
              goto LAB_00022054;
            }
          }
          iVar6 = iVar6 + 1;
        } while( true );
      }
      pcVar8 = "parser_upgrade: upgrade_object is not matched";
    }
LAB_00021f86:
    sys_log(3,pcVar8);
    return -1;
  }
  if (*(int *)(iVar1 + 0xc) != 0x10) {
    return -1;
  }
  pcVar8 = *(char **)(iVar1 + 0x10);
  iVar1 = strcmp(pcVar8,"Downloading");
  if (iVar1 == 0) {
    uVar2 = 5;
  }
  else {
    iVar1 = strcmp(pcVar8,"DownloadFailed");
    if (iVar1 != 0) {
      pcVar8 = "parser_upgrade: unkown upgrade status";
      goto LAB_00021f86;
    }
    uVar2 = 6;
  }
  inform_upgrade_state(uVar2);
  return 0;
}

