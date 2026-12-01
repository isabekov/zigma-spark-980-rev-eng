// rea decompile_all
// name: sys_write_customzation_switch
// address: 0x16cb0
// body: available
// range: 0x16cb0-0x16d05 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 sys_write_customzation_switch(int param_1)

{
  FILE *__s;
  undefined4 uVar1;
  char acStack_90 [132];
  
  memset(acStack_90,0,0x80);
  __s = fopen("/root/app_server/customization_mode_config","wb+");
  if (__s == (FILE *)0x0) {
    sys_log(3,"fopen error write_custozation switch");
    uVar1 = 0xff;
  }
  else {
    sprintf(acStack_90,"%s=%d","CUSTOMIZATION_MODE_SWITCH",param_1);
    sys_log(1,"%s",acStack_90);
    fwrite(acStack_90,1,0x80,__s);
    fclose(__s);
    uVar1 = 0;
  }
  return uVar1;
}

