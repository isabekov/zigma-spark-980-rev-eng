// rea decompile_all
// name: FUN_000f3eec
// address: 0xf3eec
// body: available
// range: 0xf3eec-0xf3f4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_000f3eec(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int extraout_r3;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = param_1 + 0xd0;
  uVar2 = *(undefined4 *)(param_1 + 0x28);
  iVar4 = param_4;
  FUN_000f38a0(iVar3);
  param_4 = param_4 << 0x1f;
  if ((param_4 < 0) || (param_3 == 0)) {
    iVar1 = FUN_000f3abc(uVar2,param_2,param_3,param_4,iVar4);
    if (iVar1 == 0) {
      FUN_000f38d8(iVar3);
      return 0;
    }
  }
  else {
    while (iVar1 = FUN_000f3abc(uVar2,param_2,param_3,param_4,iVar4), iVar1 == 0) {
      FUN_000f3830(param_1 + 0x30);
      param_4 = extraout_r3;
    }
  }
  FUN_000f38d8(iVar3);
  return iVar1;
}

