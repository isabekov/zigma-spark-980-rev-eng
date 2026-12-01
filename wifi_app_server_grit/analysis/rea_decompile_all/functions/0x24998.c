// rea decompile_all
// name: wifi_app_msg_del_id_result
// address: 0x24998
// body: available
// range: 0x24998-0x24a51 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 wifi_app_msg_del_id_result(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  void *__ptr;
  undefined4 uVar2;
  uint uVar3;
  uint in_fpscr;
  undefined8 uVar4;
  undefined4 local_c0 [8];
  char acStack_a0 [128];
  
  uVar2 = *param_2;
  sys_log(1,"del_result: %d",uVar2);
  if (del_count != 0) {
    DAT_0004a328 = DAT_0004a328 + 1;
    if (del_count == DAT_0004a328) {
      uVar1 = FUN_000222f8();
      cJSON_AddStringToObject(uVar1,"rsp_cmd","local_map_operation");
      uVar3 = 0;
      uVar4 = VectorUnsignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
      cJSON_AddNumberToObject((int)uVar4,uVar1,"result_code");
      for (; uVar3 < del_count; uVar3 = uVar3 + 1) {
        sprintf(acStack_a0 + uVar3 * 0x10,"%d",*(int *)(del_id + uVar3 * 4));
        local_c0[uVar3] = acStack_a0 + uVar3 * 0x10;
      }
      uVar2 = cJSON_CreateStringArray(local_c0);
      cJSON_AddItemToObject(uVar1,"data",uVar2);
      del_count = 0;
      DAT_0004a328 = 0;
      __ptr = (void *)cJSON_PrintUnformatted(uVar1);
      sys_log(0,"%s",__ptr);
      send_msg_to_wifi_app(9,__ptr);
      free(__ptr);
      cJSON_Delete(uVar1);
    }
  }
  return 0;
}

