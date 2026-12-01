// rea decompile_all
// name: FUN_000f3f50
// address: 0xf3f50
// body: available
// range: 0xf3f50-0xf3fb9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_000f3f50(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar4 = *(undefined4 *)(param_1 + 0x28);
  if (param_2 == 0) {
    iVar3 = param_1 + 0xec;
    uVar5 = *param_3;
    FUN_000f38a0(iVar3);
    FUN_000f38a0(param_1 + 0xd0);
    uVar2 = *(undefined4 *)(param_1 + 0x28);
    FUN_000f38a0(iVar3);
    while (iVar1 = FUN_000f3ac0(uVar2), iVar1 == 0) {
      FUN_000f3958(1);
    }
    FUN_000f38d8(iVar3);
    if (iVar1 == 1) {
      iVar1 = FUN_000f3ac4(uVar4,uVar5);
    }
    FUN_000f38d8(param_1 + 0xd0);
    FUN_000f38d8(iVar3);
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}

