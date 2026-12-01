
undefined4 recv_packet(undefined4 param_1,uint *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  byte bVar4;
  int *__dest;
  int iVar5;
  byte *data;
  char *pcVar6;
  undefined1 uVar7;
  uint __size;
  float *pfVar8;
  uint uVar9;
  uint *__src;
  uint uVar10;
  int iVar11;
  uint __size_00;
  int va2;
  byte local_a9;
  float local_a8;
  float local_a4;
  undefined4 local_a0;
  uint local_9c;
  uint local_98;
  uint local_94;
  uint local_90;
  uint local_8c;
  uint local_88;
  uint local_84;
  uint local_80;
  uint local_7c;
  uint local_78;
  uint local_74;
  uint local_70;
  char acStack_6c [40];
  uint local_44;
  uint local_40;
  
  uVar9 = *param_2;
  switch(param_1) {
  case 3:
    if ((char)param_2[1] == -0x56) {
      uVar9 = (uint)*(byte *)((int)param_2 + 5);
      bVar4 = *(byte *)((int)param_2 + 6);
      bVar1 = *(byte *)((int)(param_2 + 1) + uVar9 + 2);
      local_a9 = packet_checksum((uchar *)(param_2 + 1));
      if (bVar1 == local_a9) {
        if (bVar4 == 0x21) {
          sys_log(1,"request to get voice version");
          FUN_00018068();
          return 0;
        }
        if (0x21 < bVar4) {
          if (bVar4 != 0x24) {
            if (bVar4 < 0x25) {
              if (bVar4 != 0x22) {
                if (bVar4 == 0x23) {
                  sys_log(1,"request to wifi connection test");
                  wifi_app_factory_wifi_connection_test((int)param_2 + 7,(int)param_2 + 0x27);
                  return 0;
                }
                return 0;
              }
              if (uVar9 != 2) {
                return 0;
              }
              local_a9 = *(byte *)((int)param_2 + 7);
              if (local_a9 != 0xff) {
                wifi_app_voice_volume_set((uint)local_a9);
                report_voice_config();
                return 0;
              }
              local_a9 = wifi_app_voice_volume_get();
              uVar9 = 1;
              data = &local_a9;
LAB_000189e6:
              send_packet(bVar4,data,uVar9);
              return 0;
            }
            if (bVar4 == 0x33) {
              sys_log(0,"CMD_GET_CLI_DATA");
              read_cli_para_float_value(&local_a8,&local_a4,&local_a0);
              iVar5 = (int)(local_a8 * 1e+06);
              iVar11 = (int)(local_a4 * 1e+06);
              va2 = (int)(local_a0 * 1e+06);
              sys_log(1,"gryo = %u, laser = %u, tof = %u",iVar5,iVar11,va2);
              sys_log(1,"gryod = %d, laser = %d, tof = %d",iVar5,iVar11,va2);
              DAT_00049ce1 = (undefined1)((uint)iVar5 >> 0x18);
              DAT_00049ce4 = (undefined1)iVar5;
              DAT_00049ce2 = (undefined1)((uint)iVar5 >> 0x10);
              DAT_00049ce3 = (undefined1)((uint)iVar5 >> 8);
              DAT_00049ce8 = (undefined1)iVar11;
              DAT_00049ce5 = (undefined1)((uint)iVar11 >> 0x18);
              DAT_00049cec = (undefined1)va2;
              DAT_00049ce6 = (undefined1)((uint)iVar11 >> 0x10);
              DAT_00049ce7 = (undefined1)((uint)iVar11 >> 8);
              DAT_00049ce9 = (undefined1)((uint)va2 >> 0x18);
              DAT_00049cea = (undefined1)((uint)va2 >> 0x10);
              DAT_00049ceb = (undefined1)((uint)va2 >> 8);
              iVar5 = 0;
              do {
                iVar11 = iVar5 + 1;
                printf("packet_buffer[%d] = %d\n",iVar5,(uint)(byte)(&DAT_00049ce1)[iVar5]);
                iVar5 = iVar11;
              } while (iVar11 != 0xc);
              data = &DAT_00049ce1;
              bVar4 = 0x33;
              uVar9 = 0xc;
              goto LAB_000189e6;
            }
            if (bVar4 == 0xff) {
              FUN_00017a50((int)param_2 + 7,uVar9 - 1);
              return 0;
            }
            if (bVar4 != 0x25) {
              return 0;
            }
            local_a9 = *(byte *)((int)param_2 + 7);
            if (local_a9 != 1) {
              return 0;
            }
            DAT_00049a0c = 1;
            set_clean_finish_state('\x01');
            wifi_app_msg_send_current_map_updated();
            iVar5 = 0x2c;
            goto LAB_0001861e;
          }
          local_a9 = *(byte *)((int)param_2 + 7);
          if (local_a9 == 1) {
            wifi_app_msg_send(0x24,(void *)0x0,(void *)0x0);
            return 0;
          }
          if (local_a9 != 2) {
            return 0;
          }
          uVar9 = (uint)(byte)param_2[2];
          if (uVar9 != 0xff) {
            bVar4 = *(byte *)((int)param_2 + 9);
            sys_log(1,"recv factory test result: 0x%02X %d",uVar9,(uint)bVar4);
            wifi_app_msg_save_factory_test_result(uVar9,(uint)bVar4);
            return 0;
          }
          pcVar6 = "ignore invalid test item";
          iVar5 = 2;
          local_a9 = 2;
          goto LAB_00018a46;
        }
        if (bVar4 == 9) {
          sys_log(1,"request to factory test");
          local_a9 = *(byte *)((int)param_2 + 7);
          wifi_app_factory_test(local_a9);
          return 0;
        }
        if (9 < bVar4) {
          if (bVar4 == 10) {
            sys_log(0,"recv packet : cmd = %d,length = %d",10,uVar9);
            if (uVar9 == 3) {
              uVar7 = 0;
            }
            else {
              if (uVar9 != 4) {
                return 0;
              }
              uVar7 = *(undefined1 *)((int)param_2 + 9);
            }
            wifi_app_voice_play(*(undefined1 *)((int)param_2 + 7),(char)param_2[2],uVar7);
            return 0;
          }
          if (bVar4 != 0xc) {
            return 0;
          }
          sys_log(0,"gei sys & appserver type");
          sys_get_system_version((int *)&DAT_00049cd8,&DAT_00049cd9);
          uVar9 = 9;
          data = &DAT_00049cd8;
          goto LAB_000189e6;
        }
        if (bVar4 != 6) {
          if (bVar4 == 7) {
            sys_log(1,"wifi config start");
            DAT_00049c3c = 1;
            wifi_app_msg_send(7,(void *)0x0,(void *)0x0);
            inform_wifi_state(2);
            return 0;
          }
          return 0;
        }
        memset(&local_a0,0,100);
        DAT_00049cc8 = BITCAST(float, (uint)*(byte *)((int)param_2 + 10));
        if (((robot_config._12_4_ == 0) || (1 < BITCAST(int, DAT_00049cc8) - 1U)) &&
           (DAT_00049cc8 == 2.10195e-44)) {
          send_choice_clean_flag = 1;
        }
        local_a0 = DAT_00049cc8;
        if (send_choice_clean_flag != 0) {
          robot_config_mutex_lock();
          if ((0xf < BITCAST(uint, local_a0)) || (-1 < (int)((0x8016U >> (BITCAST(uint, local_a0) & 0xff)) << 0x1f)))
          {
            send_choice_clean_flag = 0;
            free((void *)robot_config._44_4_);
            robot_config._44_4_ = 0;
            sys_log(1,"clear save select clean");
          }
          robot_config_mutex_unlock();
        }
        robot_work_state = local_a0;
        local_98 = (uint)*(byte *)((int)param_2 + 0xb);
        if (local_98 == 0xb) {
          robot_config[0x10] = 1;
        }
        local_9c = (uint)(byte)param_2[3];
        if (local_9c == 0xb) {
          robot_config[0x10] = 3;
        }
        local_70 = (uint)*(byte *)((int)param_2 + 0xd);
        if (((local_70 != 2) && (local_70 != 3)) && (local_70 != 1)) {
          local_70 = 0;
        }
        local_90 = (uint)*(byte *)((int)param_2 + 0xe);
        local_8c = (uint)*(byte *)((int)param_2 + 0xf);
        local_74 = (uint)*(byte *)((int)param_2 + 0x1f);
        local_94 = (uint)(byte)param_2[8];
        local_7c = (uint)*(ushort *)((int)param_2 + 0x21);
        local_78 = (uint)*(ushort *)((int)param_2 + 0x23);
        snprintf(acStack_6c,0x28,"%d.%02d.%02d",(uint)*(byte *)((int)param_2 + 0x25),
                 (uint)*(byte *)((int)param_2 + 0x26),(uint)*(byte *)((int)param_2 + 0x27));
        local_88 = (uint)*(byte *)((int)param_2 + 0x29);
        local_84 = (uint)*(byte *)((int)param_2 + 0x2a);
        local_80 = (uint)(*(char *)((int)param_2 + 0x2b) != '\x01');
        local_44 = (uint)(byte)param_2[0xb];
        local_40 = (uint)*(byte *)((int)param_2 + 0x42);
        if (DAT_00049a0d != '\0') {
          local_a0 = 9.80909e-44;
        }
        if (system_info_init == 0) {
          system_info_init = 1;
          memset(robot_config,0,0x44);
          memset(&DAT_00049a28,0,0x14);
          iVar5 = pthread_mutex_init((pthread_mutex_t *)&DAT_00049a10,(pthread_mutexattr_t *)0x0);
          if (iVar5 != 0) {
            pcVar6 = "init robot_config_mutex error";
            goto LAB_00018568;
          }
          send_msg_to_hoslam_app(0x2b,(void *)0x0,0);
          sys_shell("echo \"app.afw:       %s\" > %s",acStack_6c,"/root/app_server/version");
          sys_shell("echo \"app_server:    %s\" >> %s","V3.0.12 23/7/27","/root/app_server/version")
          ;
          if (DAT_00049ca8 != '\0') {
            sys_shell("echo \"fwversion:     %s\" >> %s",&DAT_00049ca8,"/root/app_server/version");
          }
        }
        iVar5 = memcmp(&local_a0,&DAT_00049c44,100);
        if (iVar5 == 0) {
          return 0;
        }
        if (((DAT_00049cd0 == '\0') && (local_a0 == 4.2039e-44)) && (DAT_00049c44 != 0x1e)) {
          DAT_00049cd0 = '\x01';
        }
        if (DAT_00049cd0 != '\0') {
          send_msg_to_hoslam_app(0x2c,(void *)0x0,0);
          sys_log(1,"seat charge get working rooms");
          DAT_00049cd0 = '\x01';
        }
        if (DAT_00049c5c == 0) {
          if (local_88 == 1) goto LAB_000187c8;
        }
        else if ((DAT_00049c5c == 1) && (local_88 == 0)) {
LAB_000187c8:
          wifi_app_voice_enable_set((uchar)DAT_00049c5c);
        }
        memcpy(&DAT_00049c44,&local_a0,100);
        sys_log(1,
                "state:%d battery:%d area:%d time:%d errno:%d fan:%d water:%d con_clean:%d y_type_mop:%d dnd_mode:%d obstacles_cross:%d cliff_detect:%d fan_precent : %d"
                ,BITCAST(int, local_a0),local_94,local_7c,local_78,local_74,local_9c,local_98,local_90,
                local_8c,local_88,local_84,local_80,local_40);
        if (local_a0 == 5.60519e-45) {
          if (local_70 == 0) goto LAB_000188ae;
          if (DAT_00049a00 == 2) {
LAB_000188d6:
            if (local_70 == 3) {
              send_msg_to_hoslam_app(8,(void *)0x0,0);
              sys_shell("%s stop","/root/etc/init.d/S00voice");
              sys_shell("%s stop","/root/etc/init.d/S99daemon");
              sys_shell("%s stop","/root/etc/init.d/S70yg");
              sys_shell("killall -9 wpa_supplicant");
              sys_shell("killall -9 udhcpc");
              sys_shell("killall -9 hostapd");
              sys_shell("killall -9 udhcpd");
              sys_shell("%s stop","/root/etc/init.d/S61network");
              pcVar6 = "/root/etc/init.d/S60wifi";
LAB_00018898:
              sys_shell("%s stop",pcVar6);
              FUN_00017de4();
            }
          }
          else {
            if (local_70 == 2) {
              send_msg_to_hoslam_app(8,(void *)0x0,0);
              pcVar6 = "/root/etc/init.d/S00voice";
              goto LAB_00018898;
            }
            if (DAT_00049a00 != 3) goto LAB_000188d6;
          }
          DAT_00049a00 = local_70;
          sys_log(1,"enter powersave: %d",local_70);
          goto LAB_000188ae;
        }
        if (DAT_00049a00 == 0) goto LAB_000188ae;
        if (DAT_00049a00 == 2) {
          FUN_00017db4();
          pcVar6 = "/root/etc/init.d/S00voice";
LAB_00018930:
          sys_shell("%s start",pcVar6);
        }
        else if (DAT_00049a00 == 3) {
          FUN_00017db4();
          sys_shell("%s start","/root/etc/init.d/S00voice");
          sys_shell("%s start","/root/etc/init.d/S60wifi");
          sys_shell("%s start","/root/etc/init.d/S61network");
          sys_shell("%s start","/root/etc/init.d/S70yg");
          pcVar6 = "/root/etc/init.d/S99daemon";
          goto LAB_00018930;
        }
        sys_log(1,"exit powersave: %d",DAT_00049a00);
        DAT_00049a00 = 0;
LAB_000188ae:
        if ((DAT_00049cd4 == 0) && (iVar5 = sys_is_process_exist("ygclient"), iVar5 != 0)) {
          DAT_00049cd4 = 1;
        }
        if (DAT_00049cd4 == 1) {
          report_robot_state();
          return 0;
        }
        return 0;
      }
      pcVar6 = "recv packet checksum ERROR";
      goto LAB_00018584;
    }
    pcVar6 = "recv packet header ERROR";
LAB_00018568:
    iVar5 = 3;
    goto LAB_00018a46;
  case 7:
    sys_log(1,"clear map");
    robot_config._0_4_ = 1;
    robot_config._48_4_ = 0;
    robot_config_mutex_lock();
    if (robot_config._32_4_ == 0) {
      if (robot_config._40_4_ != 0) goto LAB_00018be2;
    }
    else {
      free((void *)robot_config._32_4_);
      robot_config._32_4_ = 0;
      sys_log(1,"clear virtual wall");
LAB_00018be2:
      if (robot_config._40_4_ != 0) {
        free((void *)robot_config._40_4_);
        robot_config._40_4_ = 0;
        sys_log(1,"clear forbidden zone");
      }
      wifi_app_msg_send_map_config();
    }
    if (robot_config._24_4_ != 0) {
      free((void *)robot_config._24_4_);
      robot_config._24_4_ = 0;
      sys_log(1,"clear zone clean");
      wifi_app_msg_send_zone_clean();
    }
    robot_config_mutex_unlock();
    clear_working_rooms();
    break;
  case 9:
    sys_log(1,"hoslam wakeup");
    FUN_00017db4();
    iVar5 = 9;
    goto LAB_0001861e;
  case 10:
    iVar5 = get_rep_virtual_wall();
    if ((iVar5 != 0) || (iVar5 = get_rep_fobidden(), iVar5 != 0)) {
      wifi_app_msg_send_map_config_result(uVar9,param_2 + 1);
    }
    break;
  case 0xb:
    FUN_00017de4();
    break;
  case 0x11:
    __src = param_2 + 1;
    if (u_log_flag != '\0') {
      send_log_virtual_fobidden_wall(__src,uVar9);
    }
    if (3 < uVar9) {
      sys_log(1,"recv virtual wall: %d",param_2[1]);
      uVar10 = param_2[1];
      __size = uVar10 * 0x14 + 4;
      if (uVar9 < __size) {
        __size_00 = __size;
LAB_00018c4e:
        sys_log(3,"ERROR len: %d-%d",uVar9,__size_00);
        return 0;
      }
      if (uVar9 - __size < 4) goto LAB_00018c2a;
      sys_log(1,"recv forbidden zone: %d",__src[uVar10 * 5 + 1]);
      __size_00 = __src[uVar10 * 5 + 1] * 0x24 + 4;
      if (uVar9 - __size < __size_00) goto LAB_00018c4e;
      robot_config_mutex_lock();
      if (robot_config._32_4_ != 0) {
        free((void *)robot_config._32_4_);
      }
      robot_config._32_4_ = malloc(__size);
      if ((void *)robot_config._32_4_ == (void *)0x0) {
        pcVar6 = "virtual wall: malloc ERROR";
LAB_00018c9a:
        sys_log(3,pcVar6);
      }
      else {
        memcpy((void *)robot_config._32_4_,__src,__size);
        if (robot_config._40_4_ != 0) {
          free((void *)robot_config._40_4_);
        }
        __dest = malloc(__size_00);
        robot_config._40_4_ = __dest;
        if (__dest == (int *)0x0) {
          pcVar6 = "forbidden zone: malloc ERROR";
          goto LAB_00018c9a;
        }
        memcpy(__dest,__src + uVar10 * 5 + 1,__size_00);
        sys_log(1,"robot_config.forbidden_class_zone.count = %d",*__dest);
        if (robot_config._0_4_ == 1) {
          robot_config._0_4_ = 0;
        }
      }
      wifi_app_msg_send_map_config();
      uVar2 = robot_config._32_4_;
      pfVar8 = (float *)(robot_config._32_4_ + 8);
      uVar9 = 0;
      while( true ) {
        uVar3 = robot_config._40_4_;
        if (*(uint *)uVar2 <= uVar9) break;
        sys_log(1,"virtual wall[%d]: [(%.2f, %.2f), (%.2f, %.2f)]",uVar9,*(uint *)uVar2,
                (double)*pfVar8,(double)pfVar8[1],(double)pfVar8[2],(double)pfVar8[3]);
        pfVar8 = pfVar8 + 5;
        uVar9 = uVar9 + 1;
      }
      pfVar8 = (float *)(robot_config._40_4_ + 8);
      sys_log(1,"zone.count = %d",*(int *)robot_config._40_4_);
      uVar9 = 0;
      while( true ) {
        if (*(uint *)uVar3 <= uVar9) break;
        sys_log(1,"forbidden zone[%d]: [(%.2f, %.2f), (%.2f, %.2f), (%.2f, %.2f), (%.2f, %.2f)]",
                uVar9,*(uint *)uVar3,(double)*pfVar8,(double)pfVar8[1],(double)pfVar8[2],
                (double)pfVar8[3],(double)pfVar8[4],(double)pfVar8[5],(double)pfVar8[6],
                (double)pfVar8[7]);
        pfVar8 = pfVar8 + 9;
        uVar9 = uVar9 + 1;
      }
      goto LAB_00018cd4;
    }
LAB_00018c2a:
    pcVar6 = "ERROR len: %d";
    goto LAB_00018c2e;
  case 0x13:
    FUN_00017bb4(param_2 + 1,uVar9);
    break;
  case 0x15:
    wifi_app_msg_send_current_map_id(uVar9,param_2 + 1);
    break;
  case 0x17:
    wifi_app_msg_send_current_map_file(uVar9,param_2 + 1);
    break;
  case 0x19:
    wifi_app_msg_send_set_map_result(uVar9,param_2 + 1);
    break;
  case 0x1b:
    wifi_app_msg_del_id_result(uVar9,param_2 + 1);
    break;
  case 0x1c:
    uVar9 = param_2[1];
    uVar10 = param_2[2];
    sys_log(1,"recv get robot map result: %d,map_count = %d",uVar9,uVar10);
    if (uVar9 == 0) {
      map_id_info[4] = (char)uVar10;
      iVar11 = 0;
      for (iVar5 = 0; iVar5 < (int)uVar10; iVar5 = iVar5 + 1) {
        uVar9 = param_2[3];
        if ((char)param_2[4] == '\0') {
          map_id_info[(iVar5 - iVar11) + 5] = (char)uVar9;
          sys_log(1,"recv get allt robot map id: %d",uVar9 & 0xff);
        }
        else {
          iVar11 = 1;
          map_id_info._0_4_ = uVar9;
          sys_log(1,"recv get current robot map id: %d",uVar9);
        }
        param_2 = param_2 + 4;
      }
      return 0;
    }
    goto LAB_00018e18;
  case 0x20:
    if (uVar9 != 4) {
      return 0;
    }
    uVar9 = param_2[1];
    iVar5 = 2;
    pcVar6 = "recv rooms segment result: %d";
    goto LAB_00018fda;
  case 0x22:
  case 0x2e:
    if (uVar9 == 4) {
      FUN_00017e44(param_2[1]);
    }
    break;
  case 0x24:
    uVar9 = param_2[1];
    pcVar6 = "recv rooms split result: %d";
    goto LAB_00018ff0;
  case 0x25:
    if (uVar9 != 4) {
      return 0;
    }
    uVar9 = param_2[1];
    pcVar6 = "recv rooms merge result: %d";
LAB_00018ff0:
    sys_log(1,pcVar6,uVar9);
    if ((int)uVar9 < 0) goto LAB_00018ffa;
    goto LAB_00018fe0;
  case 0x28:
    if (uVar9 != 4) {
      return 0;
    }
    uVar9 = param_2[1];
    iVar5 = 1;
    pcVar6 = "recv rooms clear result: %d";
LAB_00018fda:
    sys_log(iVar5,pcVar6,uVar9);
    if (uVar9 != 0) {
LAB_00018ffa:
      wifi_app_msg_send_zone_operate_result(uVar9);
      return 0;
    }
LAB_00018fe0:
    iVar5 = 0x2d;
    goto LAB_0001861e;
  case 0x2b:
    if (uVar9 != 4) {
      pcVar6 = "recv_map_editable_flag: len ERROR";
      goto LAB_00018568;
    }
    uVar9 = param_2[1];
    sys_log(1,"recv_map_editable_flag: %d",uVar9);
    robot_config_mutex_lock();
    if (uVar9 == 0) {
      robot_config._48_4_ = 1;
    }
    else {
      robot_config._48_4_ = 0;
      room_mode_flag = 0;
      sys_log(1," clear room_mode_flag = %d",0);
      sys_write_customzation_switch(room_mode_flag);
      wifi_app_msg_send_zone_enable();
    }
LAB_00018cd4:
    robot_config_mutex_unlock();
    break;
  case 0x2c:
    wifi_app_msg_send_working_v2_rooms(uVar9,param_2 + 1);
    break;
  case 0x2d:
    wifi_app_msg_send_editing_v2_rooms(uVar9,param_2 + 1);
    break;
  case 0x2f:
    sys_log(3,"MSG_ROOMS_GET_CURRENT_ROOM");
    uVar10 = param_2[1];
    uVar9 = 0;
    sys_log(3,"recv rooms set result: %d",uVar10);
    local_a0 = 4.2039e-45;
    local_9c = 0;
    if (room_mode_flag == 1) {
      if (BITCAST(int, robot_work_state) - 0xbU < 2) {
        for (; uVar9 < (uint)robot_config._60_4_; uVar9 = uVar9 + 1) {
          iVar5 = robot_config._64_4_ + uVar9 * 0x17c;
          if (uVar10 == *(uint *)(robot_config._64_4_ + uVar9 * 0x17c)) {
            local_a0 = BITCAST(float, CONCAT13(*(char *)(iVar5 + 0x1a) == '\0',
                                       CONCAT12(*(undefined1 *)(iVar5 + 0x19),
                                                CONCAT11(*(undefined1 *)(iVar5 + 0x18),
                                                         (char)local_a0))));
            local_9c = CONCAT31(local_9c._1_3_,*(undefined1 *)(iVar5 + 0x1b));
            send_packet('%',&local_a0,5);
            sys_log(0,"KEY = %d,strategy id = %d,fan = %d,water = %d,y_mod = %d, ground = %d",uVar10
                    ,BITCAST(uint, local_a0) & 0xff,BITCAST(uint, local_a0) >> 8 & 0xff,BITCAST(uint, local_a0) >> 0x10 & 0xff,
                    BITCAST(uint, local_a0) >> 0x18,local_9c & 0xff);
          }
        }
        sys_log(0,"send robot_config.edit_data.count = %d",robot_config._60_4_);
      }
      sys_log(3,"robot_work_state = %d, room_mode_flag=%d",BITCAST(int, robot_work_state),
              (uint)room_mode_flag);
    }
    uVar9 = (uint)room_mode_flag;
    pcVar6 = "room_mode_flag=%d";
LAB_00018c2e:
    iVar5 = 3;
    goto LAB_00018c30;
  case 0x33:
    uVar9 = param_2[1];
    pcVar6 = "MSG_GET_GRIDMAP_DATA_TYPE = %d";
    goto LAB_00019122;
  case 0x35:
    if (u_log_flag != '\0') {
      write_u_log(param_2);
    }
    break;
  case 0x40:
    wifi_app_msg_send_choice_clean_result(uVar9,param_2 + 1);
    break;
  case 0x41:
    sys_log(1,"recv set default result");
    if (uVar9 != 4) {
      return 0;
    }
    uVar9 = param_2[1];
    pcVar6 = "recv set default result: %d";
    goto LAB_00019122;
  case 0x42:
    sys_log(1,"recv set default result");
    if (uVar9 != 4) {
      return 0;
    }
    uVar9 = param_2[1];
    pcVar6 = "recv set restore result: %d";
LAB_00019122:
    iVar5 = 1;
LAB_00018c30:
    sys_log(iVar5,pcVar6,uVar9);
    break;
  case 0x45:
    uVar9 = param_2[1];
    uVar10 = param_2[2];
    sys_log(1,"recv get robot map result: %d,map_count = %d",uVar9,uVar10);
    if (uVar9 == 0) {
      param_2 = param_2 + 7;
      map_id_info[4] = (char)uVar10;
      sys_shell("mkdir %s","/tmp/local_map/");
      iVar11 = 0;
      for (iVar5 = 0; iVar5 < (int)uVar10; iVar5 = iVar5 + 1) {
        uVar9 = param_2[-4];
        if ((char)param_2[-3] == '\0') {
          map_id_info[(iVar5 - iVar11) + 5] = (char)uVar9;
          sys_log(1,"recv get all robot map id: %d,path = %s",uVar9 & 0xff,param_2);
          prase_totol_map_data(param_2,param_2[-4]);
        }
        else {
          iVar11 = 1;
          map_id_info._0_4_ = uVar9;
          sys_log(1,"recv get current robot map id: %d",uVar9);
          prase_totol_map_data(param_2,param_2[-4]);
        }
        param_2 = param_2 + 0x24;
      }
      wifi_file_info(map_id_info._0_4_,map_id_info._4_4_,map_id_info._8_4_);
      sys_shell("rm /tmp/map_*");
      sys_shell("tar -c -C /tmp -f /tmp/local_map.tar %s","local_map");
      sys_shell("gzip /tmp/local_map.tar");
      sys_shell("rm -rf %s /tmp/local_map.tar","/tmp/local_map/");
      strcpy((char *)&local_a0,"/tmp/local_map.tar.gz");
      iVar5 = access((char *)&local_a0,4);
      if (iVar5 == 0) {
        wifi_app_send_msg_totol_map("/tmp/local_map.tar.gz");
        return 0;
      }
      return 0;
    }
LAB_00018e18:
    pcVar6 = "recv get robot map result error";
LAB_00018584:
    iVar5 = 2;
LAB_00018a46:
    sys_log(iVar5,pcVar6);
    break;
  case 0x50:
    sys_log(1,"recv segment finish get map");
    send_msg_to_hoslam_app(0x2c,(void *)0x0,0);
    iVar5 = 0x10;
LAB_0001861e:
    send_msg_to_hoslam_app(iVar5,(void *)0x0,0);
  }
  return 0;
}

