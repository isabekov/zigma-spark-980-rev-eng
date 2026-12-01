// rea decompile_all
// name: FUN_0001b674
// address: 0x1b674
// body: available
// range: 0x1b674-0x1b6e9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0001b674(undefined4 param_1,int param_2,char *param_3)

{
  int iVar1;
  undefined4 uVar2;
  byte local_14;
  byte local_13;
  byte local_12;
  byte local_11;
  
  if ((param_2 == 0) || (param_3 == (char *)0x0)) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = sys_cat_file(param_1,param_3,0x24);
    if (iVar1 == 0) {
      sys_log(1,"get voice uuid from file: %s",param_3);
      uVar2 = 0;
    }
    else {
      __isoc99_sscanf(param_2,"%d.%d.%d.%d",&local_14,&local_13,&local_12,&local_11);
      uVar2 = 0;
      snprintf(param_3,0x24,"%03d%03d%03d%03d",(uint)local_14,(uint)local_13,(uint)local_12,
               (uint)local_11);
      sys_log(1,"get voice uuid from version: %s",param_3);
    }
  }
  return uVar2;
}

