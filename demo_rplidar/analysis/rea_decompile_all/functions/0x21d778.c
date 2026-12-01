// rea decompile_all
// name: FUN_0021d778
// address: 0x21d778
// body: available
// range: 0x21d778-0x21d84f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0021d778(int param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined4 uVar9;
  undefined8 *puVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  undefined8 uVar16;
  int local_40;
  
  if ((0 < param_4) && (0 < param_3)) {
    iVar6 = param_2[1];
    iVar3 = *param_2;
    iVar12 = 0;
    iVar13 = 0;
    local_40 = param_1 + 0x78;
    do {
      iVar1 = iVar13;
      if (param_3 < 5) {
        iVar7 = 0;
      }
      else {
        puVar10 = (undefined8 *)(iVar3 + iVar12 * 8);
        puVar8 = (undefined8 *)(iVar3 + (iVar6 + iVar12) * 8);
        iVar7 = 0;
        iVar4 = local_40;
        do {
          puVar14 = puVar10 + iVar6 * 2;
          puVar15 = puVar8 + iVar6 * 2;
          iVar7 = iVar7 + 4;
          HintPreloadData(iVar4);
          *(undefined8 *)(iVar4 + -0x78) = *puVar10;
          iVar1 = iVar1 + 4;
          puVar10 = puVar10 + iVar6 * 4;
          uVar16 = *puVar8;
          puVar8 = puVar8 + iVar6 * 4;
          *(undefined8 *)(iVar4 + -0x70) = uVar16;
          *(undefined8 *)(iVar4 + -0x68) = *puVar14;
          *(undefined8 *)(iVar4 + -0x60) = *puVar15;
          iVar4 = iVar4 + 0x20;
        } while (iVar7 != (param_3 - 5U & 0xfffffffc) + 4);
      }
      puVar5 = (undefined4 *)(iVar3 + (iVar6 * iVar7 + iVar12) * 8);
      puVar2 = (undefined4 *)(param_1 + iVar1 * 8);
      do {
        uVar9 = *puVar5;
        uVar11 = puVar5[1];
        iVar7 = iVar7 + 1;
        puVar5 = puVar5 + iVar6 * 2;
        *puVar2 = uVar9;
        puVar2[1] = uVar11;
        puVar2 = puVar2 + 2;
      } while (iVar7 < param_3);
      iVar12 = iVar12 + 1;
      iVar13 = iVar13 + param_3;
      local_40 = local_40 + param_3 * 8;
    } while (param_4 != iVar12);
  }
  return;
}

