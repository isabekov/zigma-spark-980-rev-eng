// rea decompile_all
// name: FUN_0019feb4
// address: 0x19feb4
// body: available
// range: 0x19feb4-0x19ff1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0019feb4(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  
  if (param_1 < 0x10) {
    piVar3 = *(int **)(&DAT_004d12dc + param_1 * 4);
    if (piVar3 == (int *)0x0) {
      return 0xffffffff;
    }
  }
  else {
    FUN_000f38a0(&DAT_004d1288);
    if (DAT_004d12d4 == (int *)0x0) {
LAB_0019ff06:
      FUN_000f38d8(&DAT_004d1288);
      return 0xffffffff;
    }
    uVar2 = DAT_004d12d4[1];
    piVar3 = DAT_004d12d4;
    while (param_1 != uVar2) {
      piVar3 = (int *)*piVar3;
      if (piVar3 == (int *)0x0) goto LAB_0019ff06;
      uVar2 = piVar3[1];
    }
    FUN_000f38d8(&DAT_004d1288);
  }
  if ((code *)piVar3[4] == (code *)0x0) {
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x0019fee0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*(code *)piVar3[4])(piVar3,param_2,param_3,param_4);
  return uVar1;
}

