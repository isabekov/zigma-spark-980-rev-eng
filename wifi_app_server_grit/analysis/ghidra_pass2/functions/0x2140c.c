
undefined4 parse_work_status(cJSON *param_1)

{
  bool bVar1;
  cJSON *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  cJSON_bool cVar6;
  undefined4 *data;
  cJSON *pcVar7;
  cJSON *pcVar8;
  uint uVar9;
  int iVar10;
  char *pcVar11;
  size_t __size;
  uint in_fpscr;
  undefined4 uVar12;
  float fVar13;
  float fVar14;
  int local_40;
  
  memset(&DAT_00049e1c,0,0x400);
  pcVar2 = cJSON_GetObjectItem(param_1,"WorkStatus");
  if ((pcVar2 != (cJSON *)0x0) && (pcVar2->type == 0x10)) {
    sys_log(1,"%s: %s",pcVar2->string,pcVar2->valuestring);
    pcVar11 = pcVar2->valuestring;
    iVar3 = wifi_app_data_map_manual_control(pcVar11);
    if (iVar3 == -1) {
      iVar3 = wifi_app_data_map_clean_mode(pcVar11);
      if (iVar3 == -1) {
        iVar3 = wifi_app_data_map_start_pause(pcVar11);
        if (iVar3 == -1) {
          iVar3 = strcmp(pcVar11,"LocationAlarm");
          if (iVar3 != 0) {
            iVar3 = strcmp(pcVar11,"RoomDetect");
            if (iVar3 == 0) {
              send_msg_to_hoslam_app(0x38,(void *)0x0,0);
              uVar9 = 0;
            }
            else {
              iVar3 = strcmp(pcVar11,"ClearMap");
              if (iVar3 == 0) {
                iVar3 = is_robot_moving();
                if (iVar3 != 0) {
                  pcVar11 = "do not clear map at moving";
                  iVar3 = 2;
                  goto LAB_00021818;
                }
                iVar3 = strcmp(&DAT_0004a220,"ClearMap");
                if ((iVar3 == 0) && (iVar3 = sys_get_system_uptime(), iVar3 - DAT_0004a240 < 4)) {
                  pcVar11 = "ignore repeated clear map cmd";
                  goto LAB_000216a4;
                }
                data = malloc(8);
                if (data == (undefined4 *)0x0) {
                  sys_log(3,"packet_buff malloc error");
                  return 0xffffffff;
                }
                *data = 4;
                iVar3 = get_map_id();
                data[1] = iVar3;
                sys_log(1,"remove mapid = %d",iVar3);
                send_msg_to_hoslam_app(0x1b,data,8);
                free(data);
                robot_config_mutex_lock();
                robot_config._48_4_ = 0;
                robot_config_mutex_unlock();
                uVar9 = 0;
              }
              else {
                iVar3 = strcmp(pcVar11,"PlanningLocation");
                if (iVar3 != 0) goto LAB_00021ec8;
                iVar3 = is_robot_moving();
                if (iVar3 != 0) {
                  pcVar11 = "ignore goto position at moving";
                  goto LAB_000216b4;
                }
                cVar6 = cJSON_HasObjectItem(param_1,"goto_point");
                if (cVar6 == 0) {
                  robot_config_mutex_lock();
                  if (robot_config._20_4_ == 0) {
                    sys_log(2,"goto_pos is NULL, can not continue");
                    robot_config_mutex_unlock();
                    goto LAB_00021480;
                  }
                  uVar9 = 0xd;
                  DAT_00049e1c._0_1_ = 0x20;
                  uVar12 = *(undefined4 *)robot_config._20_4_;
                  DAT_00049e1c._1_1_ = (undefined1)uVar12;
                  DAT_00049e1c._2_2_ = (undefined2)((uint)uVar12 >> 8);
                  DAT_00049e25 = 0;
                  DAT_00049e26 = 0;
                  DAT_00049e20._1_3_ = (undefined3)*(undefined4 *)(robot_config._20_4_ + 4);
                  DAT_00049e20 = CONCAT31(DAT_00049e20._1_3_,(char)((uint)uVar12 >> 0x18));
                  DAT_00049e24 = (undefined1)
                                 ((uint)*(undefined4 *)(robot_config._20_4_ + 4) >> 0x18);
                  DAT_00049e27 = 0;
                  DAT_00049e28._0_1_ = 0;
                  robot_config_mutex_unlock();
                }
                else {
                  sys_log(1,"start goto position, do not send cmd now");
                  uVar9 = 0;
                }
              }
            }
            goto LAB_000217c6;
          }
          DAT_00049e1c._0_1_ = 0x29;
          DAT_00049e1c._1_1_ = 1;
          report_robot_state();
LAB_000217ac:
          uVar9 = 2;
          goto LAB_000217c6;
        }
        iVar4 = is_robot_moving();
        if (iVar4 == 0) {
          pcVar11 = "ignore pause cmd";
          goto LAB_00021468;
        }
        DAT_00049e1c._1_1_ = (undefined1)iVar3;
        DAT_00049e1c._0_1_ = 0x26;
        robot_config._12_4_ = 0;
        printf("&&&&robot_config.pause_flag = %d\n",0);
        if (robot_config._44_4_ != 0) {
          free((void *)robot_config._44_4_);
          robot_config._44_4_ = 0;
        }
        if (robot_config._20_4_ != 0) {
          free((void *)robot_config._20_4_);
          robot_config._20_4_ = 0;
          sys_log(1,"clear goto pos2");
          clear_send_goto_pos();
        }
        if (robot_config._24_4_ != 0) {
          free((void *)robot_config._24_4_);
          robot_config._24_4_ = 0;
          wifi_app_msg_send_zone_clean();
          sys_log(1,"clear zone clean2");
        }
LAB_00021684:
        if (pcVar11 != (char *)0x0) goto LAB_000217ac;
        uVar9 = 2;
        goto LAB_000217e8;
      }
      iVar4 = get_robot_state();
      if (iVar3 == 2) {
        iVar5 = is_robot_moving();
        if ((iVar5 == 0) || (iVar4 == 0x16)) {
          iVar5 = wifi_app_data_map_clean_mode(&DAT_0004a220);
          if ((iVar5 != 2) ||
             ((iVar4 == 0xc || (iVar4 = sys_get_system_uptime(), 3 < iVar4 - DAT_0004a240))))
          goto LAB_00021ebc;
          pcVar11 = "ignore repeated auto clean cmd";
        }
        else {
          pcVar11 = "ignore auto clean cmd";
        }
LAB_00021468:
        iVar3 = 1;
      }
      else {
        if (iVar3 == 3) {
          if ((iVar4 == 0x16) || (iVar4 - 0x1eU < 2)) {
            pcVar11 = "ignore going back cmd";
          }
          else {
            iVar4 = wifi_app_data_map_clean_mode(&DAT_0004a220);
            if ((iVar4 != 3) || (iVar4 = sys_get_system_uptime(), 3 < iVar4 - DAT_0004a240))
            goto LAB_00021ebc;
            pcVar11 = "ignore repeated going back cmd";
          }
          goto LAB_00021468;
        }
        if (iVar3 == 0) {
          DAT_00049e1c._0_1_ = 0x26;
          robot_config._12_4_ = 1;
          DAT_00049e1c._1_1_ = (char)iVar3;
          printf("robot_config.pause_flag = %d\n",1);
          goto LAB_00021684;
        }
        if (iVar3 != 4) {
LAB_00021ebc:
          DAT_00049e1c._0_1_ = 0x22;
          DAT_00049e1c._1_1_ = (char)iVar3;
          goto LAB_00021684;
        }
        cVar6 = cJSON_HasObjectItem(param_1,"planning_rect_x");
        if ((cVar6 != 0) && (cVar6 = cJSON_HasObjectItem(param_1,"planning_rect_y"), cVar6 != 0)) {
          pcVar11 = "reset zone clean, do not send zone clean cmd";
LAB_000216a4:
          iVar3 = 1;
LAB_00021818:
          sys_log(iVar3,pcVar11);
          goto LAB_00021480;
        }
        if (robot_config._24_4_ != 0) goto LAB_00021ebc;
        pcVar11 = "ERROR: do not send zone clean cmd";
LAB_000216b4:
        iVar3 = 2;
      }
      sys_log(iVar3,pcVar11);
      report_robot_state();
    }
    else {
      iVar4 = get_robot_state();
      iVar5 = is_robot_moving();
      if ((iVar5 != 0) && (iVar4 != 0x15)) {
        pcVar11 = "ignore manual control cmd";
        goto LAB_00021468;
      }
      robot_start_remote_control(iVar3);
      if (pcVar11 == (char *)0x0) goto LAB_00021480;
LAB_00021ec8:
      uVar9 = 0;
LAB_000217c6:
      strncpy(&DAT_0004a220,pcVar11,0x20);
      DAT_0004a240 = sys_get_system_uptime();
      sys_log(0,"save last valid cmd: %s",&DAT_0004a220);
      if (uVar9 != 0) {
LAB_000217e8:
        send_packet('\x02',&DAT_00049e1c,uVar9);
        memset(&DAT_00049e1c,0,0x400);
      }
    }
  }
LAB_00021480:
  pcVar2 = cJSON_GetObjectItem(param_1,"FanStatus");
  if ((pcVar2 != (cJSON *)0x0) && (pcVar2->type == 0x10)) {
    sys_log(1,"%s: %s",pcVar2->string,pcVar2->valuestring);
    pcVar11 = pcVar2->valuestring;
    iVar3 = wifi_app_data_map_fan_mode(pcVar11);
    if (iVar3 == -1) {
      iVar3 = atoi(pcVar11);
      DAT_00049e1c._1_1_ = (undefined1)iVar3;
      DAT_00049e1c._0_1_ = 0x39;
      sys_log(1,"fan percent= %s,data_enum = %d",pcVar2->valuestring,iVar3);
    }
    else {
      DAT_00049e1c._1_1_ = (undefined1)iVar3;
      DAT_00049e1c._0_1_ = 0x24;
    }
    send_packet('\x02',&DAT_00049e1c,2);
    memset(&DAT_00049e1c,0,0x400);
  }
  pcVar2 = cJSON_GetObjectItem(param_1,"WaterLevel");
  if ((pcVar2 != (cJSON *)0x0) && (pcVar2->type == 0x10)) {
    sys_log(1,"%s: %s",pcVar2->string,pcVar2->valuestring);
    iVar3 = wifi_app_data_map_water_adjust(pcVar2->valuestring);
    if (iVar3 != -1) {
      DAT_00049e1c._1_1_ = (undefined1)iVar3;
      DAT_00049e1c._0_1_ = 0x25;
      send_packet('\x02',&DAT_00049e1c,2);
      memset(&DAT_00049e1c,0,0x400);
    }
  }
  pcVar2 = cJSON_GetObjectItem(param_1,"ContinueCleaning");
  if (pcVar2 != (cJSON *)0x0) {
    sys_log(1,"%s: %d",pcVar2->string,pcVar2->valueint);
    DAT_00049e1c._0_1_ = 0x27;
    DAT_00049e1c._1_1_ = (undefined1)pcVar2->valueint;
    send_packet('\x02',&DAT_00049e1c,2);
    memset(&DAT_00049e1c,0,0x400);
  }
  pcVar2 = cJSON_GetObjectItem(param_1,"goto_point");
  if (pcVar2 != (cJSON *)0x0) {
    iVar3 = is_robot_moving();
    if (iVar3 == 0) {
      robot_config_mutex_lock();
      if (pcVar2->type == 0x20) {
        iVar3 = cJSON_GetArraySize(pcVar2);
        if (iVar3 == 0) {
          if (robot_config._20_4_ != 0) {
            free((void *)robot_config._20_4_);
            robot_config._20_4_ = iVar3;
            sys_log(1,"clear goto pos");
          }
          clear_send_goto_pos();
        }
        else if (((iVar3 == 2) && (pcVar7 = cJSON_GetArrayItem(pcVar2,0), pcVar7 != (cJSON *)0x0))
                && (pcVar7->type == 8)) {
          iVar3 = pcVar7->valueint;
          pcVar7 = cJSON_GetArrayItem(pcVar2,1);
          if ((pcVar7 != (cJSON *)0x0) && (pcVar7->type == 8)) {
            fVar14 = BITCAST(float, VCVT_S32_TO_F32(iVar3,(byte)(in_fpscr >> 0x16) & 3));
            fVar13 = BITCAST(float, VCVT_S32_TO_F32(-pcVar7->valueint,(byte)(in_fpscr >> 0x16) & 3));
            iVar3 = get_robot_state();
            if (((iVar3 == 0x14) &&
                ((robot_config._20_4_ != 0 &&
                 (in_fpscr = in_fpscr & 0xfffffff, fVar14 == *(float *)robot_config._20_4_)))) &&
               (fVar13 == *(float *)(robot_config._20_4_ + 4))) {
              pcVar11 = "goto_position: ignore the same cmd";
              iVar3 = 1;
LAB_000219b6:
              sys_log(iVar3,pcVar11);
            }
            else {
              sys_log(1,"%s: [%.2f, %.2f]",pcVar2->string);
              memset(&DAT_00049e1c,0,0x400);
              DAT_00049e1c._0_1_ = 0x20;
              DAT_00049e1c._1_1_ = SUB41(fVar14,0);
              DAT_00049e1c._2_2_ = (undefined2)(BITCAST(uint, fVar14) >> 8);
              DAT_00049e20._1_3_ = SUB43(fVar13,0);
              DAT_00049e20 = CONCAT31(DAT_00049e20._1_3_,(char)(BITCAST(uint, fVar14) >> 0x18));
              DAT_00049e24 = (undefined1)(BITCAST(uint, fVar13) >> 0x18);
              iVar3 = send_packet('\x02',&DAT_00049e1c,0xd);
              if (iVar3 == 0) {
                if ((robot_config._20_4_ == 0) &&
                   (robot_config._20_4_ = malloc(8), (void *)robot_config._20_4_ == (void *)0x0)) {
                  pcVar11 = "goto_position: malloc ERROR";
                  iVar3 = 3;
                  goto LAB_000219b6;
                }
                uVar12 = robot_config._20_4_;
                *(float *)robot_config._20_4_ = fVar14;
                *(float *)(uVar12 + 4) = fVar13;
              }
            }
          }
        }
      }
      robot_config_mutex_unlock();
    }
    else {
      sys_log(2,"goto_position at moving state");
    }
  }
  cVar6 = cJSON_HasObjectItem(param_1,"planning_rect_x");
  if (((cVar6 != 0) && (cVar6 = cJSON_HasObjectItem(param_1,"planning_rect_y"), cVar6 != 0)) &&
     (param_1 != (cJSON *)0x0)) {
    iVar3 = is_robot_moving();
    if (iVar3 == 0) {
      pcVar2 = cJSON_GetObjectItem(param_1,"planning_rect_x");
      pcVar7 = cJSON_GetObjectItem(param_1,"planning_rect_y");
      if (((pcVar2 != (cJSON *)0x0) && (pcVar2->type == 0x20)) &&
         ((pcVar7 != (cJSON *)0x0 && (pcVar7->type == 0x20)))) {
        iVar3 = cJSON_GetArraySize(pcVar2);
        iVar4 = cJSON_GetArraySize(pcVar7);
        if (iVar3 == iVar4) {
          if (iVar3 == 0) {
            if (robot_config._24_4_ != 0) {
              free((void *)robot_config._24_4_);
              pcVar11 = "clear zone clean";
              robot_config._24_4_ = 0;
              iVar3 = 1;
              goto LAB_0002158c;
            }
          }
          else {
            robot_config_mutex_lock();
            if (iVar3 < 0) {
              iVar3 = iVar3 + 3;
            }
            iVar3 = iVar3 >> 2;
            sys_log(1,"zone clean: %d",iVar3);
            if ((robot_config._24_4_ != 0) && (*(int *)robot_config._24_4_ != iVar3)) {
              free((void *)robot_config._24_4_);
              robot_config._24_4_ = 0;
            }
            if ((robot_config._24_4_ == 0) &&
               (robot_config._24_4_ = malloc(iVar3 * 0x20 + 4),
               (void *)robot_config._24_4_ == (void *)0x0)) {
              sys_log(3,"zone clean: malloc ERROR");
            }
            else {
              *(int *)robot_config._24_4_ = iVar3;
              memset(&DAT_00049e1c,0,0x400);
              uVar9 = iVar3 * 0x10 + 8;
              DAT_00049e1c._0_1_ = (undefined1)uVar9;
              DAT_00049e1c._1_1_ = (undefined1)(uVar9 >> 8);
              DAT_00049e1c._2_2_ = (undefined2)(uVar9 >> 0x10);
              local_40 = 3;
              iVar4 = 0;
              DAT_00049e20 = iVar3;
              while (iVar4 < iVar3) {
                pcVar8 = cJSON_GetArrayItem(pcVar2,iVar4 << 2);
                if ((pcVar8 == (cJSON *)0x0) || (pcVar8->type != 8)) break;
                iVar5 = iVar4 * 0x20;
                uVar12 = VCVT_S32_TO_F32(pcVar8->valueint,(byte)(in_fpscr >> 0x16) & 3);
                *(undefined4 *)(&DAT_00049e24 + iVar4 * 0x10) = uVar12;
                *(undefined4 *)(robot_config._24_4_ + iVar5 + 4) = uVar12;
                pcVar8 = cJSON_GetArrayItem(pcVar7,iVar4 << 2);
                if ((pcVar8 == (cJSON *)0x0) || (pcVar8->type != 8)) break;
                iVar10 = pcVar8->valueint;
                uVar12 = VCVT_S32_TO_F32(-iVar10,(byte)(in_fpscr >> 0x16) & 3);
                (&DAT_00049e28)[iVar4 * 4] = uVar12;
                uVar12 = VCVT_S32_TO_F32(iVar10,(byte)(in_fpscr >> 0x16) & 3);
                *(undefined4 *)(robot_config._24_4_ + iVar5 + 8) = uVar12;
                pcVar8 = cJSON_GetArrayItem(pcVar2,local_40 + -2);
                if ((pcVar8 == (cJSON *)0x0) || (pcVar8->type != 8)) break;
                uVar12 = VCVT_S32_TO_F32(pcVar8->valueint,(byte)(in_fpscr >> 0x16) & 3);
                *(undefined4 *)(robot_config._24_4_ + iVar5 + 0xc) = uVar12;
                pcVar8 = cJSON_GetArrayItem(pcVar7,local_40 + -2);
                if ((pcVar8 == (cJSON *)0x0) || (pcVar8->type != 8)) break;
                uVar12 = VCVT_S32_TO_F32(pcVar8->valueint,(byte)(in_fpscr >> 0x16) & 3);
                *(undefined4 *)(robot_config._24_4_ + iVar5 + 0x10) = uVar12;
                pcVar8 = cJSON_GetArrayItem(pcVar2,local_40 + -1);
                if ((pcVar8 == (cJSON *)0x0) || (pcVar8->type != 8)) break;
                iVar5 = iVar4 * 0x20;
                uVar12 = VCVT_S32_TO_F32(pcVar8->valueint,(byte)(in_fpscr >> 0x16) & 3);
                (&DAT_00049e2c)[iVar4 * 4] = uVar12;
                *(undefined4 *)(robot_config._24_4_ + iVar5 + 0x14) = uVar12;
                pcVar8 = cJSON_GetArrayItem(pcVar7,local_40 + -1);
                if ((pcVar8 == (cJSON *)0x0) || (pcVar8->type != 8)) break;
                iVar10 = pcVar8->valueint;
                uVar12 = VCVT_S32_TO_F32(-iVar10,(byte)(in_fpscr >> 0x16) & 3);
                (&DAT_00049e30)[iVar4 * 4] = uVar12;
                uVar12 = VCVT_S32_TO_F32(iVar10,(byte)(in_fpscr >> 0x16) & 3);
                *(undefined4 *)(robot_config._24_4_ + iVar5 + 0x18) = uVar12;
                pcVar8 = cJSON_GetArrayItem(pcVar2,local_40);
                if ((pcVar8 == (cJSON *)0x0) || (pcVar8->type != 8)) break;
                uVar12 = VCVT_S32_TO_F32(pcVar8->valueint,(byte)(in_fpscr >> 0x16) & 3);
                *(undefined4 *)(robot_config._24_4_ + iVar5 + 0x1c) = uVar12;
                pcVar8 = cJSON_GetArrayItem(pcVar7,local_40);
                if ((pcVar8 == (cJSON *)0x0) || (local_40 = local_40 + 4, pcVar8->type != 8)) break;
                uVar12 = VCVT_S32_TO_F32(pcVar8->valueint,(byte)(in_fpscr >> 0x16) & 3);
                *(undefined4 *)(robot_config._24_4_ + iVar5 + 0x20) = uVar12;
                sys_log(1,"zone clean[%d]: [(%.2f, %.2f), (%.2f, %.2f)]",iVar4,
                        *(float *)(&DAT_00049e24 + iVar4 * 0x10),
                        (double)*(float *)(&DAT_00049e24 + iVar4 * 0x10),
                        (double)BITCAST(float, (&DAT_00049e28)[iVar4 * 4]),
                        (double)BITCAST(float, (&DAT_00049e2c)[iVar4 * 4]),
                        (double)BITCAST(float, (&DAT_00049e30)[iVar4 * 4]));
                iVar4 = iVar4 + 1;
              }
              iVar3 = send_msg_to_hoslam_app(4,&DAT_00049e1c,uVar9);
              if (iVar3 == 0) {
                wifi_app_msg_send_zone_clean();
              }
            }
            robot_config_mutex_unlock();
          }
        }
      }
    }
    else {
      wifi_app_msg_send_zone_clean();
      pcVar11 = "zone clean at moving state";
      iVar3 = 2;
LAB_0002158c:
      sys_log(iVar3,pcVar11);
    }
  }
  cVar6 = cJSON_HasObjectItem(param_1,"forbidden_zone_x");
  if (((cVar6 == 0) || (cVar6 = cJSON_HasObjectItem(param_1,"forbidden_zone_y"), cVar6 == 0)) &&
     (cVar6 = cJSON_HasObjectItem(param_1,"forbidden_zone_info"), cVar6 == 0)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
    DAT_0004a244 = 1;
    FUN_0001ec74(param_1);
  }
  cVar6 = cJSON_HasObjectItem(param_1,"laser_wall_line_x");
  if ((cVar6 == 0) || (cVar6 = cJSON_HasObjectItem(param_1,"laser_wall_line_y"), cVar6 == 0)) {
    if (!bVar1) goto LAB_00021d7e;
  }
  else {
    DAT_0004a245 = 1;
    FUN_0001fb84(param_1);
  }
  send_msg_to_hoslam_app(0x10,(void *)0x0,0);
LAB_00021d7e:
  cVar6 = cJSON_HasObjectItem(param_1,"selected_zone");
  if (((cVar6 != 0) && (param_1 != (cJSON *)0x0)) &&
     ((pcVar2 = cJSON_GetObjectItem(param_1,"selected_zone"), pcVar2 != (cJSON *)0x0 &&
      (pcVar2->type == 0x20)))) {
    iVar3 = cJSON_GetArraySize(pcVar2);
    robot_config_mutex_lock();
    __size = iVar3 * 0x10 + 4;
    sys_log(1,"select clean num: %d",iVar3);
    memset(&DAT_00049e1c,0,0x400);
    DAT_00049e1c._0_1_ = (undefined1)__size;
    DAT_00049e1c._1_1_ = (undefined1)(__size >> 8);
    DAT_00049e1c._2_2_ = (undefined2)(__size >> 0x10);
    DAT_00049e20 = iVar3;
    for (iVar4 = 0; iVar4 < iVar3; iVar4 = iVar4 + 1) {
      pcVar7 = cJSON_GetArrayItem(pcVar2,iVar4);
      iVar10 = iVar4 * 0x10;
      pcVar8 = cJSON_GetObjectItem(pcVar7,"room_id");
      iVar5 = pcVar8->valueint;
      (&DAT_00049e28)[iVar4 * 4] = iVar4;
      *(int *)(&DAT_00049e24 + iVar10) = iVar5;
      pcVar7 = cJSON_GetObjectItem(pcVar7,"times");
      if (pcVar7 == (cJSON *)0x0) {
        pcVar11 = "###clean_count = %d\n";
        *(undefined1 *)(&DAT_00049e2c + iVar4 * 4) = 1;
        *(undefined1 *)((int)&DAT_00049e2c + iVar10 + 1) = 0;
        *(undefined1 *)((int)&DAT_00049e2c + iVar10 + 2) = 0;
        *(undefined1 *)((int)&DAT_00049e2c + iVar10 + 3) = 0;
      }
      else {
        pcVar11 = "clean_count = %d\n";
        (&DAT_00049e2c)[iVar4 * 4] = pcVar7->valueint;
      }
      sys_log(1,pcVar11);
      sys_log(1,"select roomid[%d]: [clean_count = %d],order = %d",*(int *)(&DAT_00049e24 + iVar10),
              (&DAT_00049e2c)[iVar4 * 4],(&DAT_00049e28)[iVar4 * 4]);
    }
    iVar4 = send_msg_to_hoslam_app(0x40,&DAT_00049e1c,iVar3 * 0x10 + 8);
    if (iVar4 == 0) {
      if ((robot_config._44_4_ != 0) && (iVar3 != *(int *)robot_config._44_4_)) {
        free((void *)robot_config._44_4_);
        robot_config._44_4_ = 0;
      }
      if ((robot_config._44_4_ == 0) &&
         (robot_config._44_4_ = malloc(__size), (void *)robot_config._44_4_ == (void *)0x0)) {
        sys_log(3,"select clean: malloc ERROR");
      }
      else {
        memcpy((void *)robot_config._44_4_,&DAT_00049e20,__size);
      }
    }
    robot_config_mutex_unlock();
  }
  return 0;
}

