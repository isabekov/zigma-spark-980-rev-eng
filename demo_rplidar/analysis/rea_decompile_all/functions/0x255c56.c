// rea decompile_all
// name: FUN_00255c56
// address: 0x255c56
// body: available
// range: 0x255c56-0x255cdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00255c56(code *param_1,undefined4 param_2,void *param_3,char *param_4)

{
  int iVar1;
  char acStack_814 [1024];
  char acStack_414 [1024];
  char *local_14;
  
  local_14 = "(unknown)";
  iVar1 = FUN_0025734c((int)param_3 + -1,acStack_414,0x400);
  if (iVar1 != 0) {
    local_14 = acStack_414;
  }
  snprintf(acStack_814,0x400,"%s@ %*p  %s\n",param_4,10,param_3,local_14);
  (*param_1)(acStack_814,param_2);
  return;
}

