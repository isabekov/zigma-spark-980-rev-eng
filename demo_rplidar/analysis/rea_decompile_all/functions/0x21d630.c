// rea decompile_all
// name: FUN_0021d630
// address: 0x21d630
// body: available
// range: 0x21d630-0x21d775 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0021d630(int param_1,int *param_2,int param_3,uint param_4)

{
  int iVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  undefined8 *puVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  char in_CY;
  undefined8 uVar16;
  
  uVar13 = param_4 + 3 & (int)param_4 >> 0x20;
  if (in_CY == '\0') {
    uVar13 = param_4;
  }
  uVar13 = uVar13 & 0xfffffffc;
  if ((int)uVar13 < 1) {
    iVar11 = 0;
  }
  else {
    iVar11 = 0;
    iVar12 = 0;
    iVar5 = param_2[1];
    puVar14 = (undefined8 *)*param_2;
    puVar15 = puVar14 + iVar5;
    do {
      if (0 < param_3) {
        puVar9 = puVar14 + iVar5 * 2;
        puVar8 = puVar15 + iVar5 * 2;
        puVar4 = puVar15;
        puVar2 = puVar14;
        puVar6 = (undefined8 *)(param_1 + iVar11 * 8);
        do {
          uVar16 = *puVar2;
          puVar2 = puVar2 + 1;
          *puVar6 = uVar16;
          uVar16 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar6[1] = uVar16;
          uVar16 = *puVar9;
          puVar9 = puVar9 + 1;
          puVar6[2] = uVar16;
          uVar16 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar6[3] = uVar16;
          puVar6 = puVar6 + 4;
        } while (puVar2 != puVar14 + param_3);
        iVar11 = iVar11 + param_3 * 4;
      }
      iVar12 = iVar12 + 4;
      puVar14 = puVar14 + iVar5 * 4;
      puVar15 = puVar15 + iVar5 * 4;
    } while (iVar12 < (int)uVar13);
  }
  if ((int)uVar13 < (int)param_4) {
    iVar12 = *param_2;
    iVar5 = param_2[1];
    if (0 < param_3) {
      puVar15 = (undefined8 *)(param_1 + iVar11 * 8);
      iVar10 = iVar5 * uVar13 * 8;
      do {
        iVar1 = iVar11;
        if (param_3 < 5) {
          iVar7 = 0;
        }
        else {
          iVar7 = 0;
          iVar3 = iVar10 + 0x80 + iVar12;
          puVar14 = puVar15;
          do {
            iVar7 = iVar7 + 4;
            HintPreloadData(iVar3);
            iVar1 = iVar1 + 4;
            *puVar14 = *(undefined8 *)(iVar3 + -0x80);
            puVar14[1] = *(undefined8 *)(iVar3 + -0x78);
            puVar14[2] = *(undefined8 *)(iVar3 + -0x70);
            puVar14[3] = *(undefined8 *)(iVar3 + -0x68);
            iVar3 = iVar3 + 0x20;
            puVar14 = puVar14 + 4;
          } while (iVar7 != (param_3 - 5U & 0xfffffffc) + 4);
        }
        puVar14 = (undefined8 *)(param_1 + iVar1 * 8);
        puVar4 = (undefined8 *)(iVar10 + iVar7 * 8 + iVar12);
        do {
          uVar16 = *puVar4;
          puVar4 = puVar4 + 1;
          iVar7 = iVar7 + 1;
          *puVar14 = uVar16;
          puVar14 = puVar14 + 1;
        } while (iVar7 < param_3);
        uVar13 = uVar13 + 1;
        iVar11 = iVar11 + param_3;
        iVar10 = iVar10 + iVar5 * 8;
        puVar15 = puVar15 + param_3;
      } while (param_4 != uVar13);
    }
  }
  return;
}

