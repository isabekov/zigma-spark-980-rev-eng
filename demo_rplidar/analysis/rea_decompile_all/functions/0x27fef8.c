// rea decompile_all
// name: FUN_0027fef8
// address: 0x27fef8
// body: available
// range: 0x27fef8-0x28033f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0027fef8(undefined2 *param_1,int param_2,undefined2 *param_3,int param_4,int *param_5)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined2 *puVar10;
  undefined2 *puVar11;
  int iVar12;
  int iVar13;
  undefined2 *puVar14;
  undefined2 *puVar15;
  undefined2 *puVar16;
  int iVar17;
  int iVar18;
  bool bVar19;
  bool bVar20;
  undefined2 *local_b0;
  undefined2 *local_ac;
  undefined2 *local_a8;
  int local_a4;
  undefined2 *local_a0;
  undefined2 *local_9c;
  int local_84;
  undefined2 *local_80;
  int local_78;
  
  iVar9 = *param_5;
  iVar17 = param_5[1];
  if (iVar9 < 4) {
    local_78 = 0;
  }
  else {
    local_b0 = (undefined2 *)((int)param_3 + param_4);
    local_78 = (iVar9 - 4U >> 2) + 1;
    local_ac = (undefined2 *)((int)local_b0 + param_4);
    local_9c = (undefined2 *)((int)param_1 + param_2);
    local_a8 = (undefined2 *)((int)local_ac + param_4);
    local_a4 = 0;
    puVar3 = param_3;
    local_a0 = param_1;
    do {
      if (iVar17 + -3 < 1) {
        iVar18 = 0;
      }
      else {
        iVar18 = 0;
        puVar16 = local_a0 + param_2;
        puVar15 = local_9c + param_2;
        puVar6 = local_b0;
        puVar4 = local_9c;
        puVar5 = puVar3;
        puVar10 = local_a0;
        puVar11 = local_ac;
        puVar14 = local_a8;
        do {
          iVar18 = iVar18 + 4;
          *puVar5 = *puVar10;
          puVar5[1] = *puVar4;
          puVar5[2] = *puVar16;
          puVar5[3] = *puVar15;
          *puVar6 = puVar10[1];
          puVar6[1] = puVar4[1];
          puVar6[2] = puVar16[1];
          puVar6[3] = puVar15[1];
          *puVar11 = puVar10[2];
          puVar11[1] = puVar4[2];
          puVar11[2] = puVar16[2];
          puVar11[3] = puVar15[2];
          puVar1 = puVar10 + 3;
          puVar10 = puVar10 + param_2 * 2;
          *puVar14 = *puVar1;
          puVar1 = puVar4 + 3;
          puVar4 = puVar4 + param_2 * 2;
          puVar14[1] = *puVar1;
          puVar1 = puVar16 + 3;
          puVar16 = puVar16 + param_2 * 2;
          puVar14[2] = *puVar1;
          puVar1 = puVar15 + 3;
          puVar15 = puVar15 + param_2 * 2;
          puVar14[3] = *puVar1;
          puVar6 = puVar6 + 4;
          puVar5 = puVar5 + 4;
          puVar11 = puVar11 + 4;
          puVar14 = puVar14 + 4;
        } while (iVar18 < iVar17 + -3);
        iVar18 = (iVar17 - 4U & 0xfffffffc) + 4;
      }
      if (iVar18 < iVar17) {
        puVar11 = (undefined2 *)(iVar18 * param_2 + local_a4 + (int)param_1);
        puVar6 = local_ac + iVar18;
        puVar4 = local_a8 + iVar18;
        puVar5 = puVar3 + iVar18;
        puVar10 = local_b0 + iVar18;
        do {
          puVar14 = puVar5 + 1;
          *puVar5 = *puVar11;
          *puVar10 = puVar11[1];
          *puVar6 = puVar11[2];
          puVar5 = puVar11 + 3;
          puVar11 = (undefined2 *)((int)puVar11 + param_2);
          *puVar4 = *puVar5;
          puVar6 = puVar6 + 1;
          puVar4 = puVar4 + 1;
          puVar5 = puVar14;
          puVar10 = puVar10 + 1;
        } while (puVar14 != puVar3 + iVar17);
      }
      local_a4 = local_a4 + 8;
      puVar3 = puVar3 + param_4 * 2;
      local_b0 = local_b0 + param_4 * 2;
      local_ac = local_ac + param_4 * 2;
      local_a8 = local_a8 + param_4 * 2;
      local_a0 = local_a0 + 4;
      local_9c = local_9c + 4;
    } while (local_a4 != local_78 * 8);
    local_78 = local_78 * 4;
  }
  if (local_78 < iVar9) {
    local_84 = local_78 << 1;
    local_80 = (undefined2 *)(local_78 * param_4 + (int)param_3);
    do {
      if (iVar17 + -3 < 1) {
        iVar18 = 0;
      }
      else {
        iVar18 = 0;
        puVar6 = (undefined2 *)((int)param_1 + local_84);
        puVar3 = local_80;
        do {
          iVar18 = iVar18 + 4;
          *puVar3 = *puVar6;
          puVar3[1] = *(undefined2 *)((int)puVar6 + param_2);
          puVar3[2] = puVar6[param_2];
          puVar4 = (undefined2 *)((int)puVar6 + param_2 * 3);
          puVar6 = puVar6 + param_2 * 2;
          puVar3[3] = *puVar4;
          puVar3 = puVar3 + 4;
        } while (iVar18 < iVar17 + -3);
        iVar18 = (iVar17 - 4U & 0xfffffffc) + 4;
      }
      if (iVar18 < iVar17) {
        iVar12 = iVar17 + -0xf;
        iVar7 = iVar18 + 1;
        bVar20 = SBORROW4(iVar17,-0x7ffffff1);
        iVar8 = iVar17 + 0x7ffffff1;
        bVar19 = iVar17 == -0x7ffffff1;
        if (-0x7ffffff2 < iVar17) {
          bVar20 = SBORROW4(iVar12,iVar7);
          iVar8 = iVar12 - iVar7;
          bVar19 = iVar12 == iVar7;
        }
        if (!bVar19 && iVar8 < 0 == bVar20) {
          iVar13 = iVar18 * param_2;
          iVar8 = iVar18 + 0xf;
          puVar3 = (undefined2 *)(iVar13 + local_84 + (int)param_1);
          puVar6 = local_80 + iVar18 + 0x14;
          do {
            iVar7 = iVar18;
            HintPreloadData(puVar6);
            puVar6[-0x14] = *puVar3;
            puVar6[-0x13] = *(undefined2 *)((int)puVar3 + param_2);
            puVar6[-0x12] = puVar3[param_2];
            puVar6[-0x11] = *(undefined2 *)((int)puVar3 + param_2 * 3);
            puVar6[-0x10] = puVar3[param_2 * 2];
            puVar6[-0xf] = *(undefined2 *)((int)puVar3 + param_2 * 5);
            puVar6[-0xe] = puVar3[param_2 * 3];
            puVar6[-0xd] = *(undefined2 *)((int)puVar3 + param_2 * 7);
            puVar6[-0xc] = puVar3[param_2 * 4];
            puVar6[-0xb] = *(undefined2 *)((int)puVar3 + param_2 * 9);
            puVar6[-10] = puVar3[param_2 * 5];
            puVar6[-9] = *(undefined2 *)((int)puVar3 + param_2 * 0xb);
            puVar6[-8] = puVar3[param_2 * 6];
            puVar6[-7] = *(undefined2 *)((int)puVar3 + param_2 * 0xd);
            iVar18 = iVar7 + 0x10;
            puVar6[-6] = puVar3[param_2 * 7];
            puVar6[-5] = *(undefined2 *)((int)puVar3 + (param_2 * iVar8 - iVar13));
            puVar3 = puVar3 + param_2 * 8;
            puVar6 = puVar6 + 0x10;
          } while (iVar7 + 0x11 < iVar12);
          iVar7 = iVar7 + 0x11;
        }
        puVar6 = (undefined2 *)(iVar18 * param_2 + local_84 + (int)param_1);
        puVar3 = local_80 + iVar18;
        do {
          uVar2 = *puVar6;
          puVar6 = (undefined2 *)((int)puVar6 + param_2);
          *puVar3 = uVar2;
          bVar19 = iVar7 < iVar17;
          puVar3 = puVar3 + 1;
          iVar7 = iVar7 + 1;
        } while (bVar19);
      }
      local_84 = local_84 + 2;
      local_78 = local_78 + 1;
      local_80 = (undefined2 *)((int)local_80 + param_4);
    } while (iVar9 != local_78);
  }
  return;
}

