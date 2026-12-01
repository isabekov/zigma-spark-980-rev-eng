// rea decompile_all
// name: FUN_003be54c
// address: 0x3be54c
// body: available
// range: 0x3be54c-0x3be5a1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_003be54c(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint local_14 [2];
  
  _Unwind_VRS_Get(param_1,0,0xf,0,local_14);
  if (0 < *param_2) {
    *param_2 = *param_2 + -1;
    return 0;
  }
  iVar2 = (local_14[0] & 0xfffffffe) - 1;
  if (param_2[6] == 0) {
    iVar2 = (*(code *)param_2[2])(param_2[4],iVar2,0,0,0);
    param_2[5] = iVar2;
  }
  else {
    iVar2 = FUN_003be6fc(param_2[1],iVar2,param_2[2],param_2[3],param_2[4]);
    param_2[5] = iVar2;
  }
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 5;
  }
  return uVar1;
}

