
int parse_settings(cJSON *param_1)

{
  undefined1 uVar1;
  uchar enable;
  cJSON *pcVar2;
  cJSON_bool cVar3;
  cJSON *pcVar4;
  cJSON *pcVar5;
  bool bVar6;
  uint uVar7;
  int iVar8;
  char *pcVar9;
  char *va0;
  char *va1;
  char local_1c;
  undefined1 local_1b;
  
  if (param_1 == (cJSON *)0x0) {
LAB_00021294:
    iVar8 = -1;
  }
  else {
    pcVar2 = cJSON_GetObjectItem(param_1,"VoiceSwitch");
    if ((pcVar2 == (cJSON *)0x0) || (pcVar2->type != 0x10)) {
LAB_0002108c:
      bVar6 = false;
    }
    else {
      pcVar9 = pcVar2->valuestring;
      sys_log(1,"%s: %s",pcVar2->string,pcVar9);
      iVar8 = strcmp(pcVar9,"On");
      if (iVar8 == 0) {
        enable = '\x01';
      }
      else {
        iVar8 = strcmp(pcVar9,"Off");
        if (iVar8 != 0) goto LAB_0002108c;
        enable = '\0';
      }
      wifi_app_voice_enable_set(enable);
      bVar6 = true;
    }
    pcVar2 = cJSON_GetObjectItem(param_1,"Volume");
    if ((pcVar2 != (cJSON *)0x0) && (pcVar2->type == 8)) {
      uVar7 = pcVar2->valueint;
      sys_log(1,"%s: %d",pcVar2->string,uVar7);
      bVar6 = true;
      wifi_app_voice_volume_set(uVar7 & 0xff);
    }
    pcVar2 = cJSON_GetObjectItem(param_1,"SetYMopMode");
    if ((pcVar2 != (cJSON *)0x0) && (cVar3 = cJSON_IsBool(pcVar2), cVar3 != 0)) {
      iVar8 = pcVar2->valueint;
      sys_log(1,"%s: %d",pcVar2->string,iVar8);
      local_1b = (undefined1)iVar8;
      bVar6 = true;
      local_1c = '(';
      send_packet('\x02',&local_1c,2);
    }
    pcVar2 = cJSON_GetObjectItem(param_1,"UndisturbMode");
    if ((pcVar2 != (cJSON *)0x0) && (cVar3 = cJSON_IsBool(pcVar2), cVar3 != 0)) {
      iVar8 = pcVar2->valueint;
      sys_log(1,"%s: %d",pcVar2->string,iVar8);
      local_1b = (undefined1)iVar8;
      bVar6 = true;
      local_1c = '*';
      send_packet('\x02',&local_1c,2);
    }
    pcVar2 = cJSON_GetObjectItem(param_1,"over_ridge");
    if ((pcVar2 != (cJSON *)0x0) && (cVar3 = cJSON_IsBool(pcVar2), cVar3 != 0)) {
      iVar8 = pcVar2->valueint;
      sys_log(1,"%s: %d",pcVar2->string,iVar8);
      local_1b = (undefined1)iVar8;
      bVar6 = true;
      local_1c = ',';
      send_packet('\x02',&local_1c,2);
    }
    pcVar2 = cJSON_GetObjectItem(param_1,"cliff_detect");
    if ((pcVar2 != (cJSON *)0x0) && (cVar3 = cJSON_IsString(pcVar2), cVar3 != 0)) {
      pcVar9 = pcVar2->valuestring;
      sys_log(1,"%s: %s",pcVar2->string,pcVar9);
      iVar8 = strcmp(pcVar9,"enable");
      uVar1 = 0;
      if (iVar8 != 0) {
        iVar8 = strcmp(pcVar9,"disable");
        if (iVar8 != 0) goto LAB_00021192;
        uVar1 = 1;
      }
      local_1b = uVar1;
      local_1c = 'A';
      bVar6 = true;
      send_packet('\x02',&local_1c,2);
    }
LAB_00021192:
    pcVar2 = cJSON_GetObjectItem(param_1,"zone_policy_enable");
    if ((pcVar2 == (cJSON *)0x0) || (cVar3 = cJSON_IsBool(pcVar2), cVar3 == 0)) {
      if (!bVar6) {
        pcVar2 = cJSON_GetObjectItem(param_1,"ResetRobot");
        if ((pcVar2 != (cJSON *)0x0) && (cVar3 = cJSON_IsString(pcVar2), cVar3 != 0)) {
          sys_log(1,"request factory reset");
          local_1c = '@';
          local_1b = 1;
          send_packet('\x02',&local_1c,2);
          return 0;
        }
        pcVar2 = cJSON_GetObjectItem(param_1,"VoicePackPath");
        pcVar4 = cJSON_GetObjectItem(param_1,"VoicePackVersion");
        pcVar5 = cJSON_GetObjectItem(param_1,"VoicePackUuid");
        if (((pcVar2 != (cJSON *)0x0) && (pcVar4 != (cJSON *)0x0)) && (pcVar5 != (cJSON *)0x0)) {
          pcVar9 = pcVar2->valuestring;
          va0 = pcVar4->valuestring;
          va1 = pcVar5->valuestring;
          sys_log(1,"voice_upgrade: version[%s] uuid[%s] file[%s]",va0,va1,pcVar9);
          iVar8 = wifi_app_voice_file_update(pcVar9,va0,va1);
          local_1c = iVar8 == 0;
          wifi_app_msg_send(0xf5,(void *)0x1,&local_1c);
          if (local_1c == '\0') {
            return iVar8;
          }
          report_robot_state();
          return 0;
        }
        sys_log(3,"voice_upgrade: item is not exist");
        goto LAB_00021294;
      }
    }
    else {
      uVar7 = pcVar2->valueint;
      sys_log(1,"%s: %d",pcVar2->string,uVar7);
      if (uVar7 != room_mode_flag) {
        room_mode_flag = (byte)uVar7;
        sys_log(1,"room_mode_flag = %d",uVar7 & 0xff);
        sys_write_customzation_switch(room_mode_flag);
        if (uVar7 == 1) {
          iVar8 = 0x42;
        }
        else {
          iVar8 = 0x41;
        }
        send_msg_to_hoslam_app(iVar8,(void *)0x0,0);
        send_msg_to_hoslam_app(0x2f,(void *)0x0,0);
        wifi_app_msg_send_zone_enable();
      }
    }
    iVar8 = 0;
    report_voice_config();
  }
  return iVar8;
}

