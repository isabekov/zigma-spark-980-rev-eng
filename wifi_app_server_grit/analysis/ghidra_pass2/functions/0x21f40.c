
int parse_upgrade(cJSON *param_1)

{
  uchar v;
  cJSON *pcVar1;
  int iVar2;
  cJSON *array;
  cJSON *array_00;
  int iVar3;
  cJSON *pcVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  char *local_3c;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  pcVar1 = cJSON_GetObjectItem(param_1,"UpgradeStatus");
  if (pcVar1 == (cJSON *)0x0) {
    pcVar1 = cJSON_GetObjectItem(param_1,"Upgrade");
    array = cJSON_GetObjectItem(param_1,"UpgradeVersion");
    array_00 = cJSON_GetObjectItem(param_1,"UpgradeFilePath");
    if (((pcVar1 == (cJSON *)0x0) || (array == (cJSON *)0x0)) || (array_00 == (cJSON *)0x0)) {
      pcVar7 = "parser_upgrade: item is not exist";
    }
    else {
      iVar2 = cJSON_GetArraySize(pcVar1);
      if ((iVar2 == 0) || (2 < iVar2)) {
        sys_log(3,"parser_upgrade: upgrade_object=%d",iVar2);
        return -1;
      }
      iVar3 = cJSON_GetArraySize(array);
      if ((iVar2 == iVar3) && (iVar3 = cJSON_GetArraySize(array_00), iVar2 == iVar3)) {
        pcVar7 = (char *)0x0;
        iVar3 = 0;
        pcVar8 = (char *)0x0;
        do {
          if (iVar2 <= iVar3) {
            iVar2 = wifi_app_firmware_upgrade(pcVar8,pcVar7);
            if (iVar2 == 0) {
              return 0;
            }
            local_34 = 0xff;
            local_30 = 5;
            local_2c = 0;
            wifi_app_msg_send(0xb,(void *)0xc,&local_34);
            return iVar2;
          }
          pcVar4 = cJSON_GetArrayItem(pcVar1,iVar3);
          pcVar6 = pcVar4->valuestring;
          iVar5 = strcmp(pcVar6,"Firmware");
          if (iVar5 == 0) {
            pcVar4 = cJSON_GetArrayItem(array,iVar3);
            local_3c = pcVar4->valuestring;
            pcVar4 = cJSON_GetArrayItem(array_00,iVar3);
            pcVar6 = pcVar4->valuestring;
            pcVar8 = pcVar6;
LAB_00022054:
            sys_log(1,"parser_upgrade: version[%s] file[%s]",local_3c,pcVar6);
          }
          else {
            iVar5 = strcmp(pcVar6,"YGclient");
            if (iVar5 == 0) {
              pcVar4 = cJSON_GetArrayItem(array,iVar3);
              local_3c = pcVar4->valuestring;
              pcVar4 = cJSON_GetArrayItem(array_00,iVar3);
              pcVar6 = pcVar4->valuestring;
              pcVar7 = pcVar6;
              goto LAB_00022054;
            }
          }
          iVar3 = iVar3 + 1;
        } while( true );
      }
      pcVar7 = "parser_upgrade: upgrade_object is not matched";
    }
LAB_00021f86:
    sys_log(3,pcVar7);
    return -1;
  }
  if (pcVar1->type != 0x10) {
    return -1;
  }
  pcVar7 = pcVar1->valuestring;
  iVar2 = strcmp(pcVar7,"Downloading");
  if (iVar2 == 0) {
    v = '\x05';
  }
  else {
    iVar2 = strcmp(pcVar7,"DownloadFailed");
    if (iVar2 != 0) {
      pcVar7 = "parser_upgrade: unkown upgrade status";
      goto LAB_00021f86;
    }
    v = '\x06';
  }
  inform_upgrade_state(v);
  return 0;
}

