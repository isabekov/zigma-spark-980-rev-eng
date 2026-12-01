
int FUN_00021074(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  uint uVar6;
  undefined4 uVar7;
  char *pcVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  char local_1c;
  undefined1 local_1b;
  
  if (param_1 == 0) {
LAB_00021294:
    iVar2 = -1;
  }
  else {
    iVar2 = cJSON_GetObjectItem(param_1,"VoiceSwitch");
    if ((iVar2 == 0) || (*(int *)(iVar2 + 0xc) != 0x10)) {
LAB_0002108c:
      bVar5 = false;
    }
    else {
      pcVar8 = *(char **)(iVar2 + 0x10);
      sys_log(1,"%s: %s",*(undefined4 *)(iVar2 + 0x20),pcVar8);
      iVar2 = strcmp(pcVar8,"On");
      if (iVar2 == 0) {
        uVar7 = 1;
      }
      else {
        iVar2 = strcmp(pcVar8,"Off");
        if (iVar2 != 0) goto LAB_0002108c;
        uVar7 = 0;
      }
      wifi_app_voice_enable_set(uVar7);
      bVar5 = true;
    }
    iVar2 = cJSON_GetObjectItem(param_1,"Volume");
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0xc) == 8)) {
      uVar6 = *(uint *)(iVar2 + 0x14);
      sys_log(1,"%s: %d",*(undefined4 *)(iVar2 + 0x20),uVar6);
      bVar5 = true;
      wifi_app_voice_volume_set(uVar6 & 0xff);
    }
    iVar2 = cJSON_GetObjectItem(param_1,"SetYMopMode");
    if ((iVar2 != 0) && (iVar3 = cJSON_IsBool(), iVar3 != 0)) {
      uVar7 = *(undefined4 *)(iVar2 + 0x14);
      sys_log(1,"%s: %d",*(undefined4 *)(iVar2 + 0x20),uVar7);
      local_1b = (undefined1)uVar7;
      bVar5 = true;
      local_1c = '(';
      send_packet(2,&local_1c);
    }
    iVar2 = cJSON_GetObjectItem(param_1,"UndisturbMode");
    if ((iVar2 != 0) && (iVar3 = cJSON_IsBool(), iVar3 != 0)) {
      uVar7 = *(undefined4 *)(iVar2 + 0x14);
      sys_log(1,"%s: %d",*(undefined4 *)(iVar2 + 0x20),uVar7);
      local_1b = (undefined1)uVar7;
      bVar5 = true;
      local_1c = '*';
      send_packet(2,&local_1c);
    }
    iVar2 = cJSON_GetObjectItem(param_1,"over_ridge");
    if ((iVar2 != 0) && (iVar3 = cJSON_IsBool(), iVar3 != 0)) {
      uVar7 = *(undefined4 *)(iVar2 + 0x14);
      sys_log(1,"%s: %d",*(undefined4 *)(iVar2 + 0x20),uVar7);
      local_1b = (undefined1)uVar7;
      bVar5 = true;
      local_1c = ',';
      send_packet(2,&local_1c);
    }
    iVar2 = cJSON_GetObjectItem(param_1,"cliff_detect");
    if ((iVar2 != 0) && (iVar3 = cJSON_IsString(), iVar3 != 0)) {
      pcVar8 = *(char **)(iVar2 + 0x10);
      sys_log(1,"%s: %s",*(undefined4 *)(iVar2 + 0x20),pcVar8);
      iVar2 = strcmp(pcVar8,"enable");
      uVar1 = 0;
      if (iVar2 != 0) {
        iVar2 = strcmp(pcVar8,"disable");
        if (iVar2 != 0) goto LAB_00021192;
        uVar1 = 1;
      }
      local_1b = uVar1;
      local_1c = 'A';
      bVar5 = true;
      send_packet(2,&local_1c);
    }
LAB_00021192:
    iVar2 = cJSON_GetObjectItem(param_1,"zone_policy_enable");
    if ((iVar2 == 0) || (iVar3 = cJSON_IsBool(), iVar3 == 0)) {
      if (!bVar5) {
        iVar2 = cJSON_GetObjectItem(param_1,"ResetRobot");
        if ((iVar2 != 0) && (iVar2 = cJSON_IsString(), iVar2 != 0)) {
          sys_log(1,"request factory reset");
          local_1c = '@';
          local_1b = 1;
          send_packet(2,&local_1c);
          return 0;
        }
        iVar2 = cJSON_GetObjectItem(param_1,"VoicePackPath");
        iVar3 = cJSON_GetObjectItem(param_1,"VoicePackVersion");
        iVar4 = cJSON_GetObjectItem(param_1,"VoicePackUuid");
        if (((iVar2 != 0) && (iVar3 != 0)) && (iVar4 != 0)) {
          uVar7 = *(undefined4 *)(iVar2 + 0x10);
          uVar9 = *(undefined4 *)(iVar3 + 0x10);
          uVar10 = *(undefined4 *)(iVar4 + 0x10);
          sys_log(1,"voice_upgrade: version[%s] uuid[%s] file[%s]",uVar9,uVar10,uVar7);
          iVar2 = wifi_app_voice_file_update(uVar7,uVar9,uVar10);
          local_1c = iVar2 == 0;
          wifi_app_msg_send(0xf5,1,&local_1c);
          if (local_1c == '\0') {
            return iVar2;
          }
          report_robot_state();
          return 0;
        }
        sys_log(3,"voice_upgrade: item is not exist");
        goto LAB_00021294;
      }
    }
    else {
      uVar6 = *(uint *)(iVar2 + 0x14);
      sys_log(1,"%s: %d",*(undefined4 *)(iVar2 + 0x20),uVar6);
      if (uVar6 != room_mode_flag) {
        room_mode_flag = (byte)uVar6;
        sys_log(1,"room_mode_flag = %d",uVar6 & 0xff);
        sys_write_customzation_switch(room_mode_flag);
        if (uVar6 == 1) {
          uVar7 = 0x42;
        }
        else {
          uVar7 = 0x41;
        }
        send_msg_to_hoslam_app(uVar7,0);
        send_msg_to_hoslam_app(0x2f,0);
        wifi_app_msg_send_zone_enable();
      }
    }
    iVar2 = 0;
    report_voice_config();
  }
  return iVar2;
}

