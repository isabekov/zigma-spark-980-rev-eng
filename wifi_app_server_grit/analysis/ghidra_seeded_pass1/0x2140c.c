
undefined4 FUN_0002140c(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *__ptr;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  char *pcVar10;
  size_t __size;
  int iVar11;
  uint in_fpscr;
  double dVar12;
  double dVar13;
  float fVar14;
  float fVar15;
  int local_40;
  
  memset(&DAT_00049e1c,0,0x400);
  iVar2 = cJSON_GetObjectItem(param_1,"WorkStatus");
  if ((iVar2 != 0) && (*(int *)(iVar2 + 0xc) == 0x10)) {
    sys_log(1,"%s: %s",*(undefined4 *)(iVar2 + 0x20),*(undefined4 *)(iVar2 + 0x10));
    pcVar10 = *(char **)(iVar2 + 0x10);
    iVar2 = wifi_app_data_map_manual_control(pcVar10);
    if (iVar2 == -1) {
      iVar2 = wifi_app_data_map_clean_mode(pcVar10);
      if (iVar2 == -1) {
        iVar2 = wifi_app_data_map_start_pause(pcVar10);
        if (iVar2 == -1) {
          iVar2 = strcmp(pcVar10,"LocationAlarm");
          if (iVar2 != 0) {
            iVar2 = strcmp(pcVar10,"RoomDetect");
            if (iVar2 == 0) {
              send_msg_to_hoslam_app(0x38,0,0);
              iVar2 = 0;
            }
            else {
              iVar2 = strcmp(pcVar10,"ClearMap");
              if (iVar2 == 0) {
                iVar2 = is_robot_moving();
                if (iVar2 != 0) {
                  pcVar10 = "do not clear map at moving";
                  uVar5 = 2;
                  goto LAB_00021818;
                }
                iVar2 = strcmp(&DAT_0004a220,"ClearMap");
                if ((iVar2 == 0) && (iVar2 = sys_get_system_uptime(), iVar2 - DAT_0004a240 < 4)) {
                  pcVar10 = "ignore repeated clear map cmd";
                  goto LAB_000216a4;
                }
                __ptr = malloc(8);
                if (__ptr == (undefined4 *)0x0) {
                  sys_log(3,"packet_buff malloc error");
                  return 0xffffffff;
                }
                *__ptr = 4;
                uVar5 = get_map_id();
                __ptr[1] = uVar5;
                sys_log(1,"remove mapid = %d",uVar5);
                send_msg_to_hoslam_app(0x1b,__ptr,8);
                free(__ptr);
                robot_config_mutex_lock();
                robot_config._48_4_ = 0;
                robot_config_mutex_unlock();
                iVar2 = 0;
              }
              else {
                iVar2 = strcmp(pcVar10,"PlanningLocation");
                if (iVar2 != 0) goto LAB_00021ec8;
                iVar2 = is_robot_moving();
                if (iVar2 != 0) {
                  pcVar10 = "ignore goto position at moving";
                  goto LAB_000216b4;
                }
                iVar2 = cJSON_HasObjectItem(param_1,"goto_point");
                if (iVar2 == 0) {
                  robot_config_mutex_lock();
                  if (robot_config._20_4_ == 0) {
                    sys_log(2,"goto_pos is NULL, can not continue");
                    robot_config_mutex_unlock();
                    goto LAB_00021480;
                  }
                  iVar2 = 0xd;
                  DAT_00049e1c._0_1_ = 0x20;
                  uVar5 = *(undefined4 *)robot_config._20_4_;
                  DAT_00049e1c._1_1_ = (undefined1)uVar5;
                  DAT_00049e1c._2_2_ = (undefined2)((uint)uVar5 >> 8);
                  DAT_00049e25 = 0;
                  DAT_00049e26 = 0;
                  DAT_00049e20._1_3_ = (undefined3)*(undefined4 *)(robot_config._20_4_ + 4);
                  DAT_00049e20 = CONCAT31(DAT_00049e20._1_3_,(char)((uint)uVar5 >> 0x18));
                  DAT_00049e24 = (undefined1)
                                 ((uint)*(undefined4 *)(robot_config._20_4_ + 4) >> 0x18);
                  DAT_00049e27 = 0;
                  DAT_00049e28._0_1_ = 0;
                  robot_config_mutex_unlock();
                }
                else {
                  sys_log(1,"start goto position, do not send cmd now");
                  iVar2 = 0;
                }
              }
            }
            goto LAB_000217c6;
          }
          DAT_00049e1c._0_1_ = 0x29;
          DAT_00049e1c._1_1_ = 1;
          report_robot_state();
LAB_000217ac:
          iVar2 = 2;
          goto LAB_000217c6;
        }
        iVar3 = is_robot_moving();
        if (iVar3 == 0) {
          pcVar10 = "ignore pause cmd";
          goto LAB_00021468;
        }
        DAT_00049e1c._1_1_ = (undefined1)iVar2;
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
        if (pcVar10 != (char *)0x0) goto LAB_000217ac;
        iVar2 = 2;
        goto LAB_000217e8;
      }
      iVar3 = get_robot_state();
      if (iVar2 == 2) {
        iVar4 = is_robot_moving();
        if ((iVar4 == 0) || (iVar3 == 0x16)) {
          iVar4 = wifi_app_data_map_clean_mode(&DAT_0004a220);
          if ((iVar4 != 2) ||
             ((iVar3 == 0xc || (iVar3 = sys_get_system_uptime(), 3 < iVar3 - DAT_0004a240))))
          goto LAB_00021ebc;
          pcVar10 = "ignore repeated auto clean cmd";
        }
        else {
          pcVar10 = "ignore auto clean cmd";
        }
LAB_00021468:
        uVar5 = 1;
      }
      else {
        if (iVar2 == 3) {
          if ((iVar3 == 0x16) || (iVar3 - 0x1eU < 2)) {
            pcVar10 = "ignore going back cmd";
          }
          else {
            iVar3 = wifi_app_data_map_clean_mode(&DAT_0004a220);
            if ((iVar3 != 3) || (iVar3 = sys_get_system_uptime(), 3 < iVar3 - DAT_0004a240))
            goto LAB_00021ebc;
            pcVar10 = "ignore repeated going back cmd";
          }
          goto LAB_00021468;
        }
        if (iVar2 == 0) {
          DAT_00049e1c._0_1_ = 0x26;
          robot_config._12_4_ = 1;
          DAT_00049e1c._1_1_ = (char)iVar2;
          printf("robot_config.pause_flag = %d\n");
          goto LAB_00021684;
        }
        if (iVar2 != 4) {
LAB_00021ebc:
          DAT_00049e1c._0_1_ = 0x22;
          DAT_00049e1c._1_1_ = (char)iVar2;
          goto LAB_00021684;
        }
        iVar3 = cJSON_HasObjectItem(param_1,"planning_rect_x");
        if ((iVar3 != 0) && (iVar3 = cJSON_HasObjectItem(param_1,"planning_rect_y"), iVar3 != 0)) {
          pcVar10 = "reset zone clean, do not send zone clean cmd";
LAB_000216a4:
          uVar5 = 1;
LAB_00021818:
          sys_log(uVar5,pcVar10);
          goto LAB_00021480;
        }
        if (robot_config._24_4_ != 0) goto LAB_00021ebc;
        pcVar10 = "ERROR: do not send zone clean cmd";
LAB_000216b4:
        uVar5 = 2;
      }
      sys_log(uVar5,pcVar10);
      report_robot_state();
    }
    else {
      iVar3 = get_robot_state();
      iVar4 = is_robot_moving();
      if ((iVar4 != 0) && (iVar3 != 0x15)) {
        pcVar10 = "ignore manual control cmd";
        goto LAB_00021468;
      }
      robot_start_remote_control(iVar2);
      if (pcVar10 == (char *)0x0) goto LAB_00021480;
LAB_00021ec8:
      iVar2 = 0;
LAB_000217c6:
      strncpy(&DAT_0004a220,pcVar10,0x20);
      DAT_0004a240 = sys_get_system_uptime();
      sys_log(0,"save last valid cmd: %s",&DAT_0004a220);
      if (iVar2 != 0) {
LAB_000217e8:
        send_packet(2,&DAT_00049e1c,iVar2);
        memset(&DAT_00049e1c,0,0x400);
      }
    }
  }
LAB_00021480:
  iVar2 = cJSON_GetObjectItem(param_1,"FanStatus");
  if ((iVar2 != 0) && (*(int *)(iVar2 + 0xc) == 0x10)) {
    sys_log(1,"%s: %s",*(undefined4 *)(iVar2 + 0x20),*(undefined4 *)(iVar2 + 0x10));
    pcVar10 = *(char **)(iVar2 + 0x10);
    iVar3 = wifi_app_data_map_fan_mode(pcVar10);
    if (iVar3 == -1) {
      iVar3 = atoi(pcVar10);
      DAT_00049e1c._1_1_ = (undefined1)iVar3;
      DAT_00049e1c._0_1_ = 0x39;
      sys_log(1,"fan percent= %s,data_enum = %d",*(undefined4 *)(iVar2 + 0x10),iVar3);
    }
    else {
      DAT_00049e1c._1_1_ = (undefined1)iVar3;
      DAT_00049e1c._0_1_ = 0x24;
    }
    send_packet(2,&DAT_00049e1c);
    memset(&DAT_00049e1c,0,0x400);
  }
  iVar2 = cJSON_GetObjectItem(param_1,"WaterLevel");
  if ((iVar2 != 0) && (*(int *)(iVar2 + 0xc) == 0x10)) {
    sys_log(1,"%s: %s",*(undefined4 *)(iVar2 + 0x20),*(undefined4 *)(iVar2 + 0x10));
    iVar2 = wifi_app_data_map_water_adjust(*(undefined4 *)(iVar2 + 0x10));
    if (iVar2 != -1) {
      DAT_00049e1c._1_1_ = (undefined1)iVar2;
      DAT_00049e1c._0_1_ = 0x25;
      send_packet(2,&DAT_00049e1c);
      memset(&DAT_00049e1c,0,0x400);
    }
  }
  iVar2 = cJSON_GetObjectItem(param_1,"ContinueCleaning");
  if (iVar2 != 0) {
    sys_log(1,"%s: %d",*(undefined4 *)(iVar2 + 0x20),*(undefined4 *)(iVar2 + 0x14));
    DAT_00049e1c._0_1_ = 0x27;
    DAT_00049e1c._1_1_ = (undefined1)*(undefined4 *)(iVar2 + 0x14);
    send_packet(2,&DAT_00049e1c);
    memset(&DAT_00049e1c,0,0x400);
  }
  iVar2 = cJSON_GetObjectItem(param_1,"goto_point");
  if (iVar2 != 0) {
    iVar3 = is_robot_moving();
    if (iVar3 == 0) {
      robot_config_mutex_lock();
      if (*(int *)(iVar2 + 0xc) == 0x20) {
        iVar3 = cJSON_GetArraySize(iVar2);
        if (iVar3 == 0) {
          if (robot_config._20_4_ != 0) {
            free((void *)robot_config._20_4_);
            robot_config._20_4_ = iVar3;
            sys_log(1,"clear goto pos");
          }
          clear_send_goto_pos();
        }
        else if (((iVar3 == 2) && (iVar3 = cJSON_GetArrayItem(iVar2,0), iVar3 != 0)) &&
                (*(int *)(iVar3 + 0xc) == 8)) {
          uVar5 = *(undefined4 *)(iVar3 + 0x14);
          iVar3 = cJSON_GetArrayItem(iVar2,1);
          if ((iVar3 != 0) && (*(int *)(iVar3 + 0xc) == 8)) {
            fVar15 = (float)VectorSignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3);
            fVar14 = (float)VectorSignedToFloat(-*(int *)(iVar3 + 0x14),(byte)(in_fpscr >> 0x16) & 3
                                               );
            iVar3 = get_robot_state();
            if (((iVar3 == 0x14) &&
                ((robot_config._20_4_ != 0 &&
                 (in_fpscr = in_fpscr & 0xfffffff, fVar15 == *(float *)robot_config._20_4_)))) &&
               (fVar14 == *(float *)(robot_config._20_4_ + 4))) {
              pcVar10 = "goto_position: ignore the same cmd";
              uVar5 = 1;
LAB_000219b6:
              sys_log(uVar5,pcVar10);
            }
            else {
              dVar12 = (double)fVar14;
              dVar13 = (double)fVar15;
              sys_log(1,"%s: [%.2f, %.2f]",*(undefined4 *)(iVar2 + 0x20));
              memset(&DAT_00049e1c,0,0x400);
              DAT_00049e1c._0_1_ = 0x20;
              DAT_00049e1c._1_1_ = SUB41(fVar15,0);
              DAT_00049e1c._2_2_ = (undefined2)((uint)fVar15 >> 8);
              DAT_00049e20._1_3_ = SUB43(fVar14,0);
              DAT_00049e20 = CONCAT31(DAT_00049e20._1_3_,(char)((uint)fVar15 >> 0x18));
              DAT_00049e24 = (undefined1)((uint)fVar14 >> 0x18);
              iVar2 = send_packet(2,&DAT_00049e1c,0xd,fVar14,dVar13,dVar12);
              if (iVar2 == 0) {
                if ((robot_config._20_4_ == 0) &&
                   (robot_config._20_4_ = malloc(8), (void *)robot_config._20_4_ == (void *)0x0)) {
                  pcVar10 = "goto_position: malloc ERROR";
                  uVar5 = 3;
                  goto LAB_000219b6;
                }
                uVar5 = robot_config._20_4_;
                *(float *)robot_config._20_4_ = fVar15;
                *(float *)(uVar5 + 4) = fVar14;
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
  iVar2 = cJSON_HasObjectItem(param_1,"planning_rect_x");
  if (((iVar2 != 0) && (iVar2 = cJSON_HasObjectItem(param_1,"planning_rect_y"), iVar2 != 0)) &&
     (param_1 != 0)) {
    iVar2 = is_robot_moving();
    if (iVar2 == 0) {
      iVar2 = cJSON_GetObjectItem(param_1,"planning_rect_x");
      iVar3 = cJSON_GetObjectItem(param_1,"planning_rect_y");
      if (((iVar2 != 0) && (*(int *)(iVar2 + 0xc) == 0x20)) &&
         ((iVar3 != 0 && (*(int *)(iVar3 + 0xc) == 0x20)))) {
        iVar4 = cJSON_GetArraySize(iVar2);
        iVar7 = cJSON_GetArraySize(iVar3);
        if (iVar4 == iVar7) {
          if (iVar4 == 0) {
            if (robot_config._24_4_ != 0) {
              free((void *)robot_config._24_4_);
              pcVar10 = "clear zone clean";
              robot_config._24_4_ = 0;
              uVar5 = 1;
              goto LAB_0002158c;
            }
          }
          else {
            robot_config_mutex_lock();
            if (iVar4 < 0) {
              iVar4 = iVar4 + 3;
            }
            iVar4 = iVar4 >> 2;
            sys_log(1,"zone clean: %d",iVar4);
            if ((robot_config._24_4_ != 0) && (*(int *)robot_config._24_4_ != iVar4)) {
              free((void *)robot_config._24_4_);
              robot_config._24_4_ = 0;
            }
            if ((robot_config._24_4_ == 0) &&
               (robot_config._24_4_ = malloc(iVar4 * 0x20 + 4),
               (void *)robot_config._24_4_ == (void *)0x0)) {
              sys_log(3,"zone clean: malloc ERROR");
            }
            else {
              *(int *)robot_config._24_4_ = iVar4;
              memset(&DAT_00049e1c,0,0x400);
              iVar9 = iVar4 * 0x10 + 8;
              DAT_00049e1c._0_1_ = (undefined1)iVar9;
              DAT_00049e1c._1_1_ = (undefined1)((uint)iVar9 >> 8);
              DAT_00049e1c._2_2_ = (undefined2)((uint)iVar9 >> 0x10);
              local_40 = 3;
              iVar7 = 0;
              DAT_00049e20 = iVar4;
              while (iVar7 < iVar4) {
                iVar6 = cJSON_GetArrayItem(iVar2,iVar7 << 2);
                if ((iVar6 == 0) || (*(int *)(iVar6 + 0xc) != 8)) break;
                iVar11 = iVar7 * 0x20;
                uVar5 = VectorSignedToFloat(*(undefined4 *)(iVar6 + 0x14),
                                            (byte)(in_fpscr >> 0x16) & 3);
                *(undefined4 *)(&DAT_00049e24 + iVar7 * 0x10) = uVar5;
                *(undefined4 *)(robot_config._24_4_ + iVar11 + 4) = uVar5;
                iVar6 = cJSON_GetArrayItem(iVar3,iVar7 << 2);
                if ((iVar6 == 0) || (*(int *)(iVar6 + 0xc) != 8)) break;
                iVar6 = *(int *)(iVar6 + 0x14);
                uVar5 = VectorSignedToFloat(-iVar6,(byte)(in_fpscr >> 0x16) & 3);
                (&DAT_00049e28)[iVar7 * 4] = uVar5;
                uVar5 = VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
                *(undefined4 *)(robot_config._24_4_ + iVar11 + 8) = uVar5;
                iVar6 = cJSON_GetArrayItem(iVar2,local_40 + -2);
                if ((iVar6 == 0) || (*(int *)(iVar6 + 0xc) != 8)) break;
                uVar5 = VectorSignedToFloat(*(undefined4 *)(iVar6 + 0x14),
                                            (byte)(in_fpscr >> 0x16) & 3);
                *(undefined4 *)(robot_config._24_4_ + iVar11 + 0xc) = uVar5;
                iVar6 = cJSON_GetArrayItem(iVar3,local_40 + -2);
                if ((iVar6 == 0) || (*(int *)(iVar6 + 0xc) != 8)) break;
                uVar5 = VectorSignedToFloat(*(undefined4 *)(iVar6 + 0x14),
                                            (byte)(in_fpscr >> 0x16) & 3);
                *(undefined4 *)(robot_config._24_4_ + iVar11 + 0x10) = uVar5;
                iVar6 = cJSON_GetArrayItem(iVar2,local_40 + -1);
                if ((iVar6 == 0) || (*(int *)(iVar6 + 0xc) != 8)) break;
                iVar11 = iVar7 * 0x20;
                uVar5 = VectorSignedToFloat(*(undefined4 *)(iVar6 + 0x14),
                                            (byte)(in_fpscr >> 0x16) & 3);
                (&DAT_00049e2c)[iVar7 * 4] = uVar5;
                *(undefined4 *)(robot_config._24_4_ + iVar11 + 0x14) = uVar5;
                iVar6 = cJSON_GetArrayItem(iVar3,local_40 + -1);
                if ((iVar6 == 0) || (*(int *)(iVar6 + 0xc) != 8)) break;
                iVar6 = *(int *)(iVar6 + 0x14);
                uVar5 = VectorSignedToFloat(-iVar6,(byte)(in_fpscr >> 0x16) & 3);
                (&DAT_00049e30)[iVar7 * 4] = uVar5;
                uVar5 = VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
                *(undefined4 *)(robot_config._24_4_ + iVar11 + 0x18) = uVar5;
                iVar6 = cJSON_GetArrayItem(iVar2,local_40);
                if ((iVar6 == 0) || (*(int *)(iVar6 + 0xc) != 8)) break;
                uVar5 = VectorSignedToFloat(*(undefined4 *)(iVar6 + 0x14),
                                            (byte)(in_fpscr >> 0x16) & 3);
                *(undefined4 *)(robot_config._24_4_ + iVar11 + 0x1c) = uVar5;
                iVar6 = cJSON_GetArrayItem(iVar3,local_40);
                if ((iVar6 == 0) || (local_40 = local_40 + 4, *(int *)(iVar6 + 0xc) != 8)) break;
                uVar5 = VectorSignedToFloat(*(undefined4 *)(iVar6 + 0x14),
                                            (byte)(in_fpscr >> 0x16) & 3);
                *(undefined4 *)(robot_config._24_4_ + iVar11 + 0x20) = uVar5;
                sys_log(1,"zone clean[%d]: [(%.2f, %.2f), (%.2f, %.2f)]",iVar7,
                        *(float *)(&DAT_00049e24 + iVar7 * 0x10),
                        (double)*(float *)(&DAT_00049e24 + iVar7 * 0x10),
                        (double)(float)(&DAT_00049e28)[iVar7 * 4],
                        (double)(float)(&DAT_00049e2c)[iVar7 * 4],
                        (double)(float)(&DAT_00049e30)[iVar7 * 4]);
                iVar7 = iVar7 + 1;
              }
              iVar2 = send_msg_to_hoslam_app(4,&DAT_00049e1c,iVar9);
              if (iVar2 == 0) {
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
      pcVar10 = "zone clean at moving state";
      uVar5 = 2;
LAB_0002158c:
      sys_log(uVar5,pcVar10);
    }
  }
  iVar2 = cJSON_HasObjectItem(param_1,"forbidden_zone_x");
  if (((iVar2 == 0) || (iVar2 = cJSON_HasObjectItem(param_1,"forbidden_zone_y"), iVar2 == 0)) &&
     (iVar2 = cJSON_HasObjectItem(param_1,"forbidden_zone_info"), iVar2 == 0)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
    DAT_0004a244 = 1;
    FUN_0001ec74(param_1);
  }
  iVar2 = cJSON_HasObjectItem(param_1,"laser_wall_line_x");
  if ((iVar2 == 0) || (iVar2 = cJSON_HasObjectItem(param_1,"laser_wall_line_y"), iVar2 == 0)) {
    if (!bVar1) goto LAB_00021d7e;
  }
  else {
    DAT_0004a245 = 1;
    FUN_0001fb84(param_1);
  }
  send_msg_to_hoslam_app(0x10,0);
LAB_00021d7e:
  iVar2 = cJSON_HasObjectItem(param_1,"selected_zone");
  if (((iVar2 != 0) && (param_1 != 0)) &&
     ((iVar2 = cJSON_GetObjectItem(param_1,"selected_zone"), iVar2 != 0 &&
      (*(int *)(iVar2 + 0xc) == 0x20)))) {
    iVar3 = cJSON_GetArraySize();
    robot_config_mutex_lock();
    __size = iVar3 * 0x10 + 4;
    sys_log(1,"select clean num: %d",iVar3);
    memset(&DAT_00049e1c,0,0x400);
    DAT_00049e1c._0_1_ = (undefined1)__size;
    DAT_00049e1c._1_1_ = (undefined1)(__size >> 8);
    DAT_00049e1c._2_2_ = (undefined2)(__size >> 0x10);
    DAT_00049e20 = iVar3;
    for (iVar4 = 0; iVar4 < iVar3; iVar4 = iVar4 + 1) {
      uVar5 = cJSON_GetArrayItem(iVar2,iVar4);
      iVar9 = iVar4 * 0x10;
      iVar7 = cJSON_GetObjectItem(uVar5,"room_id");
      uVar8 = *(undefined4 *)(iVar7 + 0x14);
      (&DAT_00049e28)[iVar4 * 4] = iVar4;
      *(undefined4 *)(&DAT_00049e24 + iVar9) = uVar8;
      iVar7 = cJSON_GetObjectItem(uVar5,"times");
      if (iVar7 == 0) {
        pcVar10 = "###clean_count = %d\n";
        *(undefined1 *)(&DAT_00049e2c + iVar4 * 4) = 1;
        *(undefined1 *)((int)&DAT_00049e2c + iVar9 + 1) = 0;
        *(undefined1 *)((int)&DAT_00049e2c + iVar9 + 2) = 0;
        *(undefined1 *)((int)&DAT_00049e2c + iVar9 + 3) = 0;
      }
      else {
        pcVar10 = "clean_count = %d\n";
        (&DAT_00049e2c)[iVar4 * 4] = *(undefined4 *)(iVar7 + 0x14);
      }
      sys_log(1,pcVar10);
      sys_log(1,"select roomid[%d]: [clean_count = %d],order = %d",
              *(undefined4 *)(&DAT_00049e24 + iVar9),(&DAT_00049e2c)[iVar4 * 4],
              (&DAT_00049e28)[iVar4 * 4]);
    }
    iVar2 = send_msg_to_hoslam_app(0x40,&DAT_00049e1c,iVar3 * 0x10 + 8);
    if (iVar2 == 0) {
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

