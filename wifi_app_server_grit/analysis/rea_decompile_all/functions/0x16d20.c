// rea decompile_all
// name: sys_read_upgrade_value
// address: 0x16d20
// body: available
// range: 0x16d20-0x16d6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint sys_read_upgrade_value(void)

{
  FILE *__stream;
  char *pcVar1;
  int iVar2;
  uint uVar3;
  byte local_91;
  char acStack_90 [132];
  
  __stream = fopen("/root/app_server/upgrade_times","a+");
  if (__stream == (FILE *)0x0) {
    sys_log(3,"malloc mode fp error");
    uVar3 = 0;
  }
  else {
    do {
      pcVar1 = fgets(acStack_90,0x80,__stream);
      if (pcVar1 == (char *)0x0) break;
      iVar2 = __isoc99_sscanf(acStack_90,"UPGRADE_TIMES=%d\n",&local_91);
    } while (iVar2 != 1);
    fclose(__stream);
    uVar3 = (uint)local_91;
    if (2 < uVar3 - 1) {
      uVar3 = 0;
    }
  }
  return uVar3;
}

