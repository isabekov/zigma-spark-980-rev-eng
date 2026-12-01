// rea decompile_all
// name: FUN_000f2ed8
// address: 0xf2ed8
// body: available
// range: 0xf2ed8-0xf2f43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_000f2ed8(undefined1 *param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  if (param_2 == 0) {
    return 1;
  }
  if (*(int *)(param_1 + 4) != 0) {
    return 0;
  }
  uVar1 = *param_1;
  iVar5 = param_4;
  uVar2 = FUN_000f3a2c(uVar1);
  iVar3 = FUN_000f3a90(uVar1,*(int *)(param_2 + 2) + 0xc);
  if (iVar3 == 0) {
    uVar4 = 1;
  }
  else {
    FUN_000f3a5c(uVar1,param_2,(0xc - param_4) + *(int *)(param_2 + 2),*(int *)(param_2 + 2),iVar5);
    uVar4 = 0;
    if (0 < param_4) {
      FUN_000f3a5c(uVar1,param_3,param_4);
    }
  }
  FUN_000f3a48(uVar1,uVar2);
  return uVar4;
}

