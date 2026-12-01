// rea decompile_all
// name: cJSON_PrintPreallocated
// address: 0x1d8a0
// body: available
// range: 0x1d8a0-0x1d8e5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 cJSON_PrintPreallocated(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int local_3c;
  int local_38;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  memset(&local_3c,0,0x24);
  if (param_3 < 0) {
    uVar1 = 0;
  }
  else if (param_2 == 0) {
    uVar1 = 0;
  }
  else {
    local_2c = 1;
    uStack_1c = DAT_0003f618;
    uStack_20 = DAT_0003f614;
    uStack_24 = DAT_0003f610;
    local_3c = param_2;
    local_38 = param_3;
    local_28 = param_4;
    uVar1 = FUN_0001cef8(param_1,&local_3c);
  }
  return uVar1;
}

