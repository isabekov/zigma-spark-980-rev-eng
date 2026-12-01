// rea decompile_all
// name: FUN_000223d8
// address: 0x223d8
// body: available
// range: 0x223d8-0x22431 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_000223d8(void)

{
  undefined4 uVar1;
  int iVar2;
  void *__ptr;
  char acStack_90 [132];
  
  uVar1 = FUN_000222f8();
  cJSON_AddBoolToObject(uVar1,"FactoryTestMode",1);
  iVar2 = access("/root/app_server/factory_test_result",4);
  if (iVar2 == 0) {
    strcpy(acStack_90,"/tmp/factory_test_result.json");
    sys_shell("cp -f %s %s","/root/app_server/factory_test_result",acStack_90);
    cJSON_AddStringToObject(uVar1,"FactoryTestResult",acStack_90);
  }
  __ptr = (void *)cJSON_PrintUnformatted(uVar1);
  send_msg_to_wifi_app(10,__ptr);
  free(__ptr);
  cJSON_Delete(uVar1);
  return 0;
}

