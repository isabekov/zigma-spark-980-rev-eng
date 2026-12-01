// rea decompile_all
// name: wifi_app_msg_send_current_map_id
// address: 0x247ec
// body: available
// range: 0x247ec-0x2483d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 wifi_app_msg_send_current_map_id(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  void *__ptr;
  int param2;
  char acStack_20 [20];
  
  uVar1 = FUN_000222f8();
  param2 = *param_2;
  DAT_0004a290 = param2;
  sys_log(2,"send current map id: %d",param2);
  sprintf(acStack_20,"%d",param2);
  cJSON_AddStringToObject(uVar1,"HisMapId",acStack_20);
  __ptr = (void *)cJSON_PrintUnformatted(uVar1);
  send_msg_to_wifi_app(9,__ptr);
  free(__ptr);
  cJSON_Delete(uVar1);
  return 0;
}

