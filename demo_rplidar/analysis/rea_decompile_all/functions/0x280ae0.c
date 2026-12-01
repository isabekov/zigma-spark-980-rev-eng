// rea decompile_all
// name: FUN_00280ae0
// address: 0x280ae0
// body: available
// range: 0x280ae0-0x280ef1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00280ae0(undefined4 *param_1,int param_2,undefined4 *param_3,int param_4,int *param_5)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int iVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  uint uVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  undefined4 *puVar21;
  undefined4 *puVar22;
  bool bVar23;
  bool bVar24;
  int local_78;
  undefined4 *local_74;
  undefined4 *local_68;
  
  iVar10 = *param_5;
  iVar6 = param_5[1];
  if (iVar10 < 4) {
    local_78 = 0;
  }
  else {
    iVar1 = param_4 * 2;
    iVar3 = (iVar6 - 4U >> 2) + 1;
    local_78 = (iVar10 - 4U >> 2) + 1;
    puVar18 = (undefined4 *)((int)param_3 + param_4);
    local_68 = (undefined4 *)((int)param_1 + param_2);
    puVar22 = param_3;
    local_74 = param_1;
    do {
      puVar7 = (undefined4 *)((int)puVar22 + iVar1);
      puVar11 = (undefined4 *)((int)puVar18 + iVar1);
      if (iVar6 < 4) {
        iVar9 = 0;
      }
      else {
        puVar2 = local_68;
        puVar4 = local_74;
        puVar15 = puVar11;
        puVar12 = puVar7;
        puVar14 = (undefined4 *)(param_2 * 2 + (int)local_68);
        puVar16 = (undefined4 *)(param_2 * 2 + (int)local_74);
        puVar19 = puVar18;
        puVar20 = puVar22;
        do {
          puVar21 = puVar20 + 6;
          *puVar20 = *puVar4;
          *(undefined2 *)(puVar20 + 1) = *(undefined2 *)(puVar4 + 1);
          *(undefined4 *)((int)puVar20 + 6) = *puVar2;
          *(undefined2 *)((int)puVar20 + 10) = *(undefined2 *)(puVar2 + 1);
          puVar20[3] = *puVar16;
          *(undefined2 *)(puVar20 + 4) = *(undefined2 *)(puVar16 + 1);
          *(undefined4 *)((int)puVar20 + 0x12) = *puVar14;
          *(undefined2 *)((int)puVar20 + 0x16) = *(undefined2 *)(puVar14 + 1);
          *puVar19 = *(undefined4 *)((int)puVar4 + 6);
          *(undefined2 *)(puVar19 + 1) = *(undefined2 *)((int)puVar4 + 10);
          *(undefined4 *)((int)puVar19 + 6) = *(undefined4 *)((int)puVar2 + 6);
          *(undefined2 *)((int)puVar19 + 10) = *(undefined2 *)((int)puVar2 + 10);
          puVar19[3] = *(undefined4 *)((int)puVar16 + 6);
          *(undefined2 *)(puVar19 + 4) = *(undefined2 *)((int)puVar16 + 10);
          *(undefined4 *)((int)puVar19 + 0x12) = *(undefined4 *)((int)puVar14 + 6);
          *(undefined2 *)((int)puVar19 + 0x16) = *(undefined2 *)((int)puVar14 + 10);
          *puVar12 = puVar4[3];
          *(undefined2 *)(puVar12 + 1) = *(undefined2 *)(puVar4 + 4);
          *(undefined4 *)((int)puVar12 + 6) = puVar2[3];
          *(undefined2 *)((int)puVar12 + 10) = *(undefined2 *)(puVar2 + 4);
          puVar12[3] = puVar16[3];
          *(undefined2 *)(puVar12 + 4) = *(undefined2 *)(puVar16 + 4);
          *(undefined4 *)((int)puVar12 + 0x12) = puVar14[3];
          *(undefined2 *)((int)puVar12 + 0x16) = *(undefined2 *)(puVar14 + 4);
          *puVar15 = *(undefined4 *)((int)puVar4 + 0x12);
          *(undefined2 *)(puVar15 + 1) = *(undefined2 *)((int)puVar4 + 0x16);
          *(undefined4 *)((int)puVar15 + 6) = *(undefined4 *)((int)puVar2 + 0x12);
          *(undefined2 *)((int)puVar15 + 10) = *(undefined2 *)((int)puVar2 + 0x16);
          puVar15[3] = *(undefined4 *)((int)puVar16 + 0x12);
          *(undefined2 *)(puVar15 + 4) = *(undefined2 *)((int)puVar16 + 0x16);
          *(undefined4 *)((int)puVar15 + 0x12) = *(undefined4 *)((int)puVar14 + 0x12);
          *(undefined2 *)((int)puVar15 + 0x16) = *(undefined2 *)((int)puVar14 + 0x16);
          puVar2 = puVar2 + param_2;
          puVar4 = puVar4 + param_2;
          puVar15 = puVar15 + 6;
          puVar12 = puVar12 + 6;
          puVar14 = puVar14 + param_2;
          puVar16 = puVar16 + param_2;
          puVar19 = puVar19 + 6;
          puVar20 = puVar21;
        } while (puVar21 != puVar22 + iVar3 * 6);
        iVar9 = iVar3 * 4;
      }
      if (iVar9 < iVar6) {
        puVar2 = (undefined4 *)(iVar9 * param_2 + (int)local_74);
        iVar9 = iVar9 * 6;
        do {
          *(undefined4 *)((int)puVar22 + iVar9) = *puVar2;
          *(undefined2 *)((int)puVar22 + iVar9 + 4) = *(undefined2 *)(puVar2 + 1);
          *(undefined4 *)((int)puVar18 + iVar9) = *(undefined4 *)((int)puVar2 + 6);
          *(undefined2 *)((int)puVar18 + iVar9 + 4) = *(undefined2 *)((int)puVar2 + 10);
          *(undefined4 *)((int)puVar7 + iVar9) = puVar2[3];
          *(undefined2 *)((int)puVar7 + iVar9 + 4) = *(undefined2 *)(puVar2 + 4);
          *(undefined4 *)((int)puVar11 + iVar9) = *(undefined4 *)((int)puVar2 + 0x12);
          iVar13 = iVar9 + 6;
          *(undefined2 *)((int)puVar11 + iVar9 + 4) = *(undefined2 *)((int)puVar2 + 0x16);
          puVar2 = (undefined4 *)((int)puVar2 + param_2);
          iVar9 = iVar13;
        } while (iVar13 != iVar6 * 6);
      }
      local_74 = local_74 + 6;
      puVar22 = (undefined4 *)((int)puVar7 + iVar1);
      puVar18 = (undefined4 *)((int)puVar11 + iVar1);
      local_68 = local_68 + 6;
    } while (local_74 != param_1 + local_78 * 6);
    local_78 = local_78 * 4;
  }
  if (local_78 < iVar10) {
    uVar17 = iVar6 - 4;
    iVar3 = local_78 * 6;
    iVar1 = (uVar17 >> 2) + 1;
    param_3 = (undefined4 *)(local_78 * param_4 + (int)param_3);
    do {
      if (iVar6 < 4) {
        iVar9 = 0;
      }
      else {
        puVar18 = (undefined4 *)((int)param_1 + iVar3);
        puVar7 = (undefined4 *)(param_2 + iVar3 + (int)param_1);
        puVar22 = param_3;
        do {
          puVar15 = (undefined4 *)((int)puVar18 + param_2 * 2);
          puVar2 = (undefined4 *)((int)puVar7 + param_2 * 2);
          puVar4 = puVar22 + 6;
          *puVar22 = *puVar18;
          puVar11 = puVar18 + 1;
          puVar18 = puVar18 + param_2;
          *(undefined2 *)(puVar22 + 1) = *(undefined2 *)puVar11;
          *(undefined4 *)((int)puVar22 + 6) = *puVar7;
          puVar11 = puVar7 + 1;
          puVar7 = puVar7 + param_2;
          *(undefined2 *)((int)puVar22 + 10) = *(undefined2 *)puVar11;
          puVar22[3] = *puVar15;
          *(undefined2 *)(puVar22 + 4) = *(undefined2 *)(puVar15 + 1);
          *(undefined4 *)((int)puVar22 + 0x12) = *puVar2;
          *(undefined2 *)((int)puVar22 + 0x16) = *(undefined2 *)(puVar2 + 1);
          puVar22 = puVar4;
        } while (puVar4 != param_3 + iVar1 * 6);
        iVar9 = iVar1 * 4;
      }
      if (iVar9 < iVar6) {
        uVar5 = iVar9 + 1;
        bVar24 = SBORROW4(iVar6,-0x7ffffffc);
        iVar13 = iVar6 + 0x7ffffffc;
        bVar23 = iVar6 == -0x7ffffffc;
        if (-0x7ffffffd < iVar6) {
          bVar24 = SBORROW4(uVar17,uVar5);
          iVar13 = uVar17 - uVar5;
          bVar23 = uVar17 == uVar5;
        }
        if (!bVar23 && iVar13 < 0 == bVar24) {
          puVar22 = (undefined4 *)(iVar9 * param_2 + iVar3 + (int)param_1);
          iVar13 = (int)param_3 + iVar9 * 6 + 0x66;
          do {
            iVar8 = iVar9;
            puVar18 = (undefined4 *)(param_2 + (int)puVar22);
            puVar2 = (undefined4 *)(param_2 + (int)puVar18);
            HintPreloadData(iVar13);
            puVar11 = (undefined4 *)(param_2 + (int)puVar2);
            *(undefined4 *)(iVar13 + -0x66) = *puVar22;
            puVar7 = (undefined4 *)(param_2 + (int)puVar11);
            *(undefined2 *)(iVar13 + -0x62) = *(undefined2 *)(puVar22 + 1);
            *(undefined4 *)(iVar13 + -0x60) = *puVar18;
            iVar9 = iVar8 + 5;
            *(undefined2 *)(iVar13 + -0x5c) = *(undefined2 *)(puVar18 + 1);
            *(undefined4 *)(iVar13 + -0x5a) = *puVar2;
            puVar22 = (undefined4 *)(param_2 + (int)puVar7);
            *(undefined2 *)(iVar13 + -0x56) = *(undefined2 *)(puVar2 + 1);
            *(undefined4 *)(iVar13 + -0x54) = *puVar11;
            *(undefined2 *)(iVar13 + -0x50) = *(undefined2 *)(puVar11 + 1);
            *(undefined4 *)(iVar13 + -0x4e) = *puVar7;
            *(undefined2 *)(iVar13 + -0x4a) = *(undefined2 *)(puVar7 + 1);
            iVar13 = iVar13 + 0x1e;
          } while (iVar8 + 6 < (int)uVar17);
          uVar5 = iVar8 + 6;
        }
        puVar18 = (undefined4 *)(iVar9 * param_2 + iVar3 + (int)param_1);
        puVar22 = (undefined4 *)((int)param_3 + iVar9 * 6);
        do {
          *puVar22 = *puVar18;
          puVar7 = puVar18 + 1;
          puVar18 = (undefined4 *)((int)puVar18 + param_2);
          *(undefined2 *)(puVar22 + 1) = *(undefined2 *)puVar7;
          bVar23 = (int)uVar5 < iVar6;
          uVar5 = uVar5 + 1;
          puVar22 = (undefined4 *)((int)puVar22 + 6);
        } while (bVar23);
      }
      iVar3 = iVar3 + 6;
      param_3 = (undefined4 *)((int)param_3 + param_4);
      local_78 = local_78 + 1;
    } while (iVar10 != local_78);
  }
  return;
}

