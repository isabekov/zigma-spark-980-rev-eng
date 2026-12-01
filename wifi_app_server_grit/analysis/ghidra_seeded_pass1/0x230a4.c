
undefined4 FUN_000230a4(undefined4 param_1,uint *param_2)

{
  undefined4 uVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  tm *ptVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  float *pfVar9;
  float *pfVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  char *pcVar13;
  int *piVar14;
  char *pcVar15;
  uint uVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  uint uVar19;
  uint unaff_r7;
  uint unaff_r8;
  uint uVar20;
  uint uVar21;
  size_t sVar22;
  uint unaff_r9;
  uint uVar23;
  int unaff_r10;
  uint uVar24;
  int iVar25;
  uint in_fpscr;
  undefined8 uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint local_9c;
  uint local_98;
  char acStack_90 [16];
  undefined1 auStack_80 [16];
  uint local_70;
  uint local_6c;
  uint local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  char acStack_4c [40];
  
  if ((((DAT_0003f620 != 0) || (DAT_0004a2b0 != param_2[5])) || (DAT_0004a2b4 != param_2[6])) ||
     ((DAT_0004a2b8 != param_2[7] || (DAT_0004a2bc != param_2[8])))) {
    uVar1 = FUN_000222f8();
    cJSON_AddBoolToObject(uVar1,"YMopMode",param_2[5]);
    cJSON_AddBoolToObject(uVar1,"UndisturbMode",param_2[6]);
    cJSON_AddBoolToObject(uVar1,"over_ridge",param_2[7]);
    if (param_2[8] == 1) {
      pcVar15 = "enable";
LAB_00023100:
      cJSON_AddStringToObject(uVar1,"cliff_detect",pcVar15);
    }
    else if (param_2[8] == 0) {
      pcVar15 = "disable";
      goto LAB_00023100;
    }
    cJSON_AddBoolToObject(uVar1,"zone_policy_enable",room_mode_flag);
    pvVar2 = (void *)cJSON_PrintUnformatted(uVar1);
    send_msg_to_wifi_app(4,pvVar2);
    free(pvVar2);
    cJSON_Delete(uVar1);
  }
  if (DAT_0003f620 != 0) {
    report_firmware_version();
    DAT_0003f620 = 0;
  }
  uVar20 = DAT_0004a314;
  uVar24 = DAT_0004a310;
  uVar23 = DAT_0004a30c;
  uVar21 = DAT_0004a308;
  uVar19 = DAT_0004a300;
  uVar16 = *param_2;
  if ((uVar16 != 0xb) && (2 < uVar16 - 0xd)) {
    if (uVar16 - 2 < 3) {
      uVar16 = 2;
    }
    else if ((uVar16 & 0xfffffff7) == 0x16) {
      uVar16 = 2;
    }
    else {
      uVar16 = 1;
    }
  }
  switch(DAT_0004a304) {
  case 0:
  case 3:
    if (uVar16 - 1 < 2) break;
    DAT_0004a304 = 1;
    DAT_0004a300 = uVar16;
    DAT_0004a30c = sys_get_system_uptime();
LAB_000231a8:
    uVar19 = 0;
    uVar21 = unaff_r7;
    uVar20 = unaff_r8;
    uVar24 = unaff_r9;
    DAT_0004a308 = DAT_0004a30c;
    DAT_0004a310 = uVar19;
    DAT_0004a314 = uVar19;
    goto LAB_000231f4;
  case 1:
    local_98 = DAT_0004a300;
    if (uVar16 != DAT_0004a300) {
      if (uVar16 == 2) {
        uVar20 = param_2[10];
        uVar19 = 1;
        uVar24 = param_2[9];
        local_9c = DAT_0004a30c;
        unaff_r10 = 2;
        DAT_0004a304 = 2;
        DAT_0004a310 = uVar24;
        DAT_0004a314 = uVar20;
      }
      else {
LAB_000232c4:
        local_98 = DAT_0004a300;
        if (uVar16 == 1) {
          DAT_0004a304 = 3;
          if (DAT_0004a310 <= param_2[9]) {
            if (DAT_0004a314 <= param_2[10]) {
              DAT_0004a310 = param_2[9];
              DAT_0004a314 = param_2[10];
            }
          }
          uVar20 = DAT_0004a314;
          uVar24 = DAT_0004a310;
        }
        else {
          DAT_0004a304 = 1;
          DAT_0004a300 = uVar16;
          DAT_0004a308 = sys_get_system_uptime();
          DAT_0004a310 = 0;
          DAT_0004a314 = 0;
          DAT_0004a30c = DAT_0004a308;
        }
        local_9c = uVar23;
        uVar19 = 1;
        unaff_r10 = 3;
      }
      goto LAB_000231f4;
    }
LAB_000231bc:
    uVar21 = param_2[9];
    DAT_0004a314 = param_2[10];
LAB_000231c4:
    local_98 = uVar19;
    DAT_0004a310 = uVar21;
    break;
  case 2:
    local_98 = DAT_0004a300;
    if (uVar16 == DAT_0004a300) {
      if (param_2[10] == 0) {
        DAT_0004a304 = 1;
        DAT_0004a30c = sys_get_system_uptime();
        goto LAB_000231a8;
      }
      if (DAT_0004a314 < param_2[10]) {
        DAT_0004a304 = 1;
        DAT_0004a30c = sys_get_system_uptime();
        goto LAB_000231bc;
      }
    }
    else {
      if (uVar16 != 2) goto LAB_000232c4;
      uVar21 = param_2[9];
      if ((DAT_0004a310 <= uVar21) && (DAT_0004a314 <= param_2[10])) {
        DAT_0004a314 = param_2[10];
        goto LAB_000231c4;
      }
    }
  }
  uVar19 = 0;
  uVar21 = unaff_r7;
  uVar20 = unaff_r8;
  uVar24 = unaff_r9;
LAB_000231f4:
  uVar23 = DAT_0004a304;
  uVar27 = DAT_0004a308;
  uVar28 = DAT_0004a30c;
  uVar29 = DAT_0004a310;
  uVar30 = DAT_0004a314;
  sys_log(1,"clean record: current_mode=%d mode=%d state=%d start=%d restart=%d area=%d time=%d",
          uVar16,DAT_0004a300,DAT_0004a304,DAT_0004a308,DAT_0004a30c,DAT_0004a310,DAT_0004a314);
  if (uVar19 != 0) {
    iVar3 = sys_get_system_uptime();
    local_70 = time((time_t *)0x0);
    uVar23 = uVar24;
    uVar27 = uVar20;
    sys_log(uVar19,"report record: start=%d end=%d area=%d time=%d",uVar21,iVar3,uVar24,uVar20,
            uVar28,uVar29,uVar30);
    if (unaff_r10 == 2) {
      if (uVar20 != 0) {
        goto LAB_0002325a;
      }
LAB_00023260:
      pcVar15 = "clean time is less than 1 minutes, do not report record";
      uVar1 = 2;
    }
    else {
      local_9c = uVar21;
      if (uVar20 == 0) goto LAB_00023260;
LAB_0002325a:
      if (iVar3 - local_9c < 0x3c) goto LAB_00023260;
      FUN_0002271c();
      if ((DAT_0004a248 == 0) || (iVar4 = cJSON_HasObjectItem(DAT_0004a248,"PointData"), iVar4 == 0)
         ) {
        pcVar15 = "clean map or path is not exist, cannot report record";
LAB_0002338a:
        sys_log(3,pcVar15);
        FUN_000223c4();
        goto LAB_00023394;
      }
      pvVar2 = (void *)cJSON_PrintUnformatted(DAT_0004a248);
      if (pvVar2 == (void *)0x0) {
        pcVar15 = "get clean map info string ERROR";
        goto LAB_0002338a;
      }
      FUN_000223c4();
      iVar4 = cJSON_Parse(pvVar2);
      if (iVar4 == 0) {
        sys_log(3,"get clean map info json ERROR");
        free(pvVar2);
        goto LAB_00023394;
      }
      free(pvVar2);
      cJSON_AddBoolToObject(iVar4,"CUploadRecord",1);
      uVar26 = VectorUnsignedToFloat(uVar24,(byte)(in_fpscr >> 0x16) & 3);
      cJSON_AddNumberToObject((int)uVar26,iVar4,"CleanArea");
      uVar26 = VectorUnsignedToFloat(uVar20,(byte)(in_fpscr >> 0x16) & 3);
      cJSON_AddNumberToObject((int)uVar26,iVar4,"CleanTime");
      uVar1 = get_clean_finish_flag();
      cJSON_AddBoolToObject(iVar4,"CleanFinish",uVar1);
      uVar1 = get_clean_finish_flag();
      sys_log(0,"clean finish flag: %d",uVar1);
      set_clean_finish_flag(0);
      ptVar5 = gmtime((time_t *)&local_70);
      strftime(acStack_4c,0x20,"%Y-%m-%d %H:%M",ptVar5);
      cJSON_AddStringToObject(iVar4,"CEndTime",acStack_4c);
      sys_log(0,"clean record end time: %s",acStack_4c);
      local_70 = (uVar21 + local_70) - iVar3;
      ptVar5 = gmtime((time_t *)&local_70);
      strftime(acStack_4c,0x20,"%Y-%m-%d %H:%M",ptVar5);
      sys_log(0,"clean record start time: %s",acStack_4c);
      cJSON_AddStringToObject(iVar4,"CStartTime",acStack_4c);
      robot_config_mutex_lock();
      uVar1 = robot_config._24_4_;
      if (local_98 == 0xd) {
        if ((robot_config._24_4_ == 0) || (*(int *)robot_config._24_4_ == 0)) {
          pcVar15 = "report record: clean zone is not exist";
          uVar1 = 2;
        }
        else {
          sVar22 = *(int *)robot_config._24_4_ << 4;
          puVar6 = malloc(sVar22);
          if (puVar6 != (undefined4 *)0x0) {
            puVar7 = malloc(sVar22);
            if (puVar7 != (undefined4 *)0x0) {
              iVar25 = *(int *)uVar1;
              iVar3 = 0;
              puVar8 = puVar6;
              puVar17 = puVar7;
              puVar18 = (undefined4 *)(uVar1 + 4);
              while( true ) {
                if (iVar3 == iVar25) break;
                iVar3 = iVar3 + 1;
                *puVar8 = *puVar18;
                puVar8[1] = puVar18[2];
                puVar8[2] = puVar18[4];
                puVar8[3] = puVar18[6];
                *puVar17 = puVar18[1];
                puVar17[1] = puVar18[3];
                puVar17[2] = puVar18[5];
                puVar17[3] = puVar18[7];
                puVar8 = puVar8 + 4;
                puVar17 = puVar17 + 4;
                puVar18 = puVar18 + 8;
              }
              uVar1 = cJSON_CreateFloatArray(puVar6,iVar3 << 2);
              cJSON_AddItemToObject(iVar4,"planning_rect_x",uVar1);
              uVar1 = cJSON_CreateFloatArray(puVar7,*(int *)robot_config._24_4_ << 2);
              cJSON_AddItemToObject(iVar4,"planning_rect_y",uVar1);
              free(puVar6);
              free(puVar7);
              goto LAB_000236aa;
            }
LAB_000237c0:
            free(puVar6);
          }
LAB_000235ea:
          pcVar15 = "report record: malloc ERROR!";
          uVar1 = 3;
        }
        iVar3 = -1;
        sys_log(uVar1,pcVar15);
LAB_000237a0:
        robot_config_mutex_unlock();
        if (iVar3 == 0) {
          pvVar2 = (void *)cJSON_PrintUnformatted(iVar4);
          send_map_to_wifi_app();
          free(pvVar2);
        }
        cJSON_Delete(iVar4);
        goto LAB_00023394;
      }
LAB_000236aa:
      uVar1 = robot_config._32_4_;
      if ((robot_config._32_4_ != 0) && (*(int *)robot_config._32_4_ != 0)) {
        sVar22 = *(int *)robot_config._32_4_ << 3;
        puVar6 = malloc(sVar22);
        if (puVar6 == (undefined4 *)0x0) goto LAB_000235ea;
        pfVar9 = malloc(sVar22);
        if (pfVar9 == (float *)0x0) goto LAB_000237c0;
        iVar3 = *(int *)uVar1;
        pfVar10 = pfVar9;
        puVar7 = (undefined4 *)(uVar1 + 8);
        puVar8 = puVar6;
        while( true ) {
          if ((undefined4 *)(iVar3 * 0x14 + uVar1 + 0x1c) == puVar7 + 5) break;
          *puVar8 = *puVar7;
          puVar8[1] = puVar7[2];
          *pfVar10 = -(float)puVar7[1];
          pfVar10[1] = -(float)puVar7[3];
          pfVar10 = pfVar10 + 2;
          puVar7 = puVar7 + 5;
          puVar8 = puVar8 + 2;
        }
        uVar1 = cJSON_CreateFloatArray(puVar6,iVar3 << 1);
        cJSON_AddItemToObject(iVar4,"laser_wall_line_x",uVar1);
        uVar1 = cJSON_CreateFloatArray(pfVar9,*(int *)robot_config._32_4_ << 1);
        cJSON_AddItemToObject(iVar4,"laser_wall_line_y",uVar1);
        free(puVar6);
        free(pfVar9);
      }
      if ((robot_config._40_4_ == 0) || (*(int *)robot_config._40_4_ == 0)) {
        uVar1 = cJSON_CreateArray();
        cJSON_AddItemToObject(iVar4,"forbidden_zone_info",uVar1);
LAB_00023824:
        iVar3 = 0;
        goto LAB_000237a0;
      }
      uVar1 = cJSON_CreateArray();
      puVar6 = malloc(0x10);
      if (puVar6 != (undefined4 *)0x0) {
        pfVar9 = malloc(0x10);
        if (pfVar9 != (float *)0x0) {
          for (uVar19 = 0; uVar19 < *(uint *)robot_config._40_4_; uVar19 = uVar19 + 1) {
            uVar11 = cJSON_CreateObject();
            iVar3 = robot_config._40_4_ + uVar19 * 0x24;
            *puVar6 = *(undefined4 *)(iVar3 + 8);
            puVar6[1] = *(undefined4 *)(iVar3 + 0x10);
            puVar6[2] = *(undefined4 *)(iVar3 + 0x18);
            puVar6[3] = *(undefined4 *)(iVar3 + 0x20);
            *pfVar9 = -*(float *)(iVar3 + 0xc);
            pfVar9[1] = -*(float *)(iVar3 + 0x14);
            pfVar9[2] = -*(float *)(iVar3 + 0x1c);
            pfVar9[3] = -*(float *)(iVar3 + 0x24);
            uVar12 = cJSON_CreateFloatArray(puVar6,4);
            cJSON_AddItemToObject(uVar11,&DAT_0002b647,uVar12);
            uVar12 = cJSON_CreateFloatArray(pfVar9,4);
            cJSON_AddItemToObject(uVar11,"y",uVar12);
            iVar3 = *(int *)(uVar19 * 0x24 + robot_config._40_4_ + 4);
            if (iVar3 == 3) {
              uVar12 = 0;
LAB_000238c0:
              cJSON_AddBoolToObject(uVar11,"can_clean",uVar12);
              uVar12 = 0;
            }
            else {
              uVar12 = 1;
              if (iVar3 == 1) goto LAB_000238c0;
              cJSON_AddBoolToObject(uVar11,"can_clean",iVar3 != 2);
              uVar12 = 1;
            }
            cJSON_AddBoolToObject(uVar11,"can_mop",uVar12);
            cJSON_AddItemToArray(uVar1,uVar11);
          }
          cJSON_AddItemToObject(iVar4,"forbidden_zone_info",uVar1);
          free(puVar6);
          free(pfVar9);
          goto LAB_00023824;
        }
        free(puVar6);
      }
      pcVar15 = "send_forbidden_zone: malloc ERROR!";
      uVar1 = 3;
    }
    sys_log(uVar1,pcVar15);
  }
LAB_00023394:
  if ((*param_2 - 0xb < 0xc) && ((int)((0xe1dU >> (*param_2 - 0xb & 0xff)) << 0x1f) < 0)) {
    if (DAT_0004a278 == (int *)0x0) {
      piVar14 = (int *)sys_timer_create(8000,FUN_00022664 + 1);
      if (piVar14 == (int *)0x0) {
        sys_log(3,"sys_timer_create working_room_timer ERROR");
      }
      else {
        iVar3 = sys_timer_start();
        if (iVar3 == -1) {
          sys_timer_delete(piVar14);
        }
        else {
          sys_log(1,"create working rooms update timer");
          DAT_0004a278 = piVar14;
          send_msg_to_hoslam_app(0x2c,0,0);
        }
      }
    }
    else if (*DAT_0004a278 == 0) {
      sys_log(1,"start working rooms update timer",0xe1d,0,uVar23,uVar27,uVar28,uVar29,uVar30);
      sys_timer_start(DAT_0004a278);
    }
  }
  else if ((DAT_0004a278 != (int *)0x0) && (*DAT_0004a278 == 1)) {
    sys_log(1,"stop working rooms update timer");
    sys_timer_stop(DAT_0004a278);
  }
  memset(&local_70,0,0x24);
  local_68 = param_2[2];
  uVar19 = *param_2;
  uVar23 = param_2[1];
  local_5c = param_2[9];
  uVar21 = param_2[3];
  uVar24 = param_2[0x18];
  local_58 = param_2[10];
  local_54 = param_2[0xb];
  local_64 = param_2[4];
  local_70 = uVar19;
  local_6c = uVar23;
  local_60 = uVar21;
  local_50 = uVar24;
  if (uVar19 == DAT_0004a29c) {
    iVar3 = -1;
    goto LAB_000234a6;
  }
  robot_config_mutex_lock();
  if ((uVar19 == 2) || (uVar19 == 0x32)) {
    iVar3 = -1;
  }
  else {
    if (uVar19 == 0x14) {
      iVar3 = -1;
LAB_00023964:
      if (robot_config._24_4_ != 0) {
        if ((DAT_0004a29c == 0xd) && (uVar19 == 1)) {
          if (param_2[0xb] - 0x50 < 2) {
            iVar3 = 0;
          }
          sys_log(1,"zone clean result: %d",iVar3);
        }
        if ((DAT_0004a29c == 0xd) || (DAT_0004a29c == 2)) {
          free((void *)robot_config._24_4_);
          robot_config._24_4_ = 0;
          sys_log(1,"clear zone clean");
          wifi_app_msg_send_zone_clean();
        }
      }
      if (uVar19 == 0xf) goto LAB_000234a2;
    }
    else {
      if (robot_config._20_4_ == 0) {
        iVar3 = -1;
      }
      else {
        if ((DAT_0004a29c == 0x14) && (uVar19 == 1)) {
          if (param_2[0xb] == 0) {
            iVar3 = 1;
          }
          else {
            iVar3 = -1;
            if (param_2[0xb] - 0x50 < 2) {
              iVar3 = 0;
            }
          }
          sys_log(1,"goto pos result: %d",iVar3);
        }
        else {
          iVar3 = -1;
        }
        if ((DAT_0004a26c != 0) && (DAT_0004a270 != 0)) {
          cJSON_Delete();
          cJSON_Delete(DAT_0004a270);
          DAT_0004a26c = 0;
          DAT_0004a270 = 0;
          sys_log(1,"clear goto pos path");
        }
        free((void *)robot_config._20_4_);
        robot_config._20_4_ = 0;
        sys_log(1,"clear goto pos");
      }
      if ((uVar19 != 0xd) && (uVar19 != 0x1e)) goto LAB_00023964;
    }
    if ((DAT_0004a29c == 0xf) && (uVar19 == 1)) {
      if (param_2[0xb] - 0x50 < 2) {
        iVar3 = 0;
      }
      sys_log(1,"choice clean result: %d",iVar3);
    }
  }
LAB_000234a2:
  robot_config_mutex_unlock();
LAB_000234a6:
  memcpy(&DAT_0004a29c,param_2,100);
  uVar1 = FUN_000222f8();
  if ((uVar21 == 100) && (uVar19 - 0x1e < 2)) {
    pcVar15 = "ChargeDone";
  }
  else if (iVar3 == 1) {
    if (u_log_flag != '\0') {
      sys_clear_navigation_recieved();
    }
    pcVar15 = "Reached";
  }
  else if (iVar3 == 0) {
    if (u_log_flag != '\0') {
      sys_clear_navigation_recieved();
    }
    pcVar15 = "UnReachable";
  }
  else {
    sys_log(1,"relocation_status = %d",param_2[0x17]);
    if (param_2[0x17] == 1) {
      pcVar15 = "Relocation";
    }
    else {
      if (robot_config._12_4_ == 0) {
        pcVar15 = (char *)wifi_app_data_map_robot_status(uVar19);
      }
      else {
        pcVar15 = (char *)wifi_app_data_map_robot_pause_status();
      }
      if (pcVar15 == (char *)0x0) {
        pcVar15 = "Unknown";
      }
    }
  }
  cJSON_AddStringToObject(uVar1,"WorkStatus",pcVar15);
  uVar26 = VectorUnsignedToFloat(uVar21,(byte)(in_fpscr >> 0x16) & 3);
  cJSON_AddNumberToObject((int)uVar26,uVar1,"BatteryLevel");
  iVar3 = read_wifi_mode_value();
  if (iVar3 == 2) {
    sprintf(acStack_90,"%d",uVar24);
    sys_log(1,"fan_str = %s",acStack_90);
    pcVar15 = acStack_90;
  }
  else {
    pcVar13 = (char *)wifi_app_data_map_fan_status(uVar23);
    pcVar15 = "Normal";
    if (pcVar13 != (char *)0x0) {
      pcVar15 = pcVar13;
    }
  }
  cJSON_AddStringToObject(uVar1,"FanStatus",pcVar15);
  pcVar13 = (char *)wifi_app_data_map_water_level(local_68);
  pcVar15 = "Default";
  if (pcVar13 != (char *)0x0) {
    pcVar15 = pcVar13;
  }
  cJSON_AddStringToObject(uVar1,"WaterLevel",pcVar15);
  uVar26 = VectorUnsignedToFloat(local_5c,(byte)(in_fpscr >> 0x16) & 3);
  cJSON_AddNumberToObject((int)uVar26,uVar1,"CleanArea");
  uVar26 = VectorUnsignedToFloat(local_58,(byte)(in_fpscr >> 0x16) & 3);
  cJSON_AddNumberToObject((int)uVar26,uVar1,"CleanTime");
  pcVar13 = (char *)wifi_app_data_map_error_info(local_54);
  pcVar15 = "NoError";
  if (pcVar13 != (char *)0x0) {
    pcVar15 = pcVar13;
  }
  cJSON_AddStringToObject(uVar1,"ErrorInfo",pcVar15);
  wifi_app_voice_version_get(auStack_80,0x10);
  wifi_app_voice_uuid_get(acStack_4c,0x24);
  cJSON_AddStringToObject(uVar1,"VoicePackVersion",auStack_80);
  cJSON_AddStringToObject(uVar1,"VoicePackUuid",acStack_4c);
  cJSON_AddBoolToObject(uVar1,"ContinueCleaning",local_64 != 0);
  pvVar2 = (void *)cJSON_PrintUnformatted(uVar1);
  send_msg_to_wifi_app(2,pvVar2);
  free(pvVar2);
  cJSON_Delete(uVar1);
  iVar3 = get_clean_finish_state();
  if (iVar3 != 0) {
    set_clean_finish_state(0);
  }
  return 0;
}

