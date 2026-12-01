// rea decompile_all
// name: FUN_0038fd44
// address: 0x38fd44
// body: available
// range: 0x38fd44-0x38fd85 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0038fd44(int param_1,uint param_2,size_t param_3)

{
  int iVar1;
  undefined4 local_18;
  undefined4 uStack_14;
  
  local_18 = 0x474e5089;
  uStack_14 = 0xa1a0a0d;
  if (param_3 < 9) {
    if (param_3 == 0) {
      return -1;
    }
  }
  else {
    param_3 = 8;
  }
  if (7 < param_2) {
    return -1;
  }
  if (8 < param_3 + param_2) {
    param_3 = 8 - param_2;
  }
  iVar1 = memcmp((void *)(param_1 + param_2),(void *)((int)&local_18 + param_2),param_3);
  return iVar1;
}

