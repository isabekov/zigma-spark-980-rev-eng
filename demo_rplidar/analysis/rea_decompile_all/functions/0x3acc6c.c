// rea decompile_all
// name: FUN_003acc6c
// address: 0x3acc6c
// body: available
// range: 0x3acc6c-0x3acce5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_003acc6c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;
  
  if (param_1 == 0) {
    return 0xfffffffe;
  }
  iVar3 = *(int *)(param_1 + 0x1c);
  if (((iVar3 == 0) || (*(int *)(param_1 + 0x20) == 0)) || (*(int *)(param_1 + 0x24) == 0)) {
    return 0xfffffffe;
  }
  iVar2 = *(int *)(iVar3 + 0x18);
  uVar1 = *(undefined4 *)(iVar3 + 8);
  *(undefined4 *)(param_1 + 0x14) = 0;
  bVar4 = iVar2 < 0;
  bVar5 = iVar2 != 0;
  *(undefined4 *)(param_1 + 8) = 0;
  if (bVar4) {
    iVar2 = -iVar2;
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 2;
  *(undefined4 *)(iVar3 + 0x14) = 0;
  *(undefined4 *)(iVar3 + 0x10) = uVar1;
  if (bVar4) {
    *(int *)(iVar3 + 0x18) = iVar2;
LAB_003accc4:
    *(undefined4 *)(iVar3 + 4) = 0x2a;
    if (iVar2 == 2) {
      uVar1 = FUN_003ab508(0,0);
      goto LAB_003accb4;
    }
  }
  else {
    if (bVar5) goto LAB_003accc4;
    *(undefined4 *)(iVar3 + 4) = 0x71;
  }
  uVar1 = FUN_003aaf64(0,0);
LAB_003accb4:
  *(undefined4 *)(param_1 + 0x30) = uVar1;
  *(undefined4 *)(iVar3 + 0x28) = 0;
  FUN_003b379c(iVar3);
  return 0;
}

