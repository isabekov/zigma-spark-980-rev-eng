// rea decompile_all
// name: cJSON_ReplaceItemInObjectCaseSensitive
// address: 0x1e24a
// body: available
// range: 0x1e1f8-0x1e243 inclusive
// range: 0x1e24a-0x1e24f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 cJSON_ReplaceItemInObjectCaseSensitive(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar3 = 1;
  if (param_3 == 0) {
    return 0;
  }
  if (param_2 == 0) {
    return 0;
  }
  if ((-1 < *(int *)(param_3 + 0xc) << 0x16) && (*(void **)(param_3 + 0x20) != (void *)0x0)) {
    cJSON_free(*(void **)(param_3 + 0x20));
  }
  uVar1 = FUN_0001d2ec(param_2);
  *(undefined4 *)(param_3 + 0x20) = uVar1;
  uVar2 = *(uint *)(param_3 + 0xc) & 0xfffffdff;
  *(uint *)(param_3 + 0xc) = uVar2;
  uVar3 = FUN_0001ce84(param_1,param_2,1,uVar2,uVar3);
  cJSON_ReplaceItemViaPointer(param_1,uVar3,param_3);
  return 1;
}

