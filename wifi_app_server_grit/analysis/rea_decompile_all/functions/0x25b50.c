// rea decompile_all
// name: wifi_app_msg_send_editing_v2_rooms
// address: 0x25b50
// body: available
// range: 0x25b50-0x25d17 inclusive
// range: 0x25d54-0x25fdf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined4 wifi_app_msg_send_editing_v2_rooms(int param_1,int *param_2)

{
  float fVar1;
  short sVar2;
  int iVar3;
  void *pvVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  char *pcVar9;
  void *pvVar10;
  char *pcVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  void *__src;
  size_t __size;
  uint in_fpscr;
  undefined8 uVar16;
  float fVar17;
  uint local_50;
  void *local_4c;
  char *local_48;
  int local_44;
  char acStack_40 [20];
  
  local_4c = (void *)0x0;
  if ((param_1 != 4) || (param_2 == (int *)0x0)) {
    sys_log(3,"param ERROR, %d",param_1);
    return 0xffffffff;
  }
  iVar15 = *param_2;
  sys_log(1,"send edit zone count: %d",iVar15);
  DAT_0004a330 = '\0';
  if (iVar15 == -1) {
    DAT_0004a330 = '\x01';
LAB_00025bd2:
    if (DAT_0004a330 != '\x01') {
      free(local_4c);
    }
    iVar15 = 0;
    local_4c = (void *)0x0;
  }
  else {
    iVar3 = receive_extra_data_from_hoslam_app(&local_4c,&local_50);
    if ((iVar3 != 0) || (local_4c == (void *)0x0)) {
      pcVar11 = "read rooms info failed";
      goto LAB_00025ba6;
    }
    if (local_50 < (uint)(iVar15 * 0x17c)) {
      pcVar11 = "read rooms info data len ERROR";
LAB_00025bbc:
      sys_log(3,pcVar11);
      free(local_4c);
      return 0xffffffff;
    }
    if (iVar15 == 0) goto LAB_00025bd2;
    pvVar4 = realloc(local_4c,iVar15 * 0x17c);
    if (pvVar4 == (void *)0x0) {
      pcVar11 = "realloc data_rooms ERROR";
      goto LAB_00025bbc;
    }
    local_4c = pvVar4;
  }
  if (u_log_flag != '\0') {
    send_log_room(iVar15,local_4c);
  }
  pvVar4 = malloc(0x17c);
  if (pvVar4 != (void *)0x0) {
    iVar3 = 0;
    while (iVar3 < iVar15) {
      iVar3 = iVar3 + 1;
      iVar13 = iVar3 * 0x17c;
      iVar12 = iVar13 + -0x17c;
      for (iVar14 = iVar3; iVar14 != iVar15; iVar14 = iVar14 + 1) {
        __src = (void *)((int)local_4c + iVar13);
        pvVar10 = (void *)((int)local_4c + iVar12);
        if (*(int *)((int)__src + 4) < *(int *)((int)pvVar10 + 4)) {
          memcpy(pvVar4,__src,0x17c);
          memcpy(__src,pvVar10,0x17c);
          memcpy((void *)((int)local_4c + iVar12),pvVar4,0x17c);
        }
        iVar13 = iVar13 + 0x17c;
      }
    }
    for (iVar3 = 0; iVar3 < iVar15; iVar3 = iVar3 + 1) {
      sys_log(0,"room_order[%d] = %d",*(undefined4 *)((int)local_4c + iVar3 * 0x17c),
              *(undefined4 *)((int)local_4c + iVar3 * 0x17c + 4));
    }
    iVar3 = 0;
    free(pvVar4);
    uVar5 = FUN_000222f8();
    uVar6 = cJSON_CreateArray();
    while( true ) {
      if (iVar15 <= iVar3) {
        cJSON_AddItemToObject(uVar5,"room_zone_info",uVar6);
        robot_config_mutex_lock();
        if (robot_config._64_4_ != 0) {
          free((void *)robot_config._64_4_);
        }
        robot_config._60_4_ = iVar15;
        sys_log(0," robot_config.edit_data.count = %d\n",iVar15);
        robot_config._64_4_ = local_4c;
        if (edit_rooms_flag == '\0') {
          edit_rooms_flag = '\x01';
        }
        robot_config_mutex_unlock();
        FUN_0002268c(&local_48);
        if ((local_48 == (char *)0x0) || (local_44 == 0)) {
          sys_log(2,"do not send editing rooms");
          cJSON_Delete(uVar5);
        }
        else {
          cJSON_AddStringToObject(uVar5,"cmd");
          cJSON_AddItemToObject(uVar5,"extend",local_44);
          cJSON_AddNumberToObject(0,uVar5,"result_code");
          sprintf(acStack_40,"%d",DAT_0004a290);
          cJSON_AddStringToObject(uVar5,"map_id",acStack_40);
          pvVar4 = (void *)cJSON_PrintUnformatted(uVar5);
          send_map_to_wifi_app();
          free(pvVar4);
          cJSON_Delete(uVar5);
          if (local_48 == "zone_save_rsp") {
            send_msg_to_hoslam_app(0x2c,0);
          }
          sys_log(2,"send editing rooms: cmd=%s",local_48);
        }
        return 0;
      }
      iVar14 = iVar3 * 0x17c;
      uVar7 = cJSON_CreateObject();
      uVar16 = VectorSignedToFloat(*(undefined4 *)((int)local_4c + iVar14),
                                   (byte)(in_fpscr >> 0x16) & 3);
      cJSON_AddNumberToObject((int)uVar16,uVar7,"room_id");
      uVar8 = cJSON_CreateObject();
      uVar16 = VectorUnsignedToFloat
                         ((uint)*(ushort *)((int)local_4c + iVar14 + 8),(byte)(in_fpscr >> 0x16) & 3
                         );
      cJSON_AddNumberToObject((int)uVar16,uVar8,"times");
      pcVar9 = (char *)wifi_app_data_map_fan_status((int)*(char *)((int)local_4c + iVar14 + 0x18));
      pcVar11 = "Normal";
      if (pcVar9 != (char *)0x0) {
        pcVar11 = pcVar9;
      }
      cJSON_AddStringToObject(uVar8,"noisy",pcVar11);
      cJSON_AddBoolToObject
                (uVar8,"clean_on",-1 < (int)((uint)*(byte *)((int)local_4c + iVar14 + 0x14) << 0x1f)
                );
      cJSON_AddItemToObject(uVar7,"clean_policy",uVar8);
      uVar8 = cJSON_CreateObject();
      uVar16 = VectorUnsignedToFloat
                         ((uint)*(ushort *)((int)local_4c + iVar14 + 10),
                          (byte)(in_fpscr >> 0x16) & 3);
      cJSON_AddNumberToObject((int)uVar16,uVar8,"times");
      pcVar9 = (char *)wifi_app_data_map_water_level((int)*(char *)((int)local_4c + iVar14 + 0x19));
      pcVar11 = "Default";
      if (pcVar9 != (char *)0x0) {
        pcVar11 = pcVar9;
      }
      cJSON_AddStringToObject(uVar8,"water_rate",pcVar11);
      cJSON_AddBoolToObject(uVar8,"ymop_mode",*(char *)((int)local_4c + iVar14 + 0x1a) == '\0');
      cJSON_AddBoolToObject
                (uVar8,"mop_on",-1 < (int)((uint)*(byte *)((int)local_4c + iVar14 + 0x14) << 0x1e));
      cJSON_AddItemToObject(uVar7,"mop_policy",uVar8);
      uVar8 = cJSON_CreateObject();
      cJSON_AddBoolToObject(uVar8,"cliff_enable",*(char *)((int)local_4c + iVar14 + 0x1b) == '\0');
      cJSON_AddItemToObject(uVar7,"ground_policy",uVar8);
      uVar16 = VectorSignedToFloat(*(undefined4 *)((int)local_4c + iVar14 + 4),
                                   (byte)(in_fpscr >> 0x16) & 3);
      cJSON_AddNumberToObject((int)uVar16,uVar7,"clean_order");
      uVar8 = cJSON_CreateObject();
      uVar16 = VectorSignedToFloat((int)*(char *)((int)local_4c + iVar14 + 0xc),
                                   (byte)(in_fpscr >> 0x16) & 3);
      cJSON_AddNumberToObject((int)uVar16,uVar8,"room_color");
      __size = *(int *)((int)local_4c + iVar14 + 0x78) << 2;
      pvVar4 = malloc(__size);
      if (pvVar4 == (void *)0x0) break;
      pvVar10 = malloc(__size);
      if (pvVar10 == (void *)0x0) {
        free(pvVar4);
        pcVar11 = "send_zone_info8: malloc ERROR!";
        goto LAB_00025e9e;
      }
      for (iVar13 = 0; iVar13 < *(int *)((int)local_4c + iVar14 + 0x78); iVar13 = iVar13 + 1) {
        iVar12 = (iVar13 + 0xf) * 8;
        sVar2 = round_float_to_int((*(float *)((int)local_4c + iVar12 + iVar14 + 4) / DAT_0003f61c)
                                   * 10.0);
        fVar1 = DAT_0003f61c;
        fVar17 = *(float *)((int)local_4c + iVar12 + iVar14 + 8);
        *(int *)((int)pvVar4 + iVar13 * 4) = (int)sVar2;
        sVar2 = round_float_to_int((fVar17 / fVar1) * -10.0);
        *(int *)((int)pvVar10 + iVar13 * 4) = (int)sVar2;
      }
      iVar3 = iVar3 + 1;
      uVar8 = cJSON_CreateIntArray(pvVar4);
      cJSON_AddItemToObject(uVar7,"room_point_x",uVar8);
      uVar8 = cJSON_CreateIntArray(pvVar10,*(undefined4 *)((int)local_4c + iVar14 + 0x78));
      cJSON_AddItemToObject(uVar7,"room_point_y",uVar8);
      free(pvVar4);
      free(pvVar10);
      cJSON_AddItemToArray(uVar6,uVar7);
    }
    pcVar11 = "send_zone_info7: malloc ERROR!";
LAB_00025e9e:
    sys_log(3,pcVar11);
    free(local_4c);
    cJSON_Delete(uVar6);
    cJSON_Delete(uVar7);
    cJSON_Delete(uVar5);
    return 0xffffffff;
  }
  pcVar11 = "realloc send_rooms ERROR";
LAB_00025ba6:
  sys_log(3,pcVar11);
  return 0xffffffff;
}

