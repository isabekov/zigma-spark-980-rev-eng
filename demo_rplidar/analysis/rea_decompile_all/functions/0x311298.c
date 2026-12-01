// rea decompile_all
// name: FUN_00311298
// address: 0x311298
// body: available
// range: 0x311298-0x311447 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00311298(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int iVar12;
  uint uVar13;
  undefined4 *puVar14;
  int iVar15;
  undefined4 uVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  int iVar19;
  bool bVar20;
  bool bVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  
  iVar9 = *(int *)(param_1 + 4);
  iVar12 = *(int *)(param_1 + 8);
  iVar19 = *param_2;
  iVar4 = param_2[1];
  puVar14 = (undefined4 *)(**(int **)(iVar9 + 0x2c) * iVar19 + *(int *)(iVar9 + 0x10));
  puVar18 = (undefined4 *)(**(int **)(iVar12 + 0x2c) * iVar19 + *(int *)(iVar12 + 0x10));
  if (iVar19 < iVar4) {
    piVar5 = *(int **)(param_1 + 0xc);
    iVar1 = *(int *)(iVar12 + 0x30);
    uVar13 = piVar5[2];
    iVar2 = *piVar5;
    iVar6 = piVar5[1];
    iVar3 = *(int *)(iVar9 + 0xc) * 4;
    iVar12 = *(int *)(iVar9 + 0xc) * 3;
    iVar7 = *(int *)(iVar9 + 0x30);
    bVar21 = SBORROW4(iVar3,-0x7ffffffc);
    iVar9 = iVar3 + 0x7ffffffc;
    bVar20 = iVar3 == -0x7ffffffc;
    if (-0x7ffffffd < iVar3) {
      bVar21 = SBORROW4(iVar3,8);
      iVar9 = iVar3 + -8;
      bVar20 = iVar3 == 8;
    }
    do {
      if (iVar6 == 3) {
        if (0 < iVar12) {
          iVar8 = 0;
          puVar11 = puVar18;
          puVar10 = puVar14;
          do {
            puVar17 = puVar10 + uVar13;
            iVar8 = iVar8 + 3;
            uVar22 = puVar10[uVar13 ^ 2];
            uVar16 = puVar10[1];
            puVar10 = puVar10 + iVar2;
            *puVar11 = *puVar17;
            puVar11[2] = uVar22;
            puVar11[1] = uVar16;
            puVar11 = puVar11 + 3;
          } while (iVar8 < iVar12);
        }
      }
      else if (iVar2 == 3) {
        if (0 < iVar12) {
          iVar8 = 0;
          puVar11 = puVar14;
          puVar10 = puVar18;
          do {
            iVar8 = iVar8 + 3;
            uVar16 = puVar11[1];
            uVar22 = puVar11[2];
            puVar10[uVar13] = *puVar11;
            puVar11 = puVar11 + 3;
            puVar10[1] = uVar16;
            puVar10[uVar13 ^ 2] = uVar22;
            puVar10[3] = 0x3f800000;
            puVar10 = puVar10 + 4;
          } while (iVar8 < iVar12);
        }
      }
      else if (0 < iVar3) {
        if (bVar20 || iVar9 < 0 != bVar21) {
          iVar8 = 0;
        }
        else {
          iVar8 = 0;
          puVar11 = puVar18;
          puVar10 = puVar14;
          do {
            iVar15 = iVar8 + 0xc;
            uVar23 = puVar10[1];
            uVar22 = puVar10[2];
            iVar8 = iVar8 + 8;
            uVar16 = puVar10[3];
            HintPreloadData(puVar10 + 0x23);
            puVar11[2] = *puVar10;
            *puVar11 = uVar22;
            puVar11[1] = uVar23;
            puVar11[3] = uVar16;
            uVar23 = puVar10[5];
            uVar22 = puVar10[6];
            uVar16 = puVar10[7];
            puVar11[6] = puVar10[4];
            puVar11[4] = uVar22;
            puVar11[5] = uVar23;
            puVar11[7] = uVar16;
            puVar11 = puVar11 + 8;
            puVar10 = puVar10 + 8;
          } while (iVar15 < iVar3 + -4);
        }
        puVar10 = puVar14 + iVar8;
        puVar11 = puVar18 + iVar8;
        do {
          uVar23 = *puVar10;
          iVar8 = iVar8 + 4;
          uVar22 = puVar10[1];
          uVar24 = puVar10[2];
          uVar16 = puVar10[3];
          puVar10 = puVar10 + 4;
          puVar11[2] = uVar23;
          *puVar11 = uVar24;
          puVar11[1] = uVar22;
          puVar11[3] = uVar16;
          puVar11 = puVar11 + 4;
        } while (iVar8 < iVar3);
      }
      iVar19 = iVar19 + 1;
      puVar14 = (undefined4 *)((int)puVar14 + iVar7);
      puVar18 = (undefined4 *)((int)puVar18 + iVar1);
    } while (iVar19 != iVar4);
  }
  return;
}

