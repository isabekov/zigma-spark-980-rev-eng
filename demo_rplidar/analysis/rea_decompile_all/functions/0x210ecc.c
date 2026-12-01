// rea decompile_all
// name: FUN_00210ecc
// address: 0x210ecc
// body: available
// range: 0x210ecc-0x210ff7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00210ecc(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  
  iVar8 = *(int *)(param_1 + 0x104);
  iVar1 = *(int *)(param_1 + 0x114) - iVar8;
  iVar2 = *(int *)(param_1 + 0x100);
  iVar3 = *(int *)(param_1 + 0xf8);
  iVar10 = *(int *)(param_1 + 0x108) - *(int *)(param_1 + 0x10c);
  while( true ) {
    if (((uint)((iVar2 - iVar3 >> 4) * -0x33333333 +
               (iVar10 >> 4) * -0x33333333 + ((iVar1 >> 2) + -1) * 6) < 3) ||
       (iVar9 = *(int *)(param_1 + 0x20), iVar9 == *(int *)(param_1 + 0x10))) {
      return;
    }
    uVar6 = (iVar3 - (int)*(void **)(param_1 + 0xfc) >> 4) * -0x33333333 + 1;
    if (uVar6 < 6) {
      puVar5 = (uint *)(iVar3 + 0x50);
    }
    else {
      if ((int)uVar6 < 1) {
        uVar4 = ~(~uVar6 / 6);
      }
      else {
        uVar4 = (int)uVar6 / 6;
      }
      puVar5 = (uint *)(*(int *)(iVar8 + uVar4 * 4) + (uVar6 + uVar4 * -6) * 0x50);
    }
    if (iVar9 == *(int *)(param_1 + 0x24)) {
      iVar9 = *(int *)(*(int *)(param_1 + 0x2c) + -4) + 0x1e0;
    }
    iVar7 = *(int *)(iVar9 + -0x4c);
    uVar6 = puVar5[1];
    bVar11 = *(uint *)(iVar9 + -0x50) < *puVar5;
    if ((int)((iVar7 - uVar6) - (uint)bVar11) < 0 !=
        (SBORROW4(iVar7,uVar6) != SBORROW4(iVar7 - uVar6,(uint)bVar11))) break;
    if (iVar3 == iVar2 + -0x50) {
      operator_delete(*(void **)(param_1 + 0xfc));
      iVar3 = *(int *)(*(int *)(param_1 + 0x104) + 4);
      iVar8 = *(int *)(param_1 + 0x104) + 4;
      iVar1 = *(int *)(param_1 + 0x114) - iVar8;
      *(int *)(param_1 + 0x104) = iVar8;
      iVar2 = iVar3 + 0x1e0;
      *(int *)(param_1 + 0xfc) = iVar3;
      *(int *)(param_1 + 0xf8) = iVar3;
      iVar10 = *(int *)(param_1 + 0x108) - *(int *)(param_1 + 0x10c);
      *(int *)(param_1 + 0x100) = iVar2;
    }
    else {
      iVar3 = iVar3 + 0x50;
      *(int *)(param_1 + 0xf8) = iVar3;
    }
  }
  return;
}

