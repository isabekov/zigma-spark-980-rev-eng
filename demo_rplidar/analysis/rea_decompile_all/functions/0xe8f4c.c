// rea decompile_all
// name: FUN_000e8f4c
// address: 0xe8f4c
// body: available
// range: 0xe8f4c-0xe90e5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000e8f4c(undefined4 param_1,int param_2,int *param_3,int param_4,uint param_5,int param_6,
                 int param_7)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  undefined4 *puVar16;
  char in_CY;
  undefined4 uVar17;
  
  uVar15 = param_5 + 3 & (int)param_5 >> 0x20;
  if (in_CY == '\0') {
    uVar15 = param_5;
  }
  uVar15 = uVar15 & 0xfffffffc;
  if ((int)uVar15 < 1) {
    iVar12 = 0;
  }
  else {
    iVar14 = 0;
    iVar12 = 0;
    iVar5 = param_3[1];
    puVar16 = (undefined4 *)*param_3;
    puVar8 = puVar16 + iVar5;
    do {
      iVar12 = iVar12 + param_7 * 4;
      if (0 < param_4) {
        puVar11 = puVar16 + iVar5 * 2;
        puVar9 = puVar8 + iVar5 * 2;
        puVar1 = puVar8;
        puVar3 = puVar16;
        puVar6 = (undefined4 *)(param_2 + iVar12 * 4);
        do {
          uVar17 = *puVar3;
          puVar3 = puVar3 + 1;
          *puVar6 = uVar17;
          uVar17 = *puVar1;
          puVar1 = puVar1 + 1;
          puVar6[1] = uVar17;
          uVar17 = *puVar11;
          puVar11 = puVar11 + 1;
          puVar6[2] = uVar17;
          uVar17 = *puVar9;
          puVar9 = puVar9 + 1;
          puVar6[3] = uVar17;
          puVar6 = puVar6 + 4;
        } while (puVar3 != puVar16 + param_4);
        iVar12 = iVar12 + param_4 * 4;
      }
      iVar14 = iVar14 + 4;
      puVar16 = puVar16 + iVar5 * 4;
      puVar8 = puVar8 + iVar5 * 4;
      iVar12 = iVar12 + ((param_6 - param_7) - param_4) * 4;
    } while (iVar14 < (int)uVar15);
  }
  if ((int)uVar15 < (int)param_5) {
    iVar14 = *param_3;
    iVar5 = param_3[1];
    if (0 < param_4) {
      iVar13 = iVar5 * uVar15 * 4;
      do {
        iVar12 = iVar12 + param_7;
        iVar10 = iVar12;
        if (param_4 < 9) {
          iVar2 = 0;
        }
        else {
          iVar2 = 0;
          iVar4 = param_2 + (iVar12 + 0x13) * 4;
          iVar7 = iVar13 + 0x4c + iVar14;
          do {
            iVar2 = iVar2 + 8;
            HintPreloadData(iVar7);
            HintPreloadData(iVar4);
            iVar10 = iVar10 + 8;
            *(undefined4 *)(iVar4 + -0x4c) = *(undefined4 *)(iVar7 + -0x4c);
            *(undefined4 *)(iVar4 + -0x48) = *(undefined4 *)(iVar7 + -0x48);
            *(undefined4 *)(iVar4 + -0x44) = *(undefined4 *)(iVar7 + -0x44);
            *(undefined4 *)(iVar4 + -0x40) = *(undefined4 *)(iVar7 + -0x40);
            *(undefined4 *)(iVar4 + -0x3c) = *(undefined4 *)(iVar7 + -0x3c);
            *(undefined4 *)(iVar4 + -0x38) = *(undefined4 *)(iVar7 + -0x38);
            *(undefined4 *)(iVar4 + -0x34) = *(undefined4 *)(iVar7 + -0x34);
            *(undefined4 *)(iVar4 + -0x30) = *(undefined4 *)(iVar7 + -0x30);
            iVar4 = iVar4 + 0x20;
            iVar7 = iVar7 + 0x20;
          } while (iVar2 != (param_4 - 9U & 0xfffffff8) + 8);
        }
        puVar8 = (undefined4 *)(iVar13 + iVar2 * 4 + iVar14);
        puVar16 = (undefined4 *)(param_2 + iVar10 * 4);
        do {
          iVar2 = iVar2 + 1;
          *puVar16 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar16 = puVar16 + 1;
        } while (iVar2 < param_4);
        uVar15 = uVar15 + 1;
        iVar13 = iVar13 + iVar5 * 4;
        iVar12 = iVar12 + (param_6 - param_7);
      } while (param_5 != uVar15);
    }
  }
  return;
}

