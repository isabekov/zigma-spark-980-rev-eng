// rea decompile_all
// name: FUN_002d9128
// address: 0x2d9128
// body: available
// range: 0x2d9128-0x2d91a1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_002d9128(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char *pcVar1;
  undefined4 uVar2;
  uint uVar3;
  char *pcVar4;
  
  if (DAT_004e6be8 == (code *)0x0) {
    uVar2 = thunk_FUN_0027f95c(0x70);
    FUN_002d8d40(uVar2,param_1,param_2,param_3,param_4,0,4);
  }
  else {
    uVar3 = param_4 - 1;
    if (uVar3 < 4) {
      pcVar4 = *(char **)(&DAT_00463684 + uVar3 * 8);
      pcVar1 = *(char **)(&DAT_00463688 + uVar3 * 8);
    }
    else {
      pcVar1 = "";
      pcVar4 = "";
    }
    uVar2 = (*DAT_004e6be8)(param_4,0,param_3,pcVar4,pcVar1,0,0,4,param_1,param_2,0,0,0,0);
  }
  return uVar2;
}

