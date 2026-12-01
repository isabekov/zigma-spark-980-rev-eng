// rea decompile_all
// name: FUN_00281788
// address: 0x281788
// body: available
// range: 0x281788-0x281b35 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00281788(undefined4 *param_1,int param_2,undefined4 *param_3,int param_4,int *param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined4 *puVar13;
  int iVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  bool bVar19;
  undefined4 *local_8c;
  undefined4 *local_88;
  undefined4 *local_84;
  int local_80;
  undefined4 *local_7c;
  int local_5c;
  undefined4 *local_58;
  undefined4 *local_54;
  
  iVar6 = *param_5;
  iVar3 = param_5[1];
  if (iVar6 + -3 < 1) {
    local_80 = 0;
  }
  else {
    iVar1 = param_4 * 2;
    puVar15 = (undefined4 *)((int)param_3 + param_4);
    local_54 = (undefined4 *)((int)param_1 + param_2);
    local_5c = 0;
    puVar11 = param_3;
    local_58 = param_1;
    do {
      puVar4 = (undefined4 *)((int)puVar11 + iVar1);
      puVar7 = (undefined4 *)((int)puVar15 + iVar1);
      if (iVar3 + -3 < 1) {
        iVar14 = 0;
      }
      else {
        local_8c = local_54;
        local_7c = local_58;
        local_80 = 0;
        puVar18 = puVar4;
        puVar13 = puVar7;
        puVar17 = (undefined4 *)(param_2 * 2 + (int)local_54);
        puVar16 = (undefined4 *)(param_2 * 2 + (int)local_58);
        local_88 = puVar15;
        local_84 = puVar11;
        do {
          uVar2 = local_7c[1];
          uVar5 = local_7c[2];
          uVar8 = local_7c[3];
          local_80 = local_80 + 4;
          *local_84 = *local_7c;
          local_84[1] = uVar2;
          local_84[2] = uVar5;
          local_84[3] = uVar8;
          uVar2 = local_8c[1];
          uVar5 = local_8c[2];
          uVar8 = local_8c[3];
          local_84[4] = *local_8c;
          local_84[5] = uVar2;
          local_84[6] = uVar5;
          local_84[7] = uVar8;
          uVar2 = puVar16[1];
          uVar5 = puVar16[2];
          uVar8 = puVar16[3];
          local_84[8] = *puVar16;
          local_84[9] = uVar2;
          local_84[10] = uVar5;
          local_84[0xb] = uVar8;
          uVar2 = puVar17[1];
          uVar5 = puVar17[2];
          uVar8 = puVar17[3];
          local_84[0xc] = *puVar17;
          local_84[0xd] = uVar2;
          local_84[0xe] = uVar5;
          local_84[0xf] = uVar8;
          local_84 = local_84 + 0x10;
          uVar2 = local_7c[5];
          uVar5 = local_7c[6];
          uVar8 = local_7c[7];
          *local_88 = local_7c[4];
          local_88[1] = uVar2;
          local_88[2] = uVar5;
          local_88[3] = uVar8;
          uVar2 = local_8c[5];
          uVar5 = local_8c[6];
          uVar8 = local_8c[7];
          local_88[4] = local_8c[4];
          local_88[5] = uVar2;
          local_88[6] = uVar5;
          local_88[7] = uVar8;
          uVar2 = puVar16[5];
          uVar5 = puVar16[6];
          uVar8 = puVar16[7];
          local_88[8] = puVar16[4];
          local_88[9] = uVar2;
          local_88[10] = uVar5;
          local_88[0xb] = uVar8;
          uVar2 = puVar17[5];
          uVar5 = puVar17[6];
          uVar8 = puVar17[7];
          local_88[0xc] = puVar17[4];
          local_88[0xd] = uVar2;
          local_88[0xe] = uVar5;
          local_88[0xf] = uVar8;
          local_88 = local_88 + 0x10;
          uVar2 = local_7c[9];
          uVar5 = local_7c[10];
          uVar8 = local_7c[0xb];
          *puVar18 = local_7c[8];
          puVar18[1] = uVar2;
          puVar18[2] = uVar5;
          puVar18[3] = uVar8;
          uVar2 = local_8c[9];
          uVar5 = local_8c[10];
          uVar8 = local_8c[0xb];
          puVar18[4] = local_8c[8];
          puVar18[5] = uVar2;
          puVar18[6] = uVar5;
          puVar18[7] = uVar8;
          uVar2 = puVar16[9];
          uVar5 = puVar16[10];
          uVar8 = puVar16[0xb];
          puVar18[8] = puVar16[8];
          puVar18[9] = uVar2;
          puVar18[10] = uVar5;
          puVar18[0xb] = uVar8;
          uVar2 = puVar17[9];
          uVar5 = puVar17[10];
          uVar8 = puVar17[0xb];
          puVar18[0xc] = puVar17[8];
          puVar18[0xd] = uVar2;
          puVar18[0xe] = uVar5;
          puVar18[0xf] = uVar8;
          uVar2 = local_7c[0xd];
          uVar5 = local_7c[0xe];
          uVar8 = local_7c[0xf];
          *puVar13 = local_7c[0xc];
          puVar13[1] = uVar2;
          puVar13[2] = uVar5;
          puVar13[3] = uVar8;
          uVar2 = local_8c[0xd];
          uVar5 = local_8c[0xe];
          uVar8 = local_8c[0xf];
          puVar13[4] = local_8c[0xc];
          puVar13[5] = uVar2;
          puVar13[6] = uVar5;
          puVar13[7] = uVar8;
          uVar2 = puVar16[0xd];
          uVar5 = puVar16[0xe];
          uVar8 = puVar16[0xf];
          puVar13[8] = puVar16[0xc];
          puVar13[9] = uVar2;
          puVar13[10] = uVar5;
          puVar13[0xb] = uVar8;
          uVar2 = puVar17[0xd];
          uVar5 = puVar17[0xe];
          uVar8 = puVar17[0xf];
          puVar13[0xc] = puVar17[0xc];
          puVar13[0xd] = uVar2;
          puVar13[0xe] = uVar5;
          puVar13[0xf] = uVar8;
          puVar18 = puVar18 + 0x10;
          puVar13 = puVar13 + 0x10;
          puVar17 = puVar17 + param_2;
          puVar16 = puVar16 + param_2;
          local_8c = local_8c + param_2;
          local_7c = local_7c + param_2;
        } while (local_80 < iVar3 + -3);
        iVar14 = (iVar3 - 4U & 0xfffffffc) + 4;
      }
      if (iVar14 < iVar3) {
        iVar10 = iVar14 << 4;
        puVar18 = (undefined4 *)(iVar14 * param_2 + local_5c * 0x10 + (int)param_1);
        do {
          uVar2 = puVar18[1];
          uVar5 = puVar18[2];
          uVar8 = puVar18[3];
          puVar13 = (undefined4 *)((int)puVar11 + iVar10);
          puVar17 = (undefined4 *)((int)puVar15 + iVar10);
          *puVar13 = *puVar18;
          puVar13[1] = uVar2;
          puVar13[2] = uVar5;
          puVar13[3] = uVar8;
          uVar2 = puVar18[5];
          uVar5 = puVar18[6];
          uVar8 = puVar18[7];
          *puVar17 = puVar18[4];
          puVar17[1] = uVar2;
          puVar17[2] = uVar5;
          puVar17[3] = uVar8;
          puVar13 = (undefined4 *)((int)puVar4 + iVar10);
          uVar2 = puVar18[9];
          uVar5 = puVar18[10];
          uVar8 = puVar18[0xb];
          puVar17 = (undefined4 *)((int)puVar7 + iVar10);
          iVar10 = iVar10 + 0x10;
          *puVar13 = puVar18[8];
          puVar13[1] = uVar2;
          puVar13[2] = uVar5;
          puVar13[3] = uVar8;
          uVar2 = puVar18[0xd];
          uVar5 = puVar18[0xe];
          uVar8 = puVar18[0xf];
          *puVar17 = puVar18[0xc];
          puVar17[1] = uVar2;
          puVar17[2] = uVar5;
          puVar17[3] = uVar8;
          puVar18 = (undefined4 *)((int)puVar18 + param_2);
        } while (iVar3 << 4 != iVar10);
      }
      local_5c = local_5c + 4;
      puVar11 = (undefined4 *)((int)puVar4 + iVar1);
      puVar15 = (undefined4 *)((int)puVar7 + iVar1);
      local_58 = local_58 + 0x10;
      local_54 = local_54 + 0x10;
    } while (local_5c < iVar6 + -3);
    local_80 = (iVar6 - 4U & 0xfffffffc) + 4;
  }
  if (local_80 < iVar6) {
    local_88 = (undefined4 *)(local_80 * param_4 + (int)param_3);
    local_84 = (undefined4 *)(local_80 << 4);
    iVar1 = iVar3 + -1;
    do {
      if (iVar3 + -3 < 1) {
        iVar14 = 0;
      }
      else {
        iVar14 = 0;
        puVar4 = (undefined4 *)((int)param_1 + (int)local_84);
        puVar15 = (undefined4 *)(param_2 + (int)local_84 + (int)param_1);
        puVar11 = local_88;
        do {
          uVar2 = *puVar4;
          uVar5 = puVar4[1];
          uVar8 = puVar4[2];
          uVar9 = puVar4[3];
          puVar18 = (undefined4 *)((int)puVar4 + param_2 * 2);
          puVar7 = (undefined4 *)((int)puVar15 + param_2 * 2);
          iVar14 = iVar14 + 4;
          puVar4 = puVar4 + param_2;
          *puVar11 = uVar2;
          puVar11[1] = uVar5;
          puVar11[2] = uVar8;
          puVar11[3] = uVar9;
          uVar2 = *puVar15;
          uVar5 = puVar15[1];
          uVar8 = puVar15[2];
          uVar9 = puVar15[3];
          puVar15 = puVar15 + param_2;
          puVar11[4] = uVar2;
          puVar11[5] = uVar5;
          puVar11[6] = uVar8;
          puVar11[7] = uVar9;
          uVar2 = puVar18[1];
          uVar5 = puVar18[2];
          uVar8 = puVar18[3];
          puVar11[8] = *puVar18;
          puVar11[9] = uVar2;
          puVar11[10] = uVar5;
          puVar11[0xb] = uVar8;
          uVar2 = puVar7[1];
          uVar5 = puVar7[2];
          uVar8 = puVar7[3];
          puVar11[0xc] = *puVar7;
          puVar11[0xd] = uVar2;
          puVar11[0xe] = uVar5;
          puVar11[0xf] = uVar8;
          puVar11 = puVar11 + 0x10;
        } while (iVar14 < iVar3 + -3);
        iVar14 = (iVar3 - 4U & 0xfffffffc) + 4;
      }
      if (iVar14 < iVar3) {
        iVar12 = iVar14 + 1;
        bVar19 = SBORROW4(iVar3,-0x80000000);
        iVar10 = iVar3 + -0x80000000;
        if (iVar3 != -0x80000000) {
          bVar19 = SBORROW4(iVar1,iVar12);
          iVar10 = iVar1 - iVar12;
        }
        if ((iVar3 != -0x80000000 && iVar1 != iVar12) && iVar10 < 0 == bVar19) {
          puVar15 = (undefined4 *)(iVar14 * param_2 + (int)local_84 + (int)param_1);
          puVar11 = local_88 + iVar14 * 4;
          do {
            iVar12 = iVar14;
            uVar2 = *puVar15;
            uVar5 = puVar15[1];
            uVar8 = puVar15[2];
            uVar9 = puVar15[3];
            puVar4 = (undefined4 *)(param_2 + (int)puVar15);
            HintPreloadData(puVar11 + 0x34);
            iVar14 = iVar12 + 2;
            puVar15 = (undefined4 *)(param_2 + (int)puVar4);
            *puVar11 = uVar2;
            puVar11[1] = uVar5;
            puVar11[2] = uVar8;
            puVar11[3] = uVar9;
            uVar2 = puVar4[1];
            uVar5 = puVar4[2];
            uVar8 = puVar4[3];
            puVar11[4] = *puVar4;
            puVar11[5] = uVar2;
            puVar11[6] = uVar5;
            puVar11[7] = uVar8;
            puVar11 = puVar11 + 8;
          } while (iVar12 + 3 < iVar1);
          iVar12 = iVar12 + 3;
        }
        puVar11 = local_88 + iVar14 * 4;
        puVar15 = (undefined4 *)(iVar14 * param_2 + (int)local_84 + (int)param_1);
        do {
          uVar2 = *puVar15;
          uVar5 = puVar15[1];
          uVar8 = puVar15[2];
          uVar9 = puVar15[3];
          puVar15 = (undefined4 *)((int)puVar15 + param_2);
          *puVar11 = uVar2;
          puVar11[1] = uVar5;
          puVar11[2] = uVar8;
          puVar11[3] = uVar9;
          puVar11 = puVar11 + 4;
          bVar19 = iVar12 < iVar3;
          iVar12 = iVar12 + 1;
        } while (bVar19);
      }
      local_84 = (undefined4 *)((int)local_84 + 0x10);
      local_80 = local_80 + 1;
      local_88 = (undefined4 *)((int)local_88 + param_4);
    } while (iVar6 != local_80);
  }
  return;
}

