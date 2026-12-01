// rea decompile_all
// name: wifi_app_msg_send_map_config_result
// address: 0x242d4
// body: available
// range: 0x242d4-0x24571 inclusive
// range: 0x245b4-0x24689 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 wifi_app_msg_send_map_config_result(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  float *pfVar4;
  undefined4 uVar5;
  void *__ptr;
  undefined4 uVar6;
  undefined4 uVar7;
  char *pcVar8;
  int iVar9;
  int iVar10;
  float *pfVar11;
  uint uVar12;
  undefined4 *puVar13;
  uint in_fpscr;
  undefined8 uVar14;
  
  iVar9 = *param_2;
  iVar10 = param_2[1];
  sys_log(1,"map config result: %d-%d",iVar9,iVar10);
  if (iVar9 == 1) {
    set_rep_virtual_wall(0);
    if (DAT_0004a318 == 1) {
      DAT_0004a31c = iVar10;
    }
LAB_00024302:
    if (DAT_0004a320 == 1) {
      if (((DAT_0004a318 == 1) && (DAT_0004a324 == -1)) && (iVar9 == 1)) {
        DAT_0004a324 = iVar10;
      }
      if (DAT_0004a324 == -1) goto LAB_00024364;
    }
    if (DAT_0004a318 == 1) {
      if (DAT_0004a31c == -1) goto LAB_00024364;
      if (DAT_0004a320 == 1) goto LAB_00024368;
      iVar9 = 0;
LAB_00024382:
      if (0 < DAT_0004a31c) {
        iVar9 = -1;
      }
      DAT_0004a318 = 0;
    }
    else if (DAT_0004a320 == 1) {
LAB_00024368:
      DAT_0004a320 = 0;
      iVar9 = -(uint)(0 < DAT_0004a324);
      if (DAT_0004a318 == 1) goto LAB_00024382;
    }
    else {
      iVar9 = 0;
    }
    uVar1 = FUN_000222f8();
    cJSON_AddStringToObject(uVar1,"rsp_cmd","virtual_wall_and_forbidden_set");
    uVar14 = VectorSignedToFloat(iVar9,(byte)(in_fpscr >> 0x16) & 3);
    cJSON_AddNumberToObject((int)uVar14,uVar1,"result_code");
    sys_log(1,"send map config result: %d",iVar9);
    uVar2 = cJSON_CreateObject();
    robot_config_mutex_lock();
    if (robot_config._32_4_ == 0) {
      uVar5 = cJSON_CreateArray();
      cJSON_AddItemToObject(uVar2,"laser_wall_line_x",uVar5);
      uVar5 = cJSON_CreateArray();
      cJSON_AddItemToObject(uVar2,"laser_wall_line_y",uVar5);
LAB_0002444e:
      if (robot_config._40_4_ == 0) {
        uVar5 = cJSON_CreateArray();
        cJSON_AddItemToObject(uVar2,"forbidden_zone_info",uVar5);
LAB_00024534:
        robot_config_mutex_unlock();
        cJSON_AddItemToObject(uVar1,"data",uVar2);
        __ptr = (void *)cJSON_PrintUnformatted(uVar1);
        sys_log(0,"%s",__ptr);
        send_msg_to_wifi_app(0xc,__ptr);
        free(__ptr);
        cJSON_Delete(uVar1);
        goto LAB_00024364;
      }
      uVar5 = cJSON_CreateArray();
      puVar3 = malloc(0x10);
      if (puVar3 != (undefined4 *)0x0) {
        pfVar4 = malloc(0x10);
        if (pfVar4 != (float *)0x0) {
          for (uVar12 = 0; uVar12 < *(uint *)robot_config._40_4_; uVar12 = uVar12 + 1) {
            uVar6 = cJSON_CreateObject();
            iVar9 = robot_config._40_4_ + uVar12 * 0x24;
            *puVar3 = *(undefined4 *)(iVar9 + 8);
            puVar3[1] = *(undefined4 *)(iVar9 + 0x10);
            puVar3[2] = *(undefined4 *)(iVar9 + 0x18);
            puVar3[3] = *(undefined4 *)(iVar9 + 0x20);
            *pfVar4 = -*(float *)(iVar9 + 0xc);
            pfVar4[1] = -*(float *)(iVar9 + 0x14);
            pfVar4[2] = -*(float *)(iVar9 + 0x1c);
            pfVar4[3] = -*(float *)(iVar9 + 0x24);
            uVar7 = cJSON_CreateFloatArray(puVar3,4);
            cJSON_AddItemToObject(uVar6,&DAT_0002b647,uVar7);
            uVar7 = cJSON_CreateFloatArray(pfVar4,4);
            cJSON_AddItemToObject(uVar6,"y",uVar7);
            iVar9 = *(int *)(uVar12 * 0x24 + robot_config._40_4_ + 4);
            if (iVar9 == 3) {
              uVar7 = 0;
LAB_00024638:
              cJSON_AddBoolToObject(uVar6,"can_clean",uVar7);
              uVar7 = 0;
            }
            else {
              uVar7 = 1;
              if (iVar9 == 1) goto LAB_00024638;
              cJSON_AddBoolToObject(uVar6,"can_clean",iVar9 != 2);
              uVar7 = 1;
            }
            cJSON_AddBoolToObject(uVar6,"can_mop",uVar7);
            cJSON_AddItemToArray(uVar5,uVar6);
          }
          cJSON_AddItemToObject(uVar2,"forbidden_zone_info",uVar5);
          free(puVar3);
          free(pfVar4);
          goto LAB_00024534;
        }
        free(puVar3);
      }
      pcVar8 = "send_forbidden_zone: malloc ERROR!";
    }
    else {
      iVar9 = *(int *)robot_config._32_4_;
      puVar3 = malloc(iVar9 << 3);
      if (puVar3 != (undefined4 *)0x0) {
        pfVar4 = malloc(iVar9 << 3);
        if (pfVar4 != (float *)0x0) {
          uVar12 = 0;
          pfVar11 = pfVar4;
          puVar13 = puVar3;
          while( true ) {
            if (*(uint *)robot_config._32_4_ <= uVar12) break;
            iVar9 = uVar12 * 0x14 + robot_config._32_4_;
            *puVar13 = *(undefined4 *)(iVar9 + 8);
            puVar13[1] = *(undefined4 *)(iVar9 + 0x10);
            *pfVar11 = -*(float *)(iVar9 + 0xc);
            pfVar11[1] = -*(float *)(iVar9 + 0x14);
            sys_log(1,"virtual wall[%d]: [(%.2f, %.2f), (%.2f, %.2f)]",uVar12,
                    "virtual wall[%d]: [(%.2f, %.2f), (%.2f, %.2f)]",(double)*(float *)(iVar9 + 8),
                    (double)-*(float *)(iVar9 + 0xc),(double)*(float *)(iVar9 + 0x10),
                    (double)-*(float *)(iVar9 + 0x14));
            uVar12 = uVar12 + 1;
            pfVar11 = pfVar11 + 2;
            puVar13 = puVar13 + 2;
          }
          uVar5 = cJSON_CreateFloatArray(puVar3,*(uint *)robot_config._32_4_ << 1);
          cJSON_AddItemToObject(uVar2,"laser_wall_line_x",uVar5);
          uVar5 = cJSON_CreateFloatArray(pfVar4,*(int *)robot_config._32_4_ << 1);
          cJSON_AddItemToObject(uVar2,"laser_wall_line_y",uVar5);
          free(puVar3);
          free(pfVar4);
          goto LAB_0002444e;
        }
        free(puVar3);
      }
      pcVar8 = "send_position: malloc ERROR!";
    }
    sys_log(3,pcVar8);
    uVar1 = 0xffffffff;
  }
  else {
    if (iVar9 == 2) {
      set_rep_fobidden(0);
      if (DAT_0004a320 == 1) {
        DAT_0004a324 = iVar10;
      }
      goto LAB_00024302;
    }
    if (iVar9 != 3) goto LAB_00024302;
LAB_00024364:
    uVar1 = 0;
  }
  return uVar1;
}

