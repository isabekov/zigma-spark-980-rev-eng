// rea decompile_all
// name: recv_packet
// address: 0x184b0
// body: available
// range: 0x184b0-0x184c3 inclusive
// range: 0x18560-0x187cd inclusive
// range: 0x1882c-0x18b1d inclusive
// range: 0x18b94-0x18e5f inclusive
// range: 0x18eb8-0x1917d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 recv_packet(undefined4 param_1,uint *param_2)

{
  byte bVar1;
  char cVar2;
  undefined4 uVar3;
  byte bVar4;
  undefined4 *__dest;
  int iVar5;
  undefined4 uVar6;
  char *pcVar7;
  undefined1 uVar8;
  uint __size;
  float *pfVar9;
  uint uVar10;
  uint *__src;
  uint uVar11;
  int iVar12;
  uint __size_00;
  int iVar13;
  char local_a9;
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
  
  uVar10 = *param_2;
  switch(param_1) {
  case 3:
    if ((char)param_2[1] == -0x56) {
      uVar11 = (uint)*(byte *)((int)param_2 + 5);
      bVar4 = *(byte *)((int)param_2 + 6);
      bVar1 = *(byte *)((int)param_2 + uVar11 + 6);
      uVar10 = FUN_00017a32();
      local_a9 = (char)uVar10;
      if (bVar1 == uVar10) {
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
              if (uVar11 != 2) {
                return 0;
              }
              local_a9 = *(char *)((int)param_2 + 7);
              if (local_a9 != -1) {
                wifi_app_voice_volume_set();
                report_voice_config();
                return 0;
              }
              local_a9 = wifi_app_voice_volume_get();
              uVar6 = 1;
              pcVar7 = &local_a9;
LAB_000189e6:
              send_packet(bVar4,pcVar7,uVar6);
              return 0;
            }
            if (bVar4 == 0x33) {
              sys_log(0,"CMD_GET_CLI_DATA");
              read_cli_para_float_value(&local_a8,&local_a4,&local_a0);
              iVar5 = (int)(local_a8 * 1e+06);
              iVar12 = (int)(local_a4 * 1e+06);
              iVar13 = (int)(local_a0 * 1e+06);
              sys_log(1,"gryo = %u, laser = %u, tof = %u",iVar5,iVar12,iVar13);
              sys_log(1,"gryod = %d, laser = %d, tof = %d",iVar5,iVar12,iVar13);
              DAT_00049ce1 = (undefined1)((uint)iVar5 >> 0x18);
              DAT_00049ce4 = (undefined1)iVar5;
              DAT_00049ce2 = (undefined1)((uint)iVar5 >> 0x10);
              DAT_00049ce3 = (undefined1)((uint)iVar5 >> 8);
              DAT_00049ce8 = (undefined1)iVar12;
              DAT_00049ce5 = (undefined1)((uint)iVar12 >> 0x18);
              DAT_00049cec = (undefined1)iVar13;
              DAT_00049ce6 = (undefined1)((uint)iVar12 >> 0x10);
              DAT_00049ce7 = (undefined1)((uint)iVar12 >> 8);
              DAT_00049ce9 = (undefined1)((uint)iVar13 >> 0x18);
              DAT_00049cea = (undefined1)((uint)iVar13 >> 0x10);
              DAT_00049ceb = (undefined1)((uint)iVar13 >> 8);
              iVar5 = 0;
              do {
                iVar12 = iVar5 + 1;
                printf("packet_buffer[%d] = %d\n",iVar5,(uint)(byte)(&DAT_00049ce1)[iVar5]);
                iVar5 = iVar12;
              } while (iVar12 != 0xc);
              pcVar7 = &DAT_00049ce1;
              bVar4 = 0x33;
              uVar6 = 0xc;
              goto LAB_000189e6;
            }
            if (bVar4 == 0xff) {
              FUN_00017a50((int)param_2 + 7,uVar11 - 1);
              return 0;
            }
            if (bVar4 != 0x25) {
              return 0;
            }
            local_a9 = *(char *)((int)param_2 + 7);
            if (local_a9 != '\x01') {
              return 0;
            }
            DAT_00049a0c = 1;
            set_clean_finish_state();
            wifi_app_msg_send_current_map_updated();
            uVar6 = 0x2c;
            goto LAB_0001861e;
          }
          local_a9 = *(char *)((int)param_2 + 7);
          if (local_a9 == '\x01') {
            wifi_app_msg_send(0x24,0);
            return 0;
          }
          if (local_a9 != '\x02') {
            return 0;
          }
          cVar2 = (char)param_2[2];
          if (cVar2 != -1) {
            uVar8 = *(undefined1 *)((int)param_2 + 9);
            sys_log(1,"recv factory test result: 0x%02X %d",cVar2,uVar8);
            wifi_app_msg_save_factory_test_result(cVar2,uVar8);
            return 0;
          }
          pcVar7 = "ignore invalid test item";
          local_a9 = '\x02';
          uVar8 = 2;
          goto LAB_00018a46;
        }
        if (bVar4 == 9) {
          sys_log(1,"request to factory test");
          local_a9 = *(char *)((int)param_2 + 7);
          wifi_app_factory_test();
          return 0;
        }
        if (9 < bVar4) {
          if (bVar4 == 10) {
            sys_log(0,"recv packet : cmd = %d,length = %d",10,uVar11);
            if (uVar11 == 3) {
              uVar8 = 0;
            }
            else {
              if (uVar11 != 4) {
                return 0;
              }
              uVar8 = *(undefined1 *)((int)param_2 + 9);
            }
            wifi_app_voice_play(*(undefined1 *)((int)param_2 + 7),(char)param_2[2],uVar8);
            return 0;
          }
          if (bVar4 != 0xc) {
            return 0;
          }
          sys_log(0,"gei sys & appserver type");
          sys_get_system_version(&DAT_00049cd8);
          uVar6 = 9;
          pcVar7 = &DAT_00049cd8;
          goto LAB_000189e6;
        }
        if (bVar4 != 6) {
          if (bVar4 == 7) {
            sys_log(1,"wifi config start");
            DAT_00049c3c = 1;
            wifi_app_msg_send(7,0);
            inform_wifi_state(2);
            return 0;
          }
          return 0;
        }
        memset(&local_a0,0,100);
        DAT_00049cc8 = (float)(uint)*(byte *)((int)param_2 + 10);
        if (((robot_config._12_4_ == 0) || (1 < (int)DAT_00049cc8 - 1U)) &&
           (DAT_00049cc8 == 2.10195e-44)) {
          send_choice_clean_flag = 1;
        }
        local_a0 = DAT_00049cc8;
        if (send_choice_clean_flag != 0) {
          robot_config_mutex_lock();
          if ((0xf < (uint)local_a0) || (-1 < (int)((0x8016U >> ((uint)local_a0 & 0xff)) << 0x1f)))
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
            pcVar7 = "init robot_config_mutex error";
            goto LAB_00018568;
          }
          send_msg_to_hoslam_app(0x2b,0,0);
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
          send_msg_to_hoslam_app(0x2c,0);
          sys_log(1,"seat charge get working rooms");
          DAT_00049cd0 = '\x01';
        }
        if (DAT_00049c5c == 0) {
          if (local_88 == 1) goto LAB_000187c8;
        }
        else if ((DAT_00049c5c == 1) && (local_88 == 0)) {
LAB_000187c8:
          wifi_app_voice_enable_set();
        }
        memcpy(&DAT_00049c44,&local_a0,100);
        sys_log(1,
                "state:%d battery:%d area:%d time:%d errno:%d fan:%d water:%d con_clean:%d y_type_mop:%d dnd_mode:%d obstacles_cross:%d cliff_detect:%d fan_precent : %d"
                ,local_a0,local_94,local_7c,local_78,local_74,local_9c,local_98,local_90,local_8c,
                local_88,local_84,local_80,local_40);
        if (local_a0 == 5.60519e-45) {
          if (local_70 == 0) goto LAB_000188ae;
          if (DAT_00049a00 == 2) {
LAB_000188d6:
            if (local_70 == 3) {
              send_msg_to_hoslam_app(8,0);
              sys_shell("%s stop","/root/etc/init.d/S00voice");
              sys_shell("%s stop","/root/etc/init.d/S99daemon");
              sys_shell("%s stop","/root/etc/init.d/S70yg");
              sys_shell("killall -9 wpa_supplicant");
              sys_shell("killall -9 udhcpc");
              sys_shell("killall -9 hostapd");
              sys_shell("killall -9 udhcpd");
              sys_shell("%s stop","/root/etc/init.d/S61network");
              pcVar7 = "/root/etc/init.d/S60wifi";
LAB_00018898:
              sys_shell("%s stop",pcVar7);
              FUN_00017de4();
            }
          }
          else {
            if (local_70 == 2) {
              send_msg_to_hoslam_app(8,0);
              pcVar7 = "/root/etc/init.d/S00voice";
              goto LAB_00018898;
            }
            if (DAT_00049a00 != 3) goto LAB_000188d6;
          }
          DAT_00049a00 = local_70;
          sys_log(1,"enter powersave: %d");
          goto LAB_000188ae;
        }
        if (DAT_00049a00 == 0) goto LAB_000188ae;
        if (DAT_00049a00 == 2) {
          FUN_00017db4();
          pcVar7 = "/root/etc/init.d/S00voice";
LAB_00018930:
          sys_shell("%s start",pcVar7);
        }
        else if (DAT_00049a00 == 3) {
          FUN_00017db4();
          sys_shell("%s start","/root/etc/init.d/S00voice");
          sys_shell("%s start","/root/etc/init.d/S60wifi");
          sys_shell("%s start","/root/etc/init.d/S61network");
          sys_shell("%s start","/root/etc/init.d/S70yg");
          pcVar7 = "/root/etc/init.d/S99daemon";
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
      pcVar7 = "recv packet checksum ERROR";
      goto LAB_00018584;
    }
    pcVar7 = "recv packet header ERROR";
LAB_00018568:
    uVar8 = 3;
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
    uVar6 = 9;
    goto LAB_0001861e;
  case 10:
    iVar5 = get_rep_virtual_wall();
    if ((iVar5 != 0) || (iVar5 = get_rep_fobidden(), iVar5 != 0)) {
      wifi_app_msg_send_map_config_result(uVar10,param_2 + 1);
    }
    break;
  case 0xb:
    FUN_00017de4();
    break;
  case 0x11:
    __src = param_2 + 1;
    if (u_log_flag != '\0') {
      send_log_virtual_fobidden_wall(__src,uVar10);
    }
    if (3 < uVar10) {
      sys_log(1,"recv virtual wall: %d",param_2[1]);
      uVar11 = param_2[1];
      __size = uVar11 * 0x14 + 4;
      if (uVar10 < __size) {
        __size_00 = __size;
LAB_00018c4e:
        sys_log(3,"ERROR len: %d-%d",uVar10,__size_00);
        return 0;
      }
      if (uVar10 - __size < 4) goto LAB_00018c2a;
      sys_log(1,"recv forbidden zone: %d",__src[uVar11 * 5 + 1]);
      __size_00 = __src[uVar11 * 5 + 1] * 0x24 + 4;
      if (uVar10 - __size < __size_00) goto LAB_00018c4e;
      robot_config_mutex_lock();
      if (robot_config._32_4_ != 0) {
        free((void *)robot_config._32_4_);
      }
      robot_config._32_4_ = malloc(__size);
      if ((void *)robot_config._32_4_ == (void *)0x0) {
        pcVar7 = "virtual wall: malloc ERROR";
LAB_00018c9a:
        sys_log(3,pcVar7);
      }
      else {
        memcpy((void *)robot_config._32_4_,__src,__size);
        if (robot_config._40_4_ != 0) {
          free((void *)robot_config._40_4_);
        }
        __dest = malloc(__size_00);
        robot_config._40_4_ = __dest;
        if (__dest == (undefined4 *)0x0) {
          pcVar7 = "forbidden zone: malloc ERROR";
          goto LAB_00018c9a;
        }
        memcpy(__dest,__src + uVar11 * 5 + 1,__size_00);
        sys_log(1,"robot_config.forbidden_class_zone.count = %d",*__dest);
        if (robot_config._0_4_ == 1) {
          robot_config._0_4_ = 0;
        }
      }
      wifi_app_msg_send_map_config();
      uVar6 = robot_config._32_4_;
      pfVar9 = (float *)(robot_config._32_4_ + 8);
      uVar10 = 0;
      while( true ) {
        uVar3 = robot_config._40_4_;
        if (*(uint *)uVar6 <= uVar10) break;
        sys_log(1,"virtual wall[%d]: [(%.2f, %.2f), (%.2f, %.2f)]",uVar10,*(uint *)uVar6,
                (double)*pfVar9,(double)pfVar9[1],(double)pfVar9[2],(double)pfVar9[3]);
        pfVar9 = pfVar9 + 5;
        uVar10 = uVar10 + 1;
      }
      pfVar9 = (float *)(robot_config._40_4_ + 8);
      sys_log(1,"zone.count = %d",*(undefined4 *)robot_config._40_4_);
      uVar10 = 0;
      while( true ) {
        if (*(uint *)uVar3 <= uVar10) break;
        sys_log(1,"forbidden zone[%d]: [(%.2f, %.2f), (%.2f, %.2f), (%.2f, %.2f), (%.2f, %.2f)]",
                uVar10,*(uint *)uVar3,(double)*pfVar9,(double)pfVar9[1],(double)pfVar9[2],
                (double)pfVar9[3],(double)pfVar9[4],(double)pfVar9[5],(double)pfVar9[6],
                (double)pfVar9[7]);
        pfVar9 = pfVar9 + 9;
        uVar10 = uVar10 + 1;
      }
      goto LAB_00018cd4;
    }
LAB_00018c2a:
    pcVar7 = "ERROR len: %d";
    goto LAB_00018c2e;
  case 0x13:
    FUN_00017bb4(param_2 + 1,uVar10);
    break;
  case 0x15:
    wifi_app_msg_send_current_map_id(uVar10,param_2 + 1);
    break;
  case 0x17:
    wifi_app_msg_send_current_map_file(uVar10,param_2 + 1);
    break;
  case 0x19:
    wifi_app_msg_send_set_map_result(uVar10,param_2 + 1);
    break;
  case 0x1b:
    wifi_app_msg_del_id_result(uVar10,param_2 + 1);
    break;
  case 0x1c:
    uVar10 = param_2[1];
    uVar11 = param_2[2];
    sys_log(1,"recv get robot map result: %d,map_count = %d",uVar10,uVar11);
    if (uVar10 == 0) {
      map_id_info[4] = (char)uVar11;
      iVar12 = 0;
      for (iVar5 = 0; iVar5 < (int)uVar11; iVar5 = iVar5 + 1) {
        uVar10 = param_2[3];
        if ((char)param_2[4] == '\0') {
          map_id_info[(iVar5 - iVar12) + 5] = (char)uVar10;
          sys_log(1,"recv get allt robot map id: %d",uVar10 & 0xff);
        }
        else {
          iVar12 = 1;
          map_id_info._0_4_ = uVar10;
          sys_log(1,"recv get current robot map id: %d");
        }
        param_2 = param_2 + 4;
      }
      return 0;
    }
    goto LAB_00018e18;
  case 0x20:
    if (uVar10 != 4) {
      return 0;
    }
    uVar10 = param_2[1];
    uVar6 = 2;
    pcVar7 = "recv rooms segment result: %d";
    goto LAB_00018fda;
  case 0x22:
  case 0x2e:
    if (uVar10 == 4) {
      FUN_00017e44(param_2[1]);
    }
    break;
  case 0x24:
    uVar10 = param_2[1];
    pcVar7 = "recv rooms split result: %d";
    goto LAB_00018ff0;
  case 0x25:
    if (uVar10 != 4) {
      return 0;
    }
    uVar10 = param_2[1];
    pcVar7 = "recv rooms merge result: %d";
LAB_00018ff0:
    sys_log(1,pcVar7,uVar10);
    if ((int)uVar10 < 0) goto LAB_00018ffa;
    goto LAB_00018fe0;
  case 0x28:
    if (uVar10 != 4) {
      return 0;
    }
    uVar10 = param_2[1];
    uVar6 = 1;
    pcVar7 = "recv rooms clear result: %d";
LAB_00018fda:
    sys_log(uVar6,pcVar7,uVar10);
    if (uVar10 != 0) {
LAB_00018ffa:
      wifi_app_msg_send_zone_operate_result(uVar10);
      return 0;
    }
LAB_00018fe0:
    uVar6 = 0x2d;
    goto LAB_0001861e;
  case 0x2b:
    if (uVar10 != 4) {
      pcVar7 = "recv_map_editable_flag: len ERROR";
      goto LAB_00018568;
    }
    uVar10 = param_2[1];
    sys_log(1,"recv_map_editable_flag: %d",uVar10);
    robot_config_mutex_lock();
    if (uVar10 == 0) {
      robot_config._48_4_ = 1;
    }
    else {
      robot_config._48_4_ = 0;
      room_mode_flag = 0;
      sys_log(1," clear room_mode_flag = %d");
      sys_write_customzation_switch(room_mode_flag);
      wifi_app_msg_send_zone_enable();
    }
LAB_00018cd4:
    robot_config_mutex_unlock();
    break;
  case 0x2c:
    wifi_app_msg_send_working_v2_rooms(uVar10,param_2 + 1);
    break;
  case 0x2d:
    wifi_app_msg_send_editing_v2_rooms(uVar10,param_2 + 1);
    break;
  case 0x2f:
    sys_log(3,"MSG_ROOMS_GET_CURRENT_ROOM");
    uVar11 = param_2[1];
    uVar10 = 0;
    sys_log(3,"recv rooms set result: %d",uVar11);
    local_a0 = 4.2039e-45;
    local_9c = 0;
    if (room_mode_flag == 1) {
      if ((int)robot_work_state - 0xbU < 2) {
        for (; uVar10 < (uint)robot_config._60_4_; uVar10 = uVar10 + 1) {
          iVar5 = robot_config._64_4_ + uVar10 * 0x17c;
          if (uVar11 == *(uint *)(robot_config._64_4_ + uVar10 * 0x17c)) {
            local_a0 = (float)CONCAT13(*(char *)(iVar5 + 0x1a) == '\0',
                                       CONCAT12(*(undefined1 *)(iVar5 + 0x19),
                                                CONCAT11(*(undefined1 *)(iVar5 + 0x18),
                                                         (char)local_a0)));
            local_9c = CONCAT31(local_9c._1_3_,*(undefined1 *)(iVar5 + 0x1b));
            send_packet(0x25,&local_a0,5);
            sys_log(0,"KEY = %d,strategy id = %d,fan = %d,water = %d,y_mod = %d, ground = %d",uVar11
                    ,(uint)local_a0 & 0xff,(uint)local_a0 >> 8 & 0xff,(uint)local_a0 >> 0x10 & 0xff,
                    (uint)local_a0 >> 0x18,local_9c & 0xff);
          }
        }
        sys_log(0,"send robot_config.edit_data.count = %d");
      }
      sys_log(3,"robot_work_state = %d, room_mode_flag=%d",robot_work_state,room_mode_flag);
    }
    uVar10 = (uint)room_mode_flag;
    pcVar7 = "room_mode_flag=%d";
LAB_00018c2e:
    uVar6 = 3;
    goto LAB_00018c30;
  case 0x33:
    uVar10 = param_2[1];
    pcVar7 = "MSG_GET_GRIDMAP_DATA_TYPE = %d";
    goto LAB_00019122;
  case 0x35:
    if (u_log_flag != '\0') {
      write_u_log(param_2);
    }
    break;
  case 0x40:
    wifi_app_msg_send_choice_clean_result(uVar10,param_2 + 1);
    break;
  case 0x41:
    sys_log(1,"recv set default result");
    if (uVar10 != 4) {
      return 0;
    }
    uVar10 = param_2[1];
    pcVar7 = "recv set default result: %d";
    goto LAB_00019122;
  case 0x42:
    sys_log(1,"recv set default result");
    if (uVar10 != 4) {
      return 0;
    }
    uVar10 = param_2[1];
    pcVar7 = "recv set restore result: %d";
LAB_00019122:
    uVar6 = 1;
LAB_00018c30:
    sys_log(uVar6,pcVar7,uVar10);
    break;
  case 0x45:
    uVar10 = param_2[1];
    uVar11 = param_2[2];
    sys_log(1,"recv get robot map result: %d,map_count = %d",uVar10,uVar11);
    if (uVar10 == 0) {
      param_2 = param_2 + 7;
      map_id_info[4] = (char)uVar11;
      sys_shell("mkdir %s","/tmp/local_map/");
      iVar12 = 0;
      for (iVar5 = 0; iVar5 < (int)uVar11; iVar5 = iVar5 + 1) {
        uVar10 = param_2[-4];
        if ((char)param_2[-3] == '\0') {
          map_id_info[(iVar5 - iVar12) + 5] = (char)uVar10;
          sys_log(1,"recv get all robot map id: %d,path = %s",uVar10 & 0xff,param_2);
          prase_totol_map_data(param_2,param_2[-4]);
        }
        else {
          iVar12 = 1;
          map_id_info._0_4_ = uVar10;
          sys_log(1,"recv get current robot map id: %d");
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
    pcVar7 = "recv get robot map result error";
LAB_00018584:
    uVar8 = 2;
LAB_00018a46:
    sys_log(uVar8,pcVar7);
    break;
  case 0x50:
    sys_log(1,"recv segment finish get map");
    send_msg_to_hoslam_app(0x2c,0);
    uVar6 = 0x10;
LAB_0001861e:
    send_msg_to_hoslam_app(uVar6,0);
  }
  return 0;
}

