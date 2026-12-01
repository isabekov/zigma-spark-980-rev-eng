// rea decompile_all
// name: cJSON_PrintBuffered
// address: 0x1d844
// body: available
// range: 0x1d844-0x1d899 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int cJSON_PrintBuffered(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int local_3c;
  int local_38;
  undefined4 local_34;
  undefined4 local_2c;
  undefined4 local_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined4 uStack_1c;
  
  memset(&local_3c,0,0x24);
  if ((-1 < param_2) && (local_3c = (*DAT_0003f610)(param_2), local_3c != 0)) {
    local_34 = 0;
    local_2c = 0;
    uStack_1c = DAT_0003f618;
    pcStack_20 = DAT_0003f614;
    pcStack_24 = DAT_0003f610;
    local_38 = param_2;
    local_28 = param_3;
    iVar1 = FUN_0001cef8(param_1,&local_3c);
    if (iVar1 != 0) {
      return local_3c;
    }
    (*DAT_0003f614)(local_3c);
  }
  return 0;
}

