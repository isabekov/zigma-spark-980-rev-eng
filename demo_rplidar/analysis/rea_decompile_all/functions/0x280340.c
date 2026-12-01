// rea decompile_all
// name: FUN_00280340
// address: 0x280340
// body: available
// range: 0x280340-0x28083d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00280340(undefined2 *param_1,int param_2,undefined2 *param_3,int param_4,int *param_5)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  int iVar5;
  undefined2 *puVar6;
  int iVar7;
  int iVar8;
  undefined2 *puVar9;
  undefined2 *puVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined2 *puVar14;
  int iVar15;
  undefined2 *puVar16;
  undefined2 *puVar17;
  undefined2 *puVar18;
  undefined2 *puVar19;
  undefined2 *puVar20;
  undefined2 *puVar21;
  undefined2 *puVar22;
  bool bVar23;
  bool bVar24;
  undefined2 *local_78;
  undefined2 *local_6c;
  int local_60;
  undefined2 *local_5c;
  
  iVar12 = *param_5;
  iVar8 = param_5[1];
  if (iVar12 < 4) {
    iVar13 = 0;
  }
  else {
    iVar13 = (iVar12 - 4U >> 2) + 1;
    iVar5 = (iVar8 - 4U >> 2) + 1;
    puVar19 = (undefined2 *)((int)param_3 + param_4);
    local_6c = (undefined2 *)((int)param_1 + param_2);
    puVar4 = param_3;
    local_78 = param_1;
    do {
      puVar10 = puVar4 + param_4;
      puVar18 = puVar19 + param_4;
      if (iVar8 < 4) {
        iVar11 = 0;
      }
      else {
        puVar3 = local_6c;
        puVar6 = local_78;
        puVar9 = puVar18;
        puVar14 = puVar10;
        puVar16 = local_6c + param_2;
        puVar17 = local_78 + param_2;
        puVar20 = puVar19;
        puVar21 = puVar4;
        do {
          uVar1 = *(undefined1 *)(puVar6 + 1);
          puVar22 = puVar21 + 6;
          *puVar21 = *puVar6;
          *(undefined1 *)(puVar21 + 1) = uVar1;
          uVar1 = *(undefined1 *)(puVar3 + 1);
          *(undefined2 *)((int)puVar21 + 3) = *puVar3;
          *(undefined1 *)((int)puVar21 + 5) = uVar1;
          uVar1 = *(undefined1 *)(puVar17 + 1);
          puVar21[3] = *puVar17;
          *(undefined1 *)(puVar21 + 4) = uVar1;
          uVar1 = *(undefined1 *)(puVar16 + 1);
          *(undefined2 *)((int)puVar21 + 9) = *puVar16;
          *(undefined1 *)((int)puVar21 + 0xb) = uVar1;
          uVar1 = *(undefined1 *)((int)puVar6 + 5);
          *puVar20 = *(undefined2 *)((int)puVar6 + 3);
          *(undefined1 *)(puVar20 + 1) = uVar1;
          uVar1 = *(undefined1 *)((int)puVar3 + 5);
          *(undefined2 *)((int)puVar20 + 3) = *(undefined2 *)((int)puVar3 + 3);
          *(undefined1 *)((int)puVar20 + 5) = uVar1;
          uVar1 = *(undefined1 *)((int)puVar17 + 5);
          puVar20[3] = *(undefined2 *)((int)puVar17 + 3);
          *(undefined1 *)(puVar20 + 4) = uVar1;
          uVar1 = *(undefined1 *)((int)puVar16 + 5);
          *(undefined2 *)((int)puVar20 + 9) = *(undefined2 *)((int)puVar16 + 3);
          *(undefined1 *)((int)puVar20 + 0xb) = uVar1;
          uVar1 = *(undefined1 *)(puVar6 + 4);
          *puVar14 = puVar6[3];
          *(undefined1 *)(puVar14 + 1) = uVar1;
          uVar1 = *(undefined1 *)(puVar3 + 4);
          *(undefined2 *)((int)puVar14 + 3) = puVar3[3];
          *(undefined1 *)((int)puVar14 + 5) = uVar1;
          uVar1 = *(undefined1 *)(puVar17 + 4);
          puVar14[3] = puVar17[3];
          *(undefined1 *)(puVar14 + 4) = uVar1;
          uVar1 = *(undefined1 *)(puVar16 + 4);
          *(undefined2 *)((int)puVar14 + 9) = puVar16[3];
          *(undefined1 *)((int)puVar14 + 0xb) = uVar1;
          uVar1 = *(undefined1 *)((int)puVar6 + 0xb);
          *puVar9 = *(undefined2 *)((int)puVar6 + 9);
          *(undefined1 *)(puVar9 + 1) = uVar1;
          uVar1 = *(undefined1 *)((int)puVar3 + 0xb);
          *(undefined2 *)((int)puVar9 + 3) = *(undefined2 *)((int)puVar3 + 9);
          *(undefined1 *)((int)puVar9 + 5) = uVar1;
          uVar1 = *(undefined1 *)((int)puVar17 + 0xb);
          puVar9[3] = *(undefined2 *)((int)puVar17 + 9);
          *(undefined1 *)(puVar9 + 4) = uVar1;
          uVar1 = *(undefined1 *)((int)puVar16 + 0xb);
          *(undefined2 *)((int)puVar9 + 9) = *(undefined2 *)((int)puVar16 + 9);
          *(undefined1 *)((int)puVar9 + 0xb) = uVar1;
          puVar3 = puVar3 + param_2 * 2;
          puVar6 = puVar6 + param_2 * 2;
          puVar9 = puVar9 + 6;
          puVar14 = puVar14 + 6;
          puVar16 = puVar16 + param_2 * 2;
          puVar17 = puVar17 + param_2 * 2;
          puVar20 = puVar20 + 6;
          puVar21 = puVar22;
        } while (puVar22 != puVar4 + iVar5 * 6);
        iVar11 = iVar5 * 4;
      }
      if (iVar11 < iVar8) {
        puVar3 = (undefined2 *)(iVar11 * param_2 + (int)local_78);
        iVar11 = iVar11 * 3;
        do {
          uVar1 = *(undefined1 *)(puVar3 + 1);
          *(undefined2 *)((int)puVar4 + iVar11) = *puVar3;
          *(undefined1 *)((int)puVar4 + iVar11 + 2) = uVar1;
          uVar1 = *(undefined1 *)((int)puVar3 + 5);
          *(undefined2 *)((int)puVar19 + iVar11) = *(undefined2 *)((int)puVar3 + 3);
          *(undefined1 *)((int)puVar19 + iVar11 + 2) = uVar1;
          uVar1 = *(undefined1 *)(puVar3 + 4);
          *(undefined2 *)((int)puVar10 + iVar11) = puVar3[3];
          *(undefined1 *)((int)puVar10 + iVar11 + 2) = uVar1;
          uVar1 = *(undefined1 *)((int)puVar3 + 0xb);
          *(undefined2 *)((int)puVar18 + iVar11) = *(undefined2 *)((int)puVar3 + 9);
          iVar15 = iVar11 + 3;
          *(undefined1 *)((int)puVar18 + iVar11 + 2) = uVar1;
          puVar3 = (undefined2 *)((int)puVar3 + param_2);
          iVar11 = iVar15;
        } while (iVar15 != iVar8 * 3);
      }
      local_78 = local_78 + 6;
      puVar4 = puVar10 + param_4;
      puVar19 = puVar18 + param_4;
      local_6c = local_6c + 6;
    } while (local_78 != param_1 + iVar13 * 6);
    iVar13 = iVar13 * 4;
  }
  if (iVar13 < iVar12) {
    local_60 = iVar13 * 3;
    iVar5 = (iVar8 - 4U >> 2) + 1;
    local_5c = (undefined2 *)(iVar13 * param_4 + (int)param_3);
    iVar13 = iVar8 + -9;
    do {
      if (iVar8 < 4) {
        iVar11 = 0;
      }
      else {
        puVar10 = (undefined2 *)(param_2 + local_60 + (int)param_1);
        puVar19 = (undefined2 *)((int)param_1 + local_60);
        puVar4 = local_5c;
        do {
          uVar2 = *puVar19;
          puVar9 = puVar19 + param_2;
          uVar1 = *(undefined1 *)(puVar19 + 1);
          puVar6 = puVar4 + 6;
          puVar19 = puVar19 + param_2 * 2;
          *puVar4 = uVar2;
          *(undefined1 *)(puVar4 + 1) = uVar1;
          puVar3 = puVar10 + param_2;
          puVar18 = puVar10 + 1;
          uVar2 = *puVar10;
          puVar10 = puVar10 + param_2 * 2;
          *(undefined1 *)((int)puVar4 + 5) = *(undefined1 *)puVar18;
          *(undefined2 *)((int)puVar4 + 3) = uVar2;
          uVar1 = *(undefined1 *)(puVar9 + 1);
          puVar4[3] = *puVar9;
          *(undefined1 *)(puVar4 + 4) = uVar1;
          uVar1 = *(undefined1 *)(puVar3 + 1);
          *(undefined2 *)((int)puVar4 + 9) = *puVar3;
          *(undefined1 *)((int)puVar4 + 0xb) = uVar1;
          puVar4 = puVar6;
        } while (puVar6 != local_5c + iVar5 * 6);
        iVar11 = iVar5 * 4;
      }
      if (iVar11 < iVar8) {
        iVar7 = iVar11 + 1;
        bVar24 = SBORROW4(iVar8,-0x7ffffff7);
        iVar15 = iVar8 + 0x7ffffff7;
        bVar23 = iVar8 == -0x7ffffff7;
        if (-0x7ffffff8 < iVar8) {
          bVar24 = SBORROW4(iVar13,iVar7);
          iVar15 = iVar13 - iVar7;
          bVar23 = iVar13 == iVar7;
        }
        if (!bVar23 && iVar15 < 0 == bVar24) {
          iVar15 = param_2 * (iVar11 + 2);
          iVar7 = iVar15 + param_2 * 4;
          puVar4 = (undefined2 *)(iVar15 + local_60 + (int)param_1);
          puVar19 = (undefined2 *)(iVar7 + local_60 + (int)param_1);
          puVar10 = (undefined2 *)(iVar7 + param_2 * 3 + local_60 + (int)param_1);
          iVar15 = iVar11 * 3 + 0x3c + (int)local_5c;
          do {
            iVar7 = iVar11;
            HintPreloadData(iVar15);
            uVar1 = *(undefined1 *)(puVar4 + -param_2 + 1);
            *(undefined2 *)(iVar15 + -0x3c) = puVar4[-param_2];
            *(undefined1 *)(iVar15 + -0x3a) = uVar1;
            uVar1 = *(undefined1 *)((undefined2 *)((int)puVar4 - param_2) + 1);
            puVar18 = (undefined2 *)((int)puVar19 + param_2 * -3);
            *(undefined2 *)(iVar15 + -0x39) = *(undefined2 *)((int)puVar4 - param_2);
            *(undefined1 *)(iVar15 + -0x37) = uVar1;
            uVar2 = *puVar4;
            uVar1 = *(undefined1 *)(puVar4 + 1);
            puVar4 = puVar4 + param_2 * 5;
            *(undefined2 *)(iVar15 + -0x36) = uVar2;
            *(undefined1 *)(iVar15 + -0x34) = uVar1;
            uVar1 = *(undefined1 *)(puVar18 + 1);
            *(undefined2 *)(iVar15 + -0x33) = *puVar18;
            *(undefined1 *)(iVar15 + -0x31) = uVar1;
            uVar1 = *(undefined1 *)(puVar19 + -param_2 + 1);
            *(undefined2 *)(iVar15 + -0x30) = puVar19[-param_2];
            *(undefined1 *)(iVar15 + -0x2e) = uVar1;
            uVar2 = *(undefined2 *)((int)puVar19 - param_2);
            *(undefined1 *)(iVar15 + -0x2b) =
                 *(undefined1 *)((undefined2 *)((int)puVar19 - param_2) + 1);
            *(undefined2 *)(iVar15 + -0x2d) = uVar2;
            uVar2 = *puVar19;
            uVar1 = *(undefined1 *)(puVar19 + 1);
            puVar19 = puVar19 + param_2 * 5;
            *(undefined2 *)(iVar15 + -0x2a) = uVar2;
            *(undefined1 *)(iVar15 + -0x28) = uVar1;
            uVar1 = *(undefined1 *)(puVar10 + -param_2 + 1);
            iVar11 = iVar7 + 10;
            *(undefined2 *)(iVar15 + -0x27) = puVar10[-param_2];
            *(undefined1 *)(iVar15 + -0x25) = uVar1;
            uVar1 = *(undefined1 *)((undefined2 *)((int)puVar10 - param_2) + 1);
            *(undefined2 *)(iVar15 + -0x24) = *(undefined2 *)((int)puVar10 - param_2);
            *(undefined1 *)(iVar15 + -0x22) = uVar1;
            puVar18 = puVar10 + 1;
            uVar2 = *puVar10;
            puVar10 = puVar10 + param_2 * 5;
            *(undefined1 *)(iVar15 + -0x1f) = *(undefined1 *)puVar18;
            *(undefined2 *)(iVar15 + -0x21) = uVar2;
            iVar15 = iVar15 + 0x1e;
          } while (iVar7 + 0xb < iVar13);
          iVar7 = iVar7 + 0xb;
        }
        puVar19 = (undefined2 *)(iVar11 * param_2 + local_60 + (int)param_1);
        puVar4 = (undefined2 *)(iVar11 * 3 + (int)local_5c);
        do {
          uVar2 = *puVar19;
          uVar1 = *(undefined1 *)(puVar19 + 1);
          puVar19 = (undefined2 *)((int)puVar19 + param_2);
          *puVar4 = uVar2;
          *(undefined1 *)(puVar4 + 1) = uVar1;
          bVar23 = iVar7 < iVar8;
          iVar7 = iVar7 + 1;
          puVar4 = (undefined2 *)((int)puVar4 + 3);
        } while (bVar23);
      }
      local_5c = (undefined2 *)((int)local_5c + param_4);
      local_60 = local_60 + 3;
    } while (local_60 != iVar12 * 3);
  }
  return;
}

