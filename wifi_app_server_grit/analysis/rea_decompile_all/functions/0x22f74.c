// rea decompile_all
// name: wifi_app_msg_send_zone_clean
// address: 0x22f74
// body: available
// range: 0x22f74-0x23091 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 wifi_app_msg_send_zone_clean(void)

{
  undefined4 uVar1;
  undefined4 *__ptr;
  undefined4 *__ptr_00;
  undefined4 *puVar2;
  undefined4 uVar3;
  void *__ptr_01;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  
  uVar1 = FUN_000222f8();
  uVar3 = robot_config._24_4_;
  if (robot_config._24_4_ == 0) {
    uVar3 = cJSON_CreateArray();
    cJSON_AddItemToObject(uVar1,"planning_rect_x",uVar3);
    uVar3 = cJSON_CreateArray();
    cJSON_AddItemToObject(uVar1,"planning_rect_y",uVar3);
LAB_00023004:
    __ptr_01 = (void *)cJSON_PrintUnformatted(uVar1);
    send_map_to_wifi_app();
    free(__ptr_01);
    cJSON_Delete(uVar1);
    return 0;
  }
  iVar6 = *(int *)robot_config._24_4_;
  __ptr = malloc(iVar6 << 4);
  if (__ptr == (undefined4 *)0x0) {
    cJSON_Delete(uVar1);
  }
  else {
    __ptr_00 = malloc(iVar6 << 4);
    if (__ptr_00 != (undefined4 *)0x0) {
      iVar7 = *(int *)uVar3;
      iVar6 = 0;
      puVar2 = __ptr;
      puVar4 = __ptr_00;
      puVar5 = (undefined4 *)(uVar3 + 4);
      while( true ) {
        if (iVar6 == iVar7) break;
        iVar6 = iVar6 + 1;
        *puVar2 = *puVar5;
        puVar2[1] = puVar5[2];
        puVar2[2] = puVar5[4];
        puVar2[3] = puVar5[6];
        *puVar4 = puVar5[1];
        puVar4[1] = puVar5[3];
        puVar4[2] = puVar5[5];
        puVar4[3] = puVar5[7];
        puVar2 = puVar2 + 4;
        puVar4 = puVar4 + 4;
        puVar5 = puVar5 + 8;
      }
      uVar3 = cJSON_CreateFloatArray(__ptr,iVar6 << 2);
      cJSON_AddItemToObject(uVar1,"planning_rect_x",uVar3);
      uVar3 = cJSON_CreateFloatArray(__ptr_00,*(int *)robot_config._24_4_ << 2);
      cJSON_AddItemToObject(uVar1,"planning_rect_y",uVar3);
      free(__ptr);
      free(__ptr_00);
      goto LAB_00023004;
    }
    cJSON_Delete(uVar1);
    free(__ptr);
  }
  sys_log(3,"send_zone_clean: malloc ERROR!");
  return 0xffffffff;
}

