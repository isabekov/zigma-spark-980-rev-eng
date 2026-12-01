// rea decompile_all
// name: sys_get_md5
// address: 0x16760
// body: available
// range: 0x16760-0x167b1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 sys_get_md5(undefined4 param_1,int param_2)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  byte abStack_28 [16];
  
  memset(abStack_28,0,0x10);
  iVar3 = MD5File(param_1,abStack_28);
  if (iVar3 == 0) {
    iVar3 = 0;
    do {
      bVar2 = abStack_28[iVar3];
      iVar1 = iVar3 * 2;
      iVar3 = iVar3 + 1;
      snprintf((char *)(param_2 + iVar1),3,"%X%X",(uint)(bVar2 >> 4),bVar2 & 0xf);
      uVar4 = 0;
    } while (iVar3 != 0x10);
  }
  else {
    uVar4 = 0xffffffff;
  }
  return uVar4;
}

