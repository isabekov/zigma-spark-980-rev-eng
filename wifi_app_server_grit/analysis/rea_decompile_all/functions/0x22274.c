// rea decompile_all
// name: wifi_app_msg_parse
// address: 0x22274
// body: available
// range: 0x22274-0x222db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 wifi_app_msg_parse(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = cJSON_Parse(param_2);
  if (iVar1 == 0) {
    sys_log(3,"msg is not json string!!");
  }
  else {
    iVar2 = cJSON_GetObjectItem(iVar1,"ProtocolVersion");
    if (((iVar2 != 0) && (*(int *)(iVar2 + 0xc) == 0x10)) &&
       (iVar2 = strcmp(*(char **)(iVar2 + 0x10),"1.0"), iVar2 == 0)) {
      iVar2 = 0;
      do {
        if (param_1 == *(int *)(&DAT_0002c1ac + iVar2 * 8)) {
          uVar3 = (**(code **)(&DAT_0002c1b0 + iVar2 * 8))(iVar1);
          goto LAB_000222c6;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 != 0xd);
      uVar3 = 0xffffffff;
LAB_000222c6:
      cJSON_Delete(iVar1);
      return uVar3;
    }
  }
  return 0xffffffff;
}

