// rea decompile_all
// name: wifi_app_msg_send_zone_operate_result
// address: 0x24ea0
// body: available
// range: 0x24ea0-0x251a9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 wifi_app_msg_send_zone_operate_result(undefined4 param_1)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined4 uVar6;
  void *__ptr;
  void *pvVar7;
  char *pcVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 *puVar13;
  size_t __size;
  uint in_fpscr;
  undefined8 uVar14;
  int local_64;
  int local_60;
  char *local_48;
  int local_44;
  char acStack_40 [20];
  
  FUN_0002268c(&local_48);
  uVar6 = 0;
  if ((local_48 != (char *)0x0) && (uVar6 = 0, local_44 != 0)) {
    uVar2 = FUN_000222f8();
    uVar3 = cJSON_CreateArray();
    robot_config_mutex_lock();
    uVar6 = robot_config._60_4_;
    if (local_48 == "zone_info_rsp") {
      local_60 = 0;
      uVar11 = 0;
      local_64 = 0;
    }
    else {
      local_60 = robot_config._60_4_;
      puVar13 = (undefined4 *)robot_config._64_4_;
      for (local_64 = 0; local_64 < (int)uVar6; local_64 = local_64 + 1) {
        uVar11 = cJSON_CreateObject();
        uVar14 = VectorSignedToFloat(*puVar13,(byte)(in_fpscr >> 0x16) & 3);
        iVar12 = local_64 * 0x17c;
        cJSON_AddNumberToObject((int)uVar14,uVar11,"room_id");
        uVar4 = cJSON_CreateObject();
        uVar14 = VectorUnsignedToFloat
                           ((uint)*(ushort *)(robot_config._64_4_ + iVar12 + 8),
                            (byte)(in_fpscr >> 0x16) & 3);
        cJSON_AddNumberToObject((int)uVar14,uVar4,"times");
        pcVar5 = (char *)wifi_app_data_map_fan_status((int)*(char *)(puVar13 + 6));
        pcVar8 = "Normal";
        if (pcVar5 != (char *)0x0) {
          pcVar8 = pcVar5;
        }
        cJSON_AddStringToObject(uVar4,"noisy",pcVar8);
        cJSON_AddBoolToObject(uVar4,"clean_on",-1 < (int)((uint)*(byte *)(puVar13 + 5) << 0x1f));
        cJSON_AddItemToObject(uVar11,"clean_policy",uVar4);
        uVar4 = cJSON_CreateObject();
        uVar14 = VectorUnsignedToFloat
                           ((uint)*(ushort *)(robot_config._64_4_ + iVar12 + 10),
                            (byte)(in_fpscr >> 0x16) & 3);
        cJSON_AddNumberToObject((int)uVar14,uVar4,"times");
        pcVar5 = (char *)wifi_app_data_map_water_level((int)*(char *)((int)puVar13 + 0x19));
        pcVar8 = "Default";
        if (pcVar5 != (char *)0x0) {
          pcVar8 = pcVar5;
        }
        cJSON_AddStringToObject(uVar4,"water_rate",pcVar8);
        cJSON_AddBoolToObject
                  (uVar4,"ymop_mode",*(char *)(robot_config._64_4_ + iVar12 + 0x1a) == '\0');
        cJSON_AddBoolToObject(uVar4,"mop_on",-1 < (int)((uint)*(byte *)(puVar13 + 5) << 0x1e));
        cJSON_AddItemToObject(uVar11,"mop_policy",uVar4);
        uVar4 = cJSON_CreateObject();
        cJSON_AddBoolToObject
                  (uVar4,"cliff_enable",*(char *)(robot_config._64_4_ + iVar12 + 0x1b) == '\0');
        cJSON_AddItemToObject(uVar11,"ground_policy",uVar4);
        uVar14 = VectorSignedToFloat(puVar13[1],(byte)(in_fpscr >> 0x16) & 3);
        cJSON_AddNumberToObject((int)uVar14,uVar11,"clean_order");
        uVar4 = cJSON_CreateObject();
        uVar14 = VectorSignedToFloat((int)*(char *)(puVar13 + 3),(byte)(in_fpscr >> 0x16) & 3);
        cJSON_AddNumberToObject((int)uVar14,uVar4,"room_color");
        __size = *(int *)(robot_config._64_4_ + iVar12 + 0x78) << 2;
        pvVar7 = malloc(__size);
        if (pvVar7 == (void *)0x0) {
          pcVar8 = "send_zone_info3: malloc ERROR!";
LAB_00025034:
          sys_log(3,pcVar8);
          goto LAB_0002503a;
        }
        __ptr = malloc(__size);
        if (__ptr == (void *)0x0) {
          free(pvVar7);
          pcVar8 = "send_zone_info4: malloc ERROR!";
          goto LAB_00025034;
        }
        iVar10 = 0;
        while( true ) {
          iVar9 = *(int *)(robot_config._64_4_ + iVar12 + 0x78);
          if (iVar9 <= iVar10) break;
          iVar9 = (iVar10 + 0xf) * 8;
          sVar1 = round_float_to_int((*(float *)(robot_config._64_4_ + iVar12 + iVar9 + 4) /
                                     DAT_0003f61c) * 10.0);
          *(int *)((int)pvVar7 + iVar10 * 4) = (int)sVar1;
          sVar1 = round_float_to_int((*(float *)(iVar9 + robot_config._64_4_ + iVar12 + 8) /
                                     DAT_0003f61c) * -10.0);
          *(int *)((int)__ptr + iVar10 * 4) = (int)sVar1;
          iVar10 = iVar10 + 1;
        }
        uVar4 = cJSON_CreateIntArray(pvVar7,iVar9);
        puVar13 = puVar13 + 0x5f;
        cJSON_AddItemToObject(uVar11,"room_point_x",uVar4);
        uVar4 = cJSON_CreateIntArray(__ptr,*(undefined4 *)(iVar12 + robot_config._64_4_ + 0x78));
        cJSON_AddItemToObject(uVar11,"room_point_y",uVar4);
        free(pvVar7);
        free(__ptr);
        cJSON_AddItemToArray(uVar3,uVar11);
      }
      uVar11 = 0;
    }
LAB_0002503a:
    robot_config_mutex_unlock();
    if (local_64 < local_60) {
      cJSON_Delete(uVar3);
      cJSON_Delete(uVar11);
      cJSON_Delete(uVar2);
      uVar6 = 0xffffffff;
    }
    else {
      cJSON_AddItemToObject(uVar2,"room_zone_info",uVar3);
      cJSON_AddStringToObject(uVar2,"cmd",local_48);
      cJSON_AddItemToObject(uVar2,"extend",local_44);
      uVar14 = VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
      cJSON_AddNumberToObject((int)uVar14,uVar2,"result_code");
      sprintf(acStack_40,"%d",DAT_0004a290);
      cJSON_AddStringToObject(uVar2,"map_id",acStack_40);
      pvVar7 = (void *)cJSON_PrintUnformatted(uVar2);
      send_map_to_wifi_app();
      free(pvVar7);
      cJSON_Delete(uVar2);
      sys_log(2,"send zone operate result: cmd=%s code=%d",local_48,param_1);
      uVar6 = 0;
    }
  }
  return uVar6;
}

