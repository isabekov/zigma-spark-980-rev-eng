// rea decompile_all
// name: FUN_002813cc
// address: 0x2813cc
// body: available
// range: 0x2813cc-0x281785 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002813cc(undefined4 *param_1,int param_2,undefined4 *param_3,int param_4,int *param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  bool bVar21;
  undefined4 *local_8c;
  undefined4 *local_88;
  int local_84;
  undefined4 *local_80;
  undefined4 *local_70;
  undefined4 *local_68;
  int local_5c;
  
  iVar8 = *param_5;
  iVar4 = param_5[1];
  if (iVar8 + -3 < 1) {
    local_84 = 0;
  }
  else {
    iVar9 = (iVar4 - 4U >> 2) + 1;
    iVar1 = param_4 * 2;
    puVar17 = (undefined4 *)((int)param_3 + param_4);
    local_68 = (undefined4 *)((int)param_1 + param_2);
    local_5c = 0;
    puVar11 = param_3;
    local_70 = param_1;
    do {
      puVar2 = (undefined4 *)((int)puVar11 + iVar1);
      puVar5 = (undefined4 *)((int)puVar17 + iVar1);
      if (iVar4 < 4) {
        iVar12 = 0;
      }
      else {
        local_80 = local_70;
        puVar16 = puVar11;
        puVar15 = local_68;
        puVar20 = (undefined4 *)(param_2 * 2 + (int)local_68);
        puVar18 = puVar17;
        puVar19 = (undefined4 *)(param_2 * 2 + (int)local_70);
        local_8c = puVar2;
        local_88 = puVar5;
        do {
          uVar3 = local_80[1];
          uVar6 = local_80[2];
          *puVar16 = *local_80;
          puVar16[1] = uVar3;
          puVar16[2] = uVar6;
          puVar10 = puVar16 + 0xc;
          uVar3 = puVar15[1];
          uVar6 = puVar15[2];
          puVar16[3] = *puVar15;
          puVar16[4] = uVar3;
          puVar16[5] = uVar6;
          uVar3 = puVar19[1];
          uVar6 = puVar19[2];
          puVar16[6] = *puVar19;
          puVar16[7] = uVar3;
          puVar16[8] = uVar6;
          uVar3 = puVar20[1];
          uVar6 = puVar20[2];
          puVar16[9] = *puVar20;
          puVar16[10] = uVar3;
          puVar16[0xb] = uVar6;
          uVar3 = local_80[4];
          uVar6 = local_80[5];
          *puVar18 = local_80[3];
          puVar18[1] = uVar3;
          puVar18[2] = uVar6;
          uVar3 = puVar15[4];
          uVar6 = puVar15[5];
          puVar18[3] = puVar15[3];
          puVar18[4] = uVar3;
          puVar18[5] = uVar6;
          uVar3 = puVar19[4];
          uVar6 = puVar19[5];
          puVar18[6] = puVar19[3];
          puVar18[7] = uVar3;
          puVar18[8] = uVar6;
          uVar3 = puVar20[4];
          uVar6 = puVar20[5];
          puVar18[9] = puVar20[3];
          puVar18[10] = uVar3;
          puVar18[0xb] = uVar6;
          uVar3 = local_80[7];
          uVar6 = local_80[8];
          *local_8c = local_80[6];
          local_8c[1] = uVar3;
          local_8c[2] = uVar6;
          uVar3 = puVar15[7];
          uVar6 = puVar15[8];
          local_8c[3] = puVar15[6];
          local_8c[4] = uVar3;
          local_8c[5] = uVar6;
          uVar3 = puVar19[7];
          uVar6 = puVar19[8];
          local_8c[6] = puVar19[6];
          local_8c[7] = uVar3;
          local_8c[8] = uVar6;
          uVar3 = puVar20[7];
          uVar6 = puVar20[8];
          local_8c[9] = puVar20[6];
          local_8c[10] = uVar3;
          local_8c[0xb] = uVar6;
          local_8c = local_8c + 0xc;
          uVar3 = local_80[10];
          uVar6 = local_80[0xb];
          *local_88 = local_80[9];
          local_88[1] = uVar3;
          local_88[2] = uVar6;
          uVar3 = puVar15[10];
          uVar6 = puVar15[0xb];
          local_88[3] = puVar15[9];
          local_88[4] = uVar3;
          local_88[5] = uVar6;
          uVar3 = puVar19[10];
          uVar6 = puVar19[0xb];
          local_88[6] = puVar19[9];
          local_88[7] = uVar3;
          local_88[8] = uVar6;
          uVar3 = puVar20[10];
          uVar6 = puVar20[0xb];
          local_88[9] = puVar20[9];
          local_88[10] = uVar3;
          local_88[0xb] = uVar6;
          local_88 = local_88 + 0xc;
          puVar16 = puVar10;
          puVar15 = puVar15 + param_2;
          puVar20 = puVar20 + param_2;
          puVar18 = puVar18 + 0xc;
          puVar19 = puVar19 + param_2;
          local_80 = local_80 + param_2;
        } while (puVar10 != puVar11 + iVar9 * 0xc);
        iVar12 = iVar9 * 4;
      }
      if (iVar12 < iVar4) {
        iVar13 = iVar12 * 0xc;
        puVar16 = (undefined4 *)(iVar12 * param_2 + (int)local_70);
        do {
          uVar3 = puVar16[1];
          uVar6 = puVar16[2];
          puVar15 = (undefined4 *)((int)puVar11 + iVar13);
          puVar20 = (undefined4 *)((int)puVar17 + iVar13);
          *puVar15 = *puVar16;
          puVar15[1] = uVar3;
          puVar15[2] = uVar6;
          uVar3 = puVar16[4];
          uVar6 = puVar16[5];
          *puVar20 = puVar16[3];
          puVar20[1] = uVar3;
          puVar20[2] = uVar6;
          puVar15 = (undefined4 *)((int)puVar2 + iVar13);
          uVar3 = puVar16[7];
          uVar6 = puVar16[8];
          puVar20 = (undefined4 *)((int)puVar5 + iVar13);
          iVar13 = iVar13 + 0xc;
          *puVar15 = puVar16[6];
          puVar15[1] = uVar3;
          puVar15[2] = uVar6;
          uVar3 = puVar16[10];
          uVar6 = puVar16[0xb];
          *puVar20 = puVar16[9];
          puVar20[1] = uVar3;
          puVar20[2] = uVar6;
          puVar16 = (undefined4 *)((int)puVar16 + param_2);
        } while (iVar4 * 0xc != iVar13);
      }
      local_5c = local_5c + 4;
      local_70 = local_70 + 0xc;
      puVar17 = (undefined4 *)((int)puVar5 + iVar1);
      puVar11 = (undefined4 *)((int)puVar2 + iVar1);
      local_68 = local_68 + 0xc;
    } while (local_5c < iVar8 + -3);
    local_84 = (iVar8 - 4U & 0xfffffffc) + 4;
  }
  if (local_84 < iVar8) {
    local_88 = (undefined4 *)(local_84 * 0xc);
    iVar1 = (iVar4 - 4U >> 2) + 1;
    iVar9 = iVar4 + -1;
    local_8c = (undefined4 *)(local_84 * param_4 + (int)param_3);
    do {
      if (iVar4 < 4) {
        iVar12 = 0;
      }
      else {
        puVar2 = (undefined4 *)((int)param_1 + (int)local_88);
        puVar17 = (undefined4 *)(param_2 + (int)local_88 + (int)param_1);
        puVar11 = local_8c;
        do {
          uVar3 = *puVar2;
          uVar6 = puVar2[1];
          uVar7 = puVar2[2];
          puVar15 = (undefined4 *)((int)puVar2 + param_2 * 2);
          puVar16 = (undefined4 *)((int)puVar17 + param_2 * 2);
          puVar2 = puVar2 + param_2;
          *puVar11 = uVar3;
          puVar11[1] = uVar6;
          puVar11[2] = uVar7;
          uVar3 = *puVar17;
          uVar6 = puVar17[1];
          uVar7 = puVar17[2];
          puVar17 = puVar17 + param_2;
          puVar11[3] = uVar3;
          puVar11[4] = uVar6;
          puVar11[5] = uVar7;
          uVar3 = puVar15[1];
          uVar6 = puVar15[2];
          puVar5 = puVar11 + 0xc;
          puVar11[6] = *puVar15;
          puVar11[7] = uVar3;
          puVar11[8] = uVar6;
          uVar3 = puVar16[1];
          uVar6 = puVar16[2];
          puVar11[9] = *puVar16;
          puVar11[10] = uVar3;
          puVar11[0xb] = uVar6;
          puVar11 = puVar5;
        } while (local_8c + iVar1 * 0xc != puVar5);
        iVar12 = iVar1 * 4;
      }
      if (iVar12 < iVar4) {
        iVar14 = iVar12 + 1;
        bVar21 = SBORROW4(iVar4,-0x80000000);
        iVar13 = iVar4 + -0x80000000;
        if (iVar4 != -0x80000000) {
          bVar21 = SBORROW4(iVar9,iVar14);
          iVar13 = iVar9 - iVar14;
        }
        if ((iVar4 != -0x80000000 && iVar9 != iVar14) && iVar13 < 0 == bVar21) {
          puVar17 = (undefined4 *)(iVar12 * param_2 + (int)local_88 + (int)param_1);
          puVar11 = local_8c + iVar12 * 3;
          do {
            iVar14 = iVar12;
            uVar3 = puVar17[1];
            uVar6 = puVar17[2];
            puVar2 = (undefined4 *)(param_2 + (int)puVar17);
            HintPreloadData(puVar11 + 0x27);
            iVar12 = iVar14 + 2;
            *puVar11 = *puVar17;
            puVar11[1] = uVar3;
            puVar11[2] = uVar6;
            puVar17 = (undefined4 *)(param_2 + (int)puVar2);
            uVar3 = puVar2[1];
            uVar6 = puVar2[2];
            puVar11[3] = *puVar2;
            puVar11[4] = uVar3;
            puVar11[5] = uVar6;
            puVar11 = puVar11 + 6;
          } while (iVar14 + 3 < iVar9);
          iVar14 = iVar14 + 3;
        }
        puVar11 = local_8c + iVar12 * 3;
        puVar17 = (undefined4 *)(iVar12 * param_2 + (int)local_88 + (int)param_1);
        do {
          uVar3 = *puVar17;
          uVar6 = puVar17[1];
          uVar7 = puVar17[2];
          puVar17 = (undefined4 *)((int)puVar17 + param_2);
          *puVar11 = uVar3;
          puVar11[1] = uVar6;
          puVar11[2] = uVar7;
          puVar11 = puVar11 + 3;
          bVar21 = iVar14 < iVar4;
          iVar14 = iVar14 + 1;
        } while (bVar21);
      }
      local_88 = (undefined4 *)((int)local_88 + 0xc);
      local_84 = local_84 + 1;
      local_8c = (undefined4 *)((int)local_8c + param_4);
    } while (iVar8 != local_84);
  }
  return;
}

