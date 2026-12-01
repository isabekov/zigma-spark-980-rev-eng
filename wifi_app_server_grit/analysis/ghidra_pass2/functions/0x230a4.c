
undefined4 send_robot_state(undefined4 param_1,uint *param_2)

{
  undefined4 uVar1;
  byte bVar2;
  uchar uVar3;
  cJSON *pcVar4;
  int iVar5;
  int iVar6;
  cJSON_bool cVar7;
  tm *ptVar8;
  float *pfVar9;
  float *pfVar10;
  cJSON *pcVar11;
  float *pfVar12;
  cJSON *object;
  cJSON *pcVar13;
  char *pcVar14;
  sys_timer_t *t;
  char *pcVar15;
  uint uVar16;
  float *pfVar17;
  float *pfVar18;
  uint uVar19;
  int unaff_r7;
  uint unaff_r8;
  uint uVar20;
  size_t sVar21;
  uint unaff_r9;
  uint uVar22;
  int unaff_r10;
  uint in_fpscr;
  double dVar23;
  int local_9c;
  uint local_98;
  char acStack_90 [16];
  char acStack_80 [16];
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
    pcVar4 = wifi_app_json_new();
    cJSON_AddBoolToObject(pcVar4,"YMopMode",param_2[5]);
    cJSON_AddBoolToObject(pcVar4,"UndisturbMode",param_2[6]);
    cJSON_AddBoolToObject(pcVar4,"over_ridge",param_2[7]);
    if (param_2[8] == 1) {
      pcVar15 = "enable";
LAB_00023100:
      cJSON_AddStringToObject(pcVar4,"cliff_detect",pcVar15);
    }
    else if (param_2[8] == 0) {
      pcVar15 = "disable";
      goto LAB_00023100;
    }
    cJSON_AddBoolToObject(pcVar4,"zone_policy_enable",(uint)room_mode_flag);
    pcVar15 = cJSON_PrintUnformatted(pcVar4);
    send_msg_to_wifi_app(4,pcVar15);
    free(pcVar15);
    cJSON_Delete(pcVar4);
  }
  if (DAT_0003f620 != 0) {
    report_firmware_version();
    DAT_0003f620 = 0;
  }
  uVar22 = DAT_0004a314;
  uVar20 = DAT_0004a310;
  iVar5 = DAT_0004a30c;
  iVar6 = DAT_0004a308;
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
    iVar6 = unaff_r7;
    uVar22 = unaff_r8;
    uVar20 = unaff_r9;
    DAT_0004a308 = DAT_0004a30c;
    DAT_0004a310 = uVar19;
    DAT_0004a314 = uVar19;
    goto LAB_000231f4;
  case 1:
    local_98 = DAT_0004a300;
    if (uVar16 != DAT_0004a300) {
      if (uVar16 == 2) {
        uVar22 = param_2[10];
        uVar19 = 1;
        uVar20 = param_2[9];
        local_9c = DAT_0004a30c;
        unaff_r10 = 2;
        DAT_0004a304 = 2;
        DAT_0004a310 = uVar20;
        DAT_0004a314 = uVar22;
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
          uVar22 = DAT_0004a314;
          uVar20 = DAT_0004a310;
        }
        else {
          DAT_0004a304 = 1;
          DAT_0004a300 = uVar16;
          DAT_0004a308 = sys_get_system_uptime();
          DAT_0004a310 = 0;
          DAT_0004a314 = 0;
          DAT_0004a30c = DAT_0004a308;
        }
        local_9c = iVar5;
        uVar19 = 1;
        unaff_r10 = 3;
      }
      goto LAB_000231f4;
    }
LAB_000231bc:
    uVar20 = param_2[9];
    DAT_0004a314 = param_2[10];
LAB_000231c4:
    local_98 = uVar19;
    DAT_0004a310 = uVar20;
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
      uVar20 = param_2[9];
      if ((DAT_0004a310 <= uVar20) && (DAT_0004a314 <= param_2[10])) {
        DAT_0004a314 = param_2[10];
        goto LAB_000231c4;
      }
    }
  }
  uVar19 = 0;
  iVar6 = unaff_r7;
  uVar22 = unaff_r8;
  uVar20 = unaff_r9;
LAB_000231f4:
  sys_log(1,"clean record: current_mode=%d mode=%d state=%d start=%d restart=%d area=%d time=%d",
          uVar16,DAT_0004a300,DAT_0004a304,DAT_0004a308,DAT_0004a30c,DAT_0004a310,DAT_0004a314);
  if (uVar19 != 0) {
    iVar5 = sys_get_system_uptime();
    local_70 = time((time_t *)0x0);
    sys_log(uVar19,"report record: start=%d end=%d area=%d time=%d",iVar6,iVar5,uVar20,uVar22);
    if (unaff_r10 == 2) {
      if (uVar22 != 0) {
        goto LAB_0002325a;
      }
LAB_00023260:
      pcVar15 = "clean time is less than 1 minutes, do not report record";
      iVar6 = 2;
    }
    else {
      local_9c = iVar6;
      if (uVar22 == 0) goto LAB_00023260;
LAB_0002325a:
      if ((uint)(iVar5 - local_9c) < 0x3c) goto LAB_00023260;
      FUN_0002271c();
      if ((DAT_0004a248 == (cJSON *)0x0) ||
         (cVar7 = cJSON_HasObjectItem(DAT_0004a248,"PointData"), cVar7 == 0)) {
        pcVar15 = "clean map or path is not exist, cannot report record";
LAB_0002338a:
        sys_log(3,pcVar15);
        FUN_000223c4();
        goto LAB_00023394;
      }
      pcVar15 = cJSON_PrintUnformatted(DAT_0004a248);
      if (pcVar15 == (char *)0x0) {
        pcVar15 = "get clean map info string ERROR";
        goto LAB_0002338a;
      }
      FUN_000223c4();
      pcVar4 = cJSON_Parse(pcVar15);
      if (pcVar4 == (cJSON *)0x0) {
        sys_log(3,"get clean map info json ERROR");
        free(pcVar15);
        goto LAB_00023394;
      }
      free(pcVar15);
      cJSON_AddBoolToObject(pcVar4,"CUploadRecord",1);
      dVar23 = BITCAST(double, VCVT_U32_TO_F64(uVar20,(byte)(in_fpscr >> 0x16) & 3));
      cJSON_AddNumberToObject(pcVar4,"CleanArea",dVar23);
      dVar23 = BITCAST(double, VCVT_U32_TO_F64(uVar22,(byte)(in_fpscr >> 0x16) & 3));
      cJSON_AddNumberToObject(pcVar4,"CleanTime",dVar23);
      bVar2 = get_clean_finish_flag();
      cJSON_AddBoolToObject(pcVar4,"CleanFinish",(uint)bVar2);
      bVar2 = get_clean_finish_flag();
      sys_log(0,"clean finish flag: %d",(uint)bVar2);
      set_clean_finish_flag('\0');
      ptVar8 = gmtime((time_t *)&local_70);
      strftime(acStack_4c,0x20,"%Y-%m-%d %H:%M",ptVar8);
      cJSON_AddStringToObject(pcVar4,"CEndTime",acStack_4c);
      sys_log(0,"clean record end time: %s",acStack_4c);
      local_70 = (iVar6 + local_70) - iVar5;
      ptVar8 = gmtime((time_t *)&local_70);
      strftime(acStack_4c,0x20,"%Y-%m-%d %H:%M",ptVar8);
      sys_log(0,"clean record start time: %s",acStack_4c);
      cJSON_AddStringToObject(pcVar4,"CStartTime",acStack_4c);
      robot_config_mutex_lock();
      uVar1 = robot_config._24_4_;
      if (local_98 == 0xd) {
        if ((robot_config._24_4_ == 0) || (*(int *)robot_config._24_4_ == 0)) {
          pcVar15 = "report record: clean zone is not exist";
          iVar6 = 2;
        }
        else {
          sVar21 = *(int *)robot_config._24_4_ << 4;
          pfVar9 = malloc(sVar21);
          if (pfVar9 != (float *)0x0) {
            pfVar10 = malloc(sVar21);
            if (pfVar10 != (float *)0x0) {
              iVar5 = *(int *)uVar1;
              iVar6 = 0;
              pfVar12 = pfVar9;
              pfVar17 = pfVar10;
              pfVar18 = (float *)(uVar1 + 4);
              while( true ) {
                if (iVar6 == iVar5) break;
                iVar6 = iVar6 + 1;
                *pfVar12 = *pfVar18;
                pfVar12[1] = pfVar18[2];
                pfVar12[2] = pfVar18[4];
                pfVar12[3] = pfVar18[6];
                *pfVar17 = pfVar18[1];
                pfVar17[1] = pfVar18[3];
                pfVar17[2] = pfVar18[5];
                pfVar17[3] = pfVar18[7];
                pfVar12 = pfVar12 + 4;
                pfVar17 = pfVar17 + 4;
                pfVar18 = pfVar18 + 8;
              }
              pcVar11 = cJSON_CreateFloatArray(pfVar9,iVar6 << 2);
              cJSON_AddItemToObject(pcVar4,"planning_rect_x",pcVar11);
              pcVar11 = cJSON_CreateFloatArray(pfVar10,*(int *)robot_config._24_4_ << 2);
              cJSON_AddItemToObject(pcVar4,"planning_rect_y",pcVar11);
              free(pfVar9);
              free(pfVar10);
              goto LAB_000236aa;
            }
LAB_000237c0:
            free(pfVar9);
          }
LAB_000235ea:
          pcVar15 = "report record: malloc ERROR!";
          iVar6 = 3;
        }
        iVar5 = -1;
        sys_log(iVar6,pcVar15);
LAB_000237a0:
        robot_config_mutex_unlock();
        if (iVar5 == 0) {
          pcVar15 = cJSON_PrintUnformatted(pcVar4);
          send_map_to_wifi_app(pcVar15);
          free(pcVar15);
        }
        cJSON_Delete(pcVar4);
        goto LAB_00023394;
      }
LAB_000236aa:
      uVar1 = robot_config._32_4_;
      if ((robot_config._32_4_ != 0) && (*(int *)robot_config._32_4_ != 0)) {
        sVar21 = *(int *)robot_config._32_4_ << 3;
        pfVar9 = malloc(sVar21);
        if (pfVar9 == (float *)0x0) goto LAB_000235ea;
        pfVar10 = malloc(sVar21);
        if (pfVar10 == (float *)0x0) goto LAB_000237c0;
        iVar6 = *(int *)uVar1;
        pfVar12 = pfVar10;
        pfVar17 = (float *)(uVar1 + 8);
        pfVar18 = pfVar9;
        while( true ) {
          if ((float *)(iVar6 * 0x14 + uVar1 + 0x1c) == pfVar17 + 5) break;
          *pfVar18 = *pfVar17;
          pfVar18[1] = pfVar17[2];
          *pfVar12 = -pfVar17[1];
          pfVar12[1] = -pfVar17[3];
          pfVar12 = pfVar12 + 2;
          pfVar17 = pfVar17 + 5;
          pfVar18 = pfVar18 + 2;
        }
        pcVar11 = cJSON_CreateFloatArray(pfVar9,iVar6 << 1);
        cJSON_AddItemToObject(pcVar4,"laser_wall_line_x",pcVar11);
        pcVar11 = cJSON_CreateFloatArray(pfVar10,*(int *)robot_config._32_4_ << 1);
        cJSON_AddItemToObject(pcVar4,"laser_wall_line_y",pcVar11);
        free(pfVar9);
        free(pfVar10);
      }
      if ((robot_config._40_4_ == 0) || (*(int *)robot_config._40_4_ == 0)) {
        pcVar11 = cJSON_CreateArray();
        cJSON_AddItemToObject(pcVar4,"forbidden_zone_info",pcVar11);
LAB_00023824:
        iVar5 = 0;
        goto LAB_000237a0;
      }
      pcVar11 = cJSON_CreateArray();
      pfVar9 = malloc(0x10);
      if (pfVar9 != (float *)0x0) {
        pfVar10 = malloc(0x10);
        if (pfVar10 != (float *)0x0) {
          for (uVar19 = 0; uVar19 < *(uint *)robot_config._40_4_; uVar19 = uVar19 + 1) {
            object = cJSON_CreateObject();
            iVar6 = robot_config._40_4_ + uVar19 * 0x24;
            *pfVar9 = *(float *)(iVar6 + 8);
            pfVar9[1] = *(float *)(iVar6 + 0x10);
            pfVar9[2] = *(float *)(iVar6 + 0x18);
            pfVar9[3] = *(float *)(iVar6 + 0x20);
            *pfVar10 = -*(float *)(iVar6 + 0xc);
            pfVar10[1] = -*(float *)(iVar6 + 0x14);
            pfVar10[2] = -*(float *)(iVar6 + 0x1c);
            pfVar10[3] = -*(float *)(iVar6 + 0x24);
            pcVar13 = cJSON_CreateFloatArray(pfVar9,4);
            cJSON_AddItemToObject(object,"x",pcVar13);
            pcVar13 = cJSON_CreateFloatArray(pfVar10,4);
            cJSON_AddItemToObject(object,"y",pcVar13);
            iVar6 = *(int *)(uVar19 * 0x24 + robot_config._40_4_ + 4);
            if (iVar6 == 3) {
              cVar7 = 0;
LAB_000238c0:
              cJSON_AddBoolToObject(object,"can_clean",cVar7);
              cVar7 = 0;
            }
            else {
              cVar7 = 1;
              if (iVar6 == 1) goto LAB_000238c0;
              cJSON_AddBoolToObject(object,"can_clean",(uint)(iVar6 != 2));
              cVar7 = 1;
            }
            cJSON_AddBoolToObject(object,"can_mop",cVar7);
            cJSON_AddItemToArray(pcVar11,object);
          }
          cJSON_AddItemToObject(pcVar4,"forbidden_zone_info",pcVar11);
          free(pfVar9);
          free(pfVar10);
          goto LAB_00023824;
        }
        free(pfVar9);
      }
      pcVar15 = "send_forbidden_zone: malloc ERROR!";
      iVar6 = 3;
    }
    sys_log(iVar6,pcVar15);
  }
LAB_00023394:
  if ((*param_2 - 0xb < 0xc) && ((int)((0xe1dU >> (*param_2 - 0xb & 0xff)) << 0x1f) < 0)) {
    if (DAT_0004a278 == (sys_timer_t *)0x0) {
      t = sys_timer_create(8000,FUN_00022664 + 1);
      if (t == (sys_timer_t *)0x0) {
        sys_log(3,"sys_timer_create working_room_timer ERROR");
      }
      else {
        iVar6 = sys_timer_start(t);
        if (iVar6 == -1) {
          sys_timer_delete(t);
        }
        else {
          sys_log(1,"create working rooms update timer");
          DAT_0004a278 = t;
          send_msg_to_hoslam_app(0x2c,(void *)0x0,0);
        }
      }
    }
    else if (DAT_0004a278->running == 0) {
      sys_log(1,"start working rooms update timer");
      sys_timer_start(DAT_0004a278);
    }
  }
  else if ((DAT_0004a278 != (sys_timer_t *)0x0) && (DAT_0004a278->running == 1)) {
    sys_log(1,"stop working rooms update timer");
    sys_timer_stop(DAT_0004a278);
  }
  memset(&local_70,0,0x24);
  local_68 = param_2[2];
  uVar19 = *param_2;
  uVar22 = param_2[1];
  local_5c = param_2[9];
  uVar20 = param_2[3];
  uVar16 = param_2[0x18];
  local_58 = param_2[10];
  local_54 = param_2[0xb];
  local_64 = param_2[4];
  local_70 = uVar19;
  local_6c = uVar22;
  local_60 = uVar20;
  local_50 = uVar16;
  if (uVar19 == DAT_0004a29c) {
    iVar6 = -1;
    goto LAB_000234a6;
  }
  robot_config_mutex_lock();
  if ((uVar19 == 2) || (uVar19 == 0x32)) {
    iVar6 = -1;
  }
  else {
    if (uVar19 == 0x14) {
      iVar6 = -1;
LAB_00023964:
      if (robot_config._24_4_ != 0) {
        if ((DAT_0004a29c == 0xd) && (uVar19 == 1)) {
          if (param_2[0xb] - 0x50 < 2) {
            iVar6 = 0;
          }
          sys_log(1,"zone clean result: %d",iVar6);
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
        iVar6 = -1;
      }
      else {
        if ((DAT_0004a29c == 0x14) && (uVar19 == 1)) {
          if (param_2[0xb] == 0) {
            iVar6 = 1;
          }
          else {
            iVar6 = -1;
            if (param_2[0xb] - 0x50 < 2) {
              iVar6 = 0;
            }
          }
          sys_log(1,"goto pos result: %d",iVar6);
        }
        else {
          iVar6 = -1;
        }
        if ((DAT_0004a26c != (cJSON *)0x0) && (DAT_0004a270 != (cJSON *)0x0)) {
          cJSON_Delete(DAT_0004a26c);
          cJSON_Delete(DAT_0004a270);
          DAT_0004a26c = (cJSON *)0x0;
          DAT_0004a270 = (cJSON *)0x0;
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
        iVar6 = 0;
      }
      sys_log(1,"choice clean result: %d",iVar6);
    }
  }
LAB_000234a2:
  robot_config_mutex_unlock();
LAB_000234a6:
  memcpy(&DAT_0004a29c,param_2,100);
  pcVar4 = wifi_app_json_new();
  if ((uVar20 == 100) && (uVar19 - 0x1e < 2)) {
    pcVar15 = "ChargeDone";
  }
  else if (iVar6 == 1) {
    if (u_log_flag != '\0') {
      sys_clear_navigation_recieved();
    }
    pcVar15 = "Reached";
  }
  else if (iVar6 == 0) {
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
        pcVar15 = wifi_app_data_map_robot_status(uVar19);
      }
      else {
        pcVar15 = wifi_app_data_map_robot_pause_status(uVar19);
      }
      if (pcVar15 == (char *)0x0) {
        pcVar15 = "Unknown";
      }
    }
  }
  cJSON_AddStringToObject(pcVar4,"WorkStatus",pcVar15);
  dVar23 = BITCAST(double, VCVT_U32_TO_F64(uVar20,(byte)(in_fpscr >> 0x16) & 3));
  cJSON_AddNumberToObject(pcVar4,"BatteryLevel",dVar23);
  iVar6 = read_wifi_mode_value();
  if (iVar6 == 2) {
    sprintf(acStack_90,"%d",uVar16);
    sys_log(1,"fan_str = %s",acStack_90);
    pcVar15 = acStack_90;
  }
  else {
    pcVar14 = wifi_app_data_map_fan_status(uVar22);
    pcVar15 = "Normal";
    if (pcVar14 != (char *)0x0) {
      pcVar15 = pcVar14;
    }
  }
  cJSON_AddStringToObject(pcVar4,"FanStatus",pcVar15);
  pcVar14 = wifi_app_data_map_water_level(local_68);
  pcVar15 = "Default";
  if (pcVar14 != (char *)0x0) {
    pcVar15 = pcVar14;
  }
  cJSON_AddStringToObject(pcVar4,"WaterLevel",pcVar15);
  dVar23 = BITCAST(double, VCVT_U32_TO_F64(local_5c,(byte)(in_fpscr >> 0x16) & 3));
  cJSON_AddNumberToObject(pcVar4,"CleanArea",dVar23);
  dVar23 = BITCAST(double, VCVT_U32_TO_F64(local_58,(byte)(in_fpscr >> 0x16) & 3));
  cJSON_AddNumberToObject(pcVar4,"CleanTime",dVar23);
  pcVar14 = wifi_app_data_map_error_info(local_54);
  pcVar15 = "NoError";
  if (pcVar14 != (char *)0x0) {
    pcVar15 = pcVar14;
  }
  cJSON_AddStringToObject(pcVar4,"ErrorInfo",pcVar15);
  wifi_app_voice_version_get(acStack_80,0x10);
  wifi_app_voice_uuid_get(acStack_4c,0x24);
  cJSON_AddStringToObject(pcVar4,"VoicePackVersion",acStack_80);
  cJSON_AddStringToObject(pcVar4,"VoicePackUuid",acStack_4c);
  cJSON_AddBoolToObject(pcVar4,"ContinueCleaning",(uint)(local_64 != 0));
  pcVar15 = cJSON_PrintUnformatted(pcVar4);
  send_msg_to_wifi_app(2,pcVar15);
  free(pcVar15);
  cJSON_Delete(pcVar4);
  uVar3 = get_clean_finish_state();
  if (uVar3 != '\0') {
    set_clean_finish_state('\0');
  }
  return 0;
}

