// rea decompile_all
// name: wifi_app_msg_send_working_v2_rooms
// address: 0x2575c
// body: available
// range: 0x2575c-0x25a6b inclusive
// range: 0x25ad4-0x25b45 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 wifi_app_msg_send_working_v2_rooms(int param_1,int *param_2)

{
  float fVar1;
  short sVar2;
  int iVar3;
  void *pvVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char *pcVar7;
  void *pvVar8;
  char *pcVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  void *__src;
  size_t __size;
  uint in_fpscr;
  undefined8 uVar15;
  float fVar16;
  uint local_38;
  void *local_34 [2];
  
  local_34[0] = (void *)0x0;
  if ((param_1 != 4) || (param_2 == (int *)0x0)) {
    sys_log(3,"param ERROR, %d",param_1);
    return 0xffffffff;
  }
  iVar13 = *param_2;
  sys_log(1,"send zone count: %d",iVar13);
  if (iVar13 == -1) {
    return 0;
  }
  iVar3 = receive_extra_data_from_hoslam_app(local_34,&local_38);
  if ((iVar3 == 0) && (local_34[0] != (void *)0x0)) {
    if (local_38 < (uint)(iVar13 * 0x17c)) {
      pcVar9 = "read rooms info data len ERROR";
LAB_000257c4:
      sys_log(3,pcVar9);
      free(local_34[0]);
      return 0xffffffff;
    }
    if (iVar13 == 0) {
      free(local_34[0]);
      local_34[0] = (void *)0x0;
    }
    else {
      pvVar4 = realloc(local_34[0],iVar13 * 0x17c);
      if (pvVar4 == (void *)0x0) {
        pcVar9 = "realloc data_rooms ERROR";
        goto LAB_000257c4;
      }
      local_34[0] = pvVar4;
    }
    if (u_log_flag != '\0') {
      send_log_room(iVar13,local_34[0]);
    }
    pvVar4 = malloc(0x17c);
    if (pvVar4 != (void *)0x0) {
      iVar3 = 0;
      while (iVar3 < iVar13) {
        iVar3 = iVar3 + 1;
        iVar11 = iVar3 * 0x17c;
        iVar10 = iVar11 + -0x17c;
        for (iVar12 = iVar3; iVar12 != iVar13; iVar12 = iVar12 + 1) {
          pvVar8 = (void *)((int)local_34[0] + iVar11);
          __src = (void *)((int)local_34[0] + iVar10);
          if (*(int *)((int)pvVar8 + 4) < *(int *)((int)__src + 4)) {
            memcpy(pvVar4,pvVar8,0x17c);
            memcpy(pvVar8,__src,0x17c);
            memcpy((void *)((int)local_34[0] + iVar10),pvVar4,0x17c);
          }
          iVar11 = iVar11 + 0x17c;
        }
      }
      for (iVar3 = 0; iVar3 < iVar13; iVar3 = iVar3 + 1) {
        sys_log(0,"room_order[%d] = %d",*(undefined4 *)((int)local_34[0] + iVar3 * 0x17c),
                *(undefined4 *)((int)local_34[0] + iVar3 * 0x17c + 4));
      }
      iVar3 = 0;
      free(pvVar4);
      uVar5 = cJSON_CreateArray();
      do {
        if (iVar13 <= iVar3) {
          uVar14 = 0;
LAB_000259f0:
          if (local_34[0] != (void *)0x0) {
            free(local_34[0]);
          }
          if (iVar3 < iVar13) {
            cJSON_Delete(uVar5);
            cJSON_Delete(uVar14);
            return 0xffffffff;
          }
          FUN_0002271c();
          if (DAT_0004a274 != 0) {
            cJSON_Delete();
          }
          DAT_0004a274 = uVar5;
          FUN_000223c4();
          return 0;
        }
        iVar12 = iVar3 * 0x17c;
        uVar14 = cJSON_CreateObject();
        uVar15 = VectorSignedToFloat(*(undefined4 *)((int)local_34[0] + iVar12),
                                     (byte)(in_fpscr >> 0x16) & 3);
        cJSON_AddNumberToObject((int)uVar15,uVar14,"room_id");
        uVar6 = cJSON_CreateObject();
        uVar15 = VectorUnsignedToFloat
                           ((uint)*(ushort *)((int)local_34[0] + iVar12 + 8),
                            (byte)(in_fpscr >> 0x16) & 3);
        cJSON_AddNumberToObject((int)uVar15,uVar6,"times");
        pcVar7 = (char *)wifi_app_data_map_fan_status
                                   ((int)*(char *)((int)local_34[0] + iVar12 + 0x18));
        pcVar9 = "Normal";
        if (pcVar7 != (char *)0x0) {
          pcVar9 = pcVar7;
        }
        cJSON_AddStringToObject(uVar6,"noisy",pcVar9);
        cJSON_AddBoolToObject
                  (uVar6,"clean_on",
                   -1 < (int)((uint)*(byte *)((int)local_34[0] + iVar12 + 0x14) << 0x1f));
        uVar6 = cJSON_CreateObject();
        uVar15 = VectorUnsignedToFloat
                           ((uint)*(ushort *)((int)local_34[0] + iVar12 + 10),
                            (byte)(in_fpscr >> 0x16) & 3);
        cJSON_AddNumberToObject((int)uVar15,uVar6,"times");
        pcVar7 = (char *)wifi_app_data_map_water_level
                                   ((int)*(char *)((int)local_34[0] + iVar12 + 0x19));
        pcVar9 = "Default";
        if (pcVar7 != (char *)0x0) {
          pcVar9 = pcVar7;
        }
        cJSON_AddStringToObject(uVar6,"water_rate",pcVar9);
        cJSON_AddBoolToObject(uVar6,"ymop_mode",*(char *)((int)local_34[0] + iVar12 + 0x1a) == '\0')
        ;
        cJSON_AddBoolToObject
                  (uVar6,"mop_on",
                   -1 < (int)((uint)*(byte *)((int)local_34[0] + iVar12 + 0x14) << 0x1e));
        cJSON_AddItemToObject(uVar14,"mop_policy",uVar6);
        uVar6 = cJSON_CreateObject();
        cJSON_AddBoolToObject
                  (uVar6,"cliff_enable",*(char *)((int)local_34[0] + iVar12 + 0x1b) == '\0');
        cJSON_AddItemToObject(uVar14,"ground_policy",uVar6);
        uVar15 = VectorSignedToFloat(*(undefined4 *)((int)local_34[0] + iVar12 + 4),
                                     (byte)(in_fpscr >> 0x16) & 3);
        cJSON_AddNumberToObject((int)uVar15,uVar14,"clean_order");
        uVar6 = cJSON_CreateObject();
        uVar15 = VectorSignedToFloat((int)*(char *)((int)local_34[0] + iVar12 + 0xc),
                                     (byte)(in_fpscr >> 0x16) & 3);
        cJSON_AddNumberToObject((int)uVar15,uVar6,"room_color");
        __size = *(int *)((int)local_34[0] + iVar12 + 0x78) << 2;
        pvVar4 = malloc(__size);
        if (pvVar4 == (void *)0x0) {
          pcVar9 = "send_zone_info1: malloc ERROR!";
LAB_000259ea:
          sys_log(3,pcVar9);
          goto LAB_000259f0;
        }
        pvVar8 = malloc(__size);
        if (pvVar8 == (void *)0x0) {
          free(pvVar4);
          pcVar9 = "send_zone_info2: malloc ERROR!";
          goto LAB_000259ea;
        }
        for (iVar11 = 0; iVar11 < *(int *)((int)local_34[0] + iVar12 + 0x78); iVar11 = iVar11 + 1) {
          iVar10 = (iVar11 + 0xf) * 8;
          sVar2 = round_float_to_int((*(float *)((int)local_34[0] + iVar10 + iVar12 + 4) /
                                     DAT_0003f61c) * 10.0);
          fVar1 = DAT_0003f61c;
          fVar16 = *(float *)((int)local_34[0] + iVar10 + iVar12 + 8);
          *(int *)((int)pvVar4 + iVar11 * 4) = (int)sVar2;
          sVar2 = round_float_to_int((fVar16 / fVar1) * -10.0);
          *(int *)((int)pvVar8 + iVar11 * 4) = (int)sVar2;
        }
        iVar3 = iVar3 + 1;
        uVar6 = cJSON_CreateIntArray(pvVar4);
        cJSON_AddItemToObject(uVar14,"room_point_x",uVar6);
        uVar6 = cJSON_CreateIntArray(pvVar8,*(undefined4 *)((int)local_34[0] + iVar12 + 0x78));
        cJSON_AddItemToObject(uVar14,"room_point_y",uVar6);
        free(pvVar4);
        free(pvVar8);
        cJSON_AddItemToArray(uVar5,uVar14);
      } while( true );
    }
    pcVar9 = "realloc send_rooms ERROR";
  }
  else {
    pcVar9 = "read rooms info failed";
  }
  sys_log(3,pcVar9);
  return 0xffffffff;
}

