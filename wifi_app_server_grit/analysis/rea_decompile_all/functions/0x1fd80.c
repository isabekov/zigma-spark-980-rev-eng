// rea decompile_all
// name: FUN_0001fd80
// address: 0x1fd80
// body: available
// range: 0x1fd80-0x20065 inclusive
// range: 0x200ec-0x201ad inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0001fd80(undefined4 param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  void *__dest;
  int iVar6;
  undefined4 uVar7;
  byte bVar8;
  char *pcVar9;
  size_t __size;
  uint uVar10;
  int iVar11;
  int unaff_r8;
  int iVar12;
  
  uVar2 = cJSON_GetObjectItem(param_1,"room_zone_info");
  iVar3 = cJSON_GetArraySize();
  sys_log(1,"zone save: %d",iVar3);
  if (0 < iVar3) {
    robot_config_mutex_lock();
    if (robot_config._60_4_ != iVar3) {
      sys_log(3,"room count error size = %d,robot_config.edit_data.count= %d",iVar3);
      robot_config_mutex_unlock();
      return -1;
    }
    iVar11 = 0;
    bVar1 = false;
    do {
      uVar4 = cJSON_GetArrayItem(uVar2,iVar11);
      iVar5 = cJSON_GetObjectItem(uVar4,"room_id");
      if ((iVar5 == 0) || (*(int *)(iVar5 + 0xc) != 8)) {
        sys_log(3,"missing room id");
        break;
      }
      iVar12 = *(int *)(iVar5 + 0x14);
      iVar5 = 0;
      sys_log(0,"id_value = %d",iVar12);
      do {
        if (iVar12 == *(int *)(robot_config._64_4_ + iVar5 * 0x17c)) {
          sys_log(0,"save id = %d",iVar12);
          bVar1 = true;
          goto LAB_0001fe9c;
        }
        iVar5 = iVar5 + 1;
      } while (iVar3 != iVar5);
      if (!bVar1) {
        sys_log(3,"wifi_app_msg_json_parser_zone_save room_id error");
      }
LAB_0001fe9c:
      iVar12 = cJSON_GetObjectItem(uVar4,"clean_policy");
      if ((iVar12 == 0) || (*(int *)(iVar12 + 0xc) != 0x40)) {
        pcVar9 = "missing room clean policy";
LAB_0001feb0:
        sys_log(3,pcVar9);
      }
      else {
        unaff_r8 = cJSON_GetObjectItem(iVar12,"times");
        if (unaff_r8 == 0) {
          sys_log(3,"missing room clean times");
        }
        else {
          *(short *)(iVar5 * 0x17c + robot_config._64_4_ + 8) =
               (short)*(undefined4 *)(unaff_r8 + 0x14);
        }
        iVar6 = cJSON_GetObjectItem(iVar12,"noisy");
        if (iVar6 == 0) {
          sys_log(3,"missing room fan noisy");
        }
        else {
          uVar7 = wifi_app_data_map_fan_mode(*(undefined4 *)(iVar6 + 0x10));
          sys_log(1,"item_noisy->valuestring = %s,data_enum = %d",*(undefined4 *)(iVar6 + 0x10),
                  uVar7);
          *(char *)(iVar5 * 0x17c + robot_config._64_4_ + 0x18) = (char)uVar7;
        }
        iVar12 = cJSON_GetObjectItem(iVar12,"clean_on");
        if (iVar12 == 0) {
          pcVar9 = "missing room clean on";
          goto LAB_0001feb0;
        }
        iVar6 = iVar5 * 0x17c + robot_config._64_4_;
        bVar8 = *(byte *)(iVar6 + 0x14);
        if (*(int *)(iVar12 + 0x14) == 0) {
          bVar8 = bVar8 | 1;
        }
        else {
          bVar8 = bVar8 & 0xfe;
        }
        *(byte *)(iVar6 + 0x14) = bVar8;
        sys_log(3,"clean fibidden = %d,origin =%d",
                *(byte *)(iVar5 * 0x17c + robot_config._64_4_ + 0x14) & 1);
      }
      iVar12 = cJSON_GetObjectItem(uVar4,"mop_policy");
      if (iVar12 == 0) {
        pcVar9 = "missing room clean policy";
LAB_0001fec6:
        sys_log(3,pcVar9);
      }
      else {
        iVar6 = cJSON_GetObjectItem(iVar12,"times");
        if (unaff_r8 == 0) {
          sys_log(3,"missing room clean times");
        }
        else {
          *(short *)(robot_config._64_4_ + iVar5 * 0x17c + 10) =
               (short)*(undefined4 *)(iVar6 + 0x14);
          sys_log(1,"item_times->valueint = %d");
          iVar6 = robot_config._64_4_ + iVar5 * 0x17c;
          if (*(short *)(iVar6 + 10) == 0) {
            *(byte *)(iVar6 + 0x14) = *(byte *)(iVar6 + 0x14) | 2;
          }
        }
        iVar6 = cJSON_GetObjectItem(iVar12,"water_rate");
        if (iVar6 == 0) {
          sys_log(3,"missing room water level");
        }
        else {
          uVar7 = wifi_app_data_map_water_adjust(*(undefined4 *)(iVar6 + 0x10));
          sys_log(1,"item_water->valuestring = %s,data_enum = %d",*(undefined4 *)(iVar6 + 0x10),
                  uVar7);
          *(char *)(iVar5 * 0x17c + robot_config._64_4_ + 0x19) = (char)uVar7;
        }
        iVar6 = cJSON_GetObjectItem(iVar12,"ymop_mode");
        if (iVar6 == 0) {
          sys_log(3,"missing room y mop");
        }
        else {
          *(bool *)(iVar5 * 0x17c + robot_config._64_4_ + 0x1a) = *(int *)(iVar6 + 0x14) == 0;
        }
        iVar12 = cJSON_GetObjectItem(iVar12,"mop_on");
        if (iVar12 == 0) {
          pcVar9 = "missing room mop on";
          goto LAB_0001fec6;
        }
        iVar6 = iVar5 * 0x17c + robot_config._64_4_;
        bVar8 = *(byte *)(iVar6 + 0x14);
        if (*(int *)(iVar12 + 0x14) == 0) {
          bVar8 = bVar8 | 2;
        }
        else {
          bVar8 = bVar8 & 0xfd;
        }
        *(byte *)(iVar6 + 0x14) = bVar8;
        sys_log(3,"mop fibidden = %d,origin =%d",
                (*(byte *)(iVar5 * 0x17c + robot_config._64_4_ + 0x14) & 3) >> 1);
      }
      iVar12 = cJSON_GetObjectItem(uVar4,"ground_policy");
      if (iVar12 == 0) {
        sys_log(3,"miss ground policy");
      }
      else {
        iVar12 = cJSON_GetObjectItem(iVar12,"cliff_enable");
        if (iVar12 == 0) {
          sys_log(3,"miss ground cliff enable");
        }
        *(bool *)(iVar5 * 0x17c + robot_config._64_4_ + 0x1b) = *(int *)(iVar12 + 0x14) == 0;
        sys_log(1,"ground_policy->valueint = %d");
      }
      *(int *)(iVar5 * 0x17c + robot_config._64_4_ + 4) = iVar11;
      iVar11 = iVar11 + 1;
    } while (iVar3 != iVar11);
    robot_config_mutex_unlock();
  }
  for (uVar10 = 0; uVar10 < (uint)robot_config._60_4_; uVar10 = uVar10 + 1) {
    iVar3 = robot_config._64_4_ + uVar10 * 0x17c;
    sys_log(2,
            "zone: id=%d order = %d sweep_count=%d fan = %d sweep_forbidden=%d mop_count=%d  water = %d y_mode = %d mop_forbidden=%d ground =%d  point_count=%d"
            ,*(undefined4 *)(robot_config._64_4_ + uVar10 * 0x17c),*(undefined4 *)(iVar3 + 4),
            *(undefined2 *)(iVar3 + 8),(int)*(char *)(iVar3 + 0x18),*(byte *)(iVar3 + 0x14) & 1,
            *(undefined2 *)(iVar3 + 10),(int)*(char *)(iVar3 + 0x19),(int)*(char *)(iVar3 + 0x1a),
            (*(byte *)(iVar3 + 0x14) & 3) >> 1,(int)*(char *)(iVar3 + 0x1b),
            *(undefined4 *)(iVar3 + 0x78));
  }
  robot_config_mutex_lock();
  uVar2 = robot_config._60_4_;
  __size = robot_config._60_4_ * 0x17c;
  __dest = malloc(__size);
  if (__dest == (void *)0x0) {
    sys_log(3,"malloc ERROR");
    iVar3 = -1;
  }
  else {
    iVar3 = 0;
    memcpy(__dest,(void *)robot_config._64_4_,__size);
  }
  robot_config_mutex_unlock();
  if (iVar3 != 0) {
    return -1;
  }
  memset(&DAT_00049e1c,0,0x400);
  DAT_00049e1c = 8;
  DAT_00049e20 = uVar2;
  iVar3 = send_extra_data_to_hoslam_app(__dest,__size);
  if (iVar3 == 0) {
    iVar3 = send_msg_to_hoslam_app(0x2e,&DAT_00049e1c,8);
  }
  sys_log(1,"save zones: count=%d ret=%d",uVar2,iVar3);
  free(__dest);
  return iVar3;
}

