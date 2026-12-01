// rea decompile_all
// name: sys_file_check_md5
// address: 0x167b8
// body: available
// range: 0x167b8-0x1680f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool sys_file_check_md5(undefined4 param_1,char *param_2)

{
  byte bVar1;
  byte *pbVar2;
  bool bVar3;
  int iVar4;
  byte *pbVar5;
  char acStack_90 [64];
  byte local_50 [68];
  
  memset(acStack_90,0,0x40);
  iVar4 = sys_get_md5(param_1,acStack_90);
  if (iVar4 == 0) {
    strncpy((char *)local_50,param_2,0x40);
    pbVar2 = local_50;
    while( true ) {
      pbVar5 = pbVar2;
      bVar1 = *pbVar5;
      if (bVar1 == 0) break;
      pbVar2 = pbVar5 + 1;
      if (bVar1 - 0x61 < 0x1a) {
        *pbVar5 = bVar1 - 0x20;
      }
    }
    iVar4 = strncmp(acStack_90,(char *)local_50,0x20);
    bVar3 = iVar4 == 0;
  }
  else {
    bVar3 = false;
  }
  return bVar3;
}

