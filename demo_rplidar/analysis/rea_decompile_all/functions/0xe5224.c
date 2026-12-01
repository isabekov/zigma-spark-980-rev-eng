// rea decompile_all
// name: FUN_000e5224
// address: 0xe5224
// body: available
// range: 0xe5224-0xe5343 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000e5224(int param_1,int *param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  int local_50;
  int local_4c;
  
  if ((0 < param_4) && (0 < param_3)) {
    iVar4 = param_2[1];
    iVar2 = *param_2;
    iVar8 = 0;
    local_50 = 0;
    local_4c = param_1 + 0x44;
    do {
      iVar6 = local_50;
      if (param_3 < 9) {
        iVar3 = 0;
      }
      else {
        puVar7 = (undefined4 *)(iVar2 + iVar8 * 4);
        puVar1 = (undefined4 *)(iVar2 + (iVar8 + iVar4 * 5) * 4);
        iVar3 = 0;
        iVar5 = local_4c;
        do {
          iVar3 = iVar3 + 8;
          HintPreloadData(iVar5);
          iVar6 = iVar6 + 8;
          *(undefined4 *)(iVar5 + -0x44) = *puVar7;
          puVar9 = puVar7 + iVar4 * 2;
          *(undefined4 *)(iVar5 + -0x40) = puVar7[iVar4];
          puVar10 = puVar7 + iVar4 * 4;
          puVar7 = puVar7 + iVar4 * 8;
          *(undefined4 *)(iVar5 + -0x3c) = *puVar9;
          puVar9 = puVar1 + iVar4;
          *(undefined4 *)(iVar5 + -0x38) = puVar1[iVar4 * -2];
          puVar11 = puVar1 + iVar4 * 2;
          *(undefined4 *)(iVar5 + -0x34) = *puVar10;
          uVar12 = *puVar1;
          puVar1 = puVar1 + iVar4 * 8;
          *(undefined4 *)(iVar5 + -0x30) = uVar12;
          *(undefined4 *)(iVar5 + -0x2c) = *puVar9;
          *(undefined4 *)(iVar5 + -0x28) = *puVar11;
          iVar5 = iVar5 + 0x20;
        } while (iVar3 != (param_3 - 9U & 0xfffffff8) + 8);
      }
      puVar7 = (undefined4 *)(iVar2 + (iVar4 * iVar3 + iVar8) * 4);
      puVar1 = (undefined4 *)(param_1 + iVar6 * 4);
      do {
        uVar12 = *puVar7;
        iVar3 = iVar3 + 1;
        puVar7 = puVar7 + iVar4;
        *puVar1 = uVar12;
        puVar1 = puVar1 + 1;
      } while (iVar3 < param_3);
      iVar8 = iVar8 + 1;
      local_50 = local_50 + param_3;
      local_4c = local_4c + param_3 * 4;
    } while (param_4 != iVar8);
  }
  return;
}

