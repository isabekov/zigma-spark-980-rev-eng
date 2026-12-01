// rea decompile_all
// name: FUN_00281b38
// address: 0x281b38
// body: available
// range: 0x281b38-0x281f57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00281b38(undefined4 *param_1,int param_2,undefined4 *param_3,int param_4,int *param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  int iVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  int iVar19;
  undefined4 *local_90;
  undefined4 *local_8c;
  undefined4 *local_88;
  int local_84;
  undefined4 *local_64;
  undefined4 *local_60;
  int local_5c;
  
  iVar6 = *param_5;
  iVar3 = param_5[1];
  if (iVar6 + -3 < 1) {
    local_84 = 0;
  }
  else {
    iVar7 = (iVar3 - 4U >> 2) + 1;
    iVar1 = param_4 * 2;
    puVar16 = (undefined4 *)((int)param_3 + param_4);
    local_60 = (undefined4 *)((int)param_1 + param_2);
    local_5c = 0;
    puVar15 = param_3;
    local_64 = param_1;
    do {
      puVar4 = (undefined4 *)((int)puVar15 + iVar1);
      puVar8 = (undefined4 *)((int)puVar16 + iVar1);
      if (iVar3 < 4) {
        iVar14 = 0;
      }
      else {
        local_90 = local_60;
        local_8c = local_64;
        puVar12 = puVar15;
        puVar10 = puVar8;
        puVar11 = (undefined4 *)(param_2 * 2 + (int)local_60);
        puVar17 = (undefined4 *)(param_2 * 2 + (int)local_64);
        puVar18 = puVar16;
        local_88 = puVar4;
        do {
          uVar2 = local_8c[1];
          uVar5 = local_8c[2];
          uVar9 = local_8c[3];
          *puVar12 = *local_8c;
          puVar12[1] = uVar2;
          puVar12[2] = uVar5;
          puVar12[3] = uVar9;
          uVar2 = local_8c[5];
          puVar12[4] = local_8c[4];
          puVar12[5] = uVar2;
          uVar2 = local_90[1];
          uVar5 = local_90[2];
          uVar9 = local_90[3];
          puVar12[6] = *local_90;
          puVar12[7] = uVar2;
          puVar12[8] = uVar5;
          puVar12[9] = uVar9;
          uVar2 = local_90[5];
          puVar13 = puVar12 + 0x18;
          puVar12[10] = local_90[4];
          puVar12[0xb] = uVar2;
          uVar2 = puVar17[1];
          uVar5 = puVar17[2];
          uVar9 = puVar17[3];
          puVar12[0xc] = *puVar17;
          puVar12[0xd] = uVar2;
          puVar12[0xe] = uVar5;
          puVar12[0xf] = uVar9;
          uVar2 = puVar17[5];
          puVar12[0x10] = puVar17[4];
          puVar12[0x11] = uVar2;
          uVar2 = puVar11[1];
          uVar5 = puVar11[2];
          uVar9 = puVar11[3];
          puVar12[0x12] = *puVar11;
          puVar12[0x13] = uVar2;
          puVar12[0x14] = uVar5;
          puVar12[0x15] = uVar9;
          uVar2 = puVar11[5];
          puVar12[0x16] = puVar11[4];
          puVar12[0x17] = uVar2;
          uVar2 = local_8c[7];
          uVar5 = local_8c[8];
          uVar9 = local_8c[9];
          *puVar18 = local_8c[6];
          puVar18[1] = uVar2;
          puVar18[2] = uVar5;
          puVar18[3] = uVar9;
          uVar2 = local_8c[0xb];
          puVar18[4] = local_8c[10];
          puVar18[5] = uVar2;
          uVar2 = local_90[7];
          uVar5 = local_90[8];
          uVar9 = local_90[9];
          puVar18[6] = local_90[6];
          puVar18[7] = uVar2;
          puVar18[8] = uVar5;
          puVar18[9] = uVar9;
          uVar2 = local_90[0xb];
          puVar18[10] = local_90[10];
          puVar18[0xb] = uVar2;
          uVar2 = puVar17[7];
          uVar5 = puVar17[8];
          uVar9 = puVar17[9];
          puVar18[0xc] = puVar17[6];
          puVar18[0xd] = uVar2;
          puVar18[0xe] = uVar5;
          puVar18[0xf] = uVar9;
          uVar2 = puVar17[0xb];
          puVar18[0x10] = puVar17[10];
          puVar18[0x11] = uVar2;
          uVar2 = puVar11[7];
          uVar5 = puVar11[8];
          uVar9 = puVar11[9];
          puVar18[0x12] = puVar11[6];
          puVar18[0x13] = uVar2;
          puVar18[0x14] = uVar5;
          puVar18[0x15] = uVar9;
          uVar2 = puVar11[0xb];
          puVar18[0x16] = puVar11[10];
          puVar18[0x17] = uVar2;
          uVar2 = local_8c[0xd];
          uVar5 = local_8c[0xe];
          uVar9 = local_8c[0xf];
          *local_88 = local_8c[0xc];
          local_88[1] = uVar2;
          local_88[2] = uVar5;
          local_88[3] = uVar9;
          uVar2 = local_8c[0x11];
          local_88[4] = local_8c[0x10];
          local_88[5] = uVar2;
          uVar2 = local_90[0xd];
          uVar5 = local_90[0xe];
          uVar9 = local_90[0xf];
          local_88[6] = local_90[0xc];
          local_88[7] = uVar2;
          local_88[8] = uVar5;
          local_88[9] = uVar9;
          uVar2 = local_90[0x11];
          local_88[10] = local_90[0x10];
          local_88[0xb] = uVar2;
          uVar2 = puVar17[0xd];
          uVar5 = puVar17[0xe];
          uVar9 = puVar17[0xf];
          local_88[0xc] = puVar17[0xc];
          local_88[0xd] = uVar2;
          local_88[0xe] = uVar5;
          local_88[0xf] = uVar9;
          uVar2 = puVar17[0x11];
          local_88[0x10] = puVar17[0x10];
          local_88[0x11] = uVar2;
          uVar2 = puVar11[0xd];
          uVar5 = puVar11[0xe];
          uVar9 = puVar11[0xf];
          local_88[0x12] = puVar11[0xc];
          local_88[0x13] = uVar2;
          local_88[0x14] = uVar5;
          local_88[0x15] = uVar9;
          uVar2 = puVar11[0x11];
          local_88[0x16] = puVar11[0x10];
          local_88[0x17] = uVar2;
          uVar2 = local_8c[0x13];
          uVar5 = local_8c[0x14];
          uVar9 = local_8c[0x15];
          *puVar10 = local_8c[0x12];
          puVar10[1] = uVar2;
          puVar10[2] = uVar5;
          puVar10[3] = uVar9;
          uVar2 = local_8c[0x17];
          puVar10[4] = local_8c[0x16];
          puVar10[5] = uVar2;
          uVar2 = local_90[0x13];
          uVar5 = local_90[0x14];
          uVar9 = local_90[0x15];
          puVar10[6] = local_90[0x12];
          puVar10[7] = uVar2;
          puVar10[8] = uVar5;
          puVar10[9] = uVar9;
          uVar2 = local_90[0x17];
          puVar10[10] = local_90[0x16];
          puVar10[0xb] = uVar2;
          uVar2 = puVar17[0x13];
          uVar5 = puVar17[0x14];
          uVar9 = puVar17[0x15];
          puVar10[0xc] = puVar17[0x12];
          puVar10[0xd] = uVar2;
          puVar10[0xe] = uVar5;
          puVar10[0xf] = uVar9;
          uVar2 = puVar17[0x17];
          puVar10[0x10] = puVar17[0x16];
          puVar10[0x11] = uVar2;
          uVar2 = puVar11[0x13];
          uVar5 = puVar11[0x14];
          uVar9 = puVar11[0x15];
          puVar10[0x12] = puVar11[0x12];
          puVar10[0x13] = uVar2;
          puVar10[0x14] = uVar5;
          puVar10[0x15] = uVar9;
          uVar2 = puVar11[0x17];
          puVar10[0x16] = puVar11[0x16];
          puVar10[0x17] = uVar2;
          puVar12 = puVar13;
          puVar10 = puVar10 + 0x18;
          puVar11 = puVar11 + param_2;
          puVar17 = puVar17 + param_2;
          puVar18 = puVar18 + 0x18;
          local_90 = local_90 + param_2;
          local_8c = local_8c + param_2;
          local_88 = local_88 + 0x18;
        } while (puVar13 != puVar15 + iVar7 * 0x18);
        iVar14 = iVar7 * 4;
      }
      if (iVar14 < iVar3) {
        iVar19 = iVar14 * 0x18;
        puVar12 = (undefined4 *)(iVar14 * param_2 + (int)local_64);
        do {
          uVar2 = puVar12[1];
          uVar5 = puVar12[2];
          uVar9 = puVar12[3];
          puVar10 = (undefined4 *)((int)puVar15 + iVar19);
          puVar17 = (undefined4 *)((int)puVar16 + iVar19);
          *puVar10 = *puVar12;
          puVar10[1] = uVar2;
          puVar10[2] = uVar5;
          puVar10[3] = uVar9;
          uVar2 = puVar12[5];
          puVar11 = (undefined4 *)((int)puVar4 + iVar19);
          puVar10[4] = puVar12[4];
          puVar10[5] = uVar2;
          uVar2 = puVar12[7];
          uVar5 = puVar12[8];
          uVar9 = puVar12[9];
          *puVar17 = puVar12[6];
          puVar17[1] = uVar2;
          puVar17[2] = uVar5;
          puVar17[3] = uVar9;
          uVar2 = puVar12[0xb];
          puVar17[4] = puVar12[10];
          puVar17[5] = uVar2;
          puVar10 = (undefined4 *)((int)puVar8 + iVar19);
          uVar2 = puVar12[0xd];
          uVar5 = puVar12[0xe];
          uVar9 = puVar12[0xf];
          iVar19 = iVar19 + 0x18;
          *puVar11 = puVar12[0xc];
          puVar11[1] = uVar2;
          puVar11[2] = uVar5;
          puVar11[3] = uVar9;
          uVar2 = puVar12[0x11];
          puVar11[4] = puVar12[0x10];
          puVar11[5] = uVar2;
          uVar2 = puVar12[0x13];
          uVar5 = puVar12[0x14];
          uVar9 = puVar12[0x15];
          *puVar10 = puVar12[0x12];
          puVar10[1] = uVar2;
          puVar10[2] = uVar5;
          puVar10[3] = uVar9;
          uVar2 = puVar12[0x17];
          puVar10[4] = puVar12[0x16];
          puVar10[5] = uVar2;
          puVar12 = (undefined4 *)((int)puVar12 + param_2);
        } while (iVar3 * 0x18 != iVar19);
      }
      local_5c = local_5c + 4;
      puVar15 = (undefined4 *)((int)puVar4 + iVar1);
      puVar16 = (undefined4 *)((int)puVar8 + iVar1);
      local_64 = local_64 + 0x18;
      local_60 = local_60 + 0x18;
    } while (local_5c < iVar6 + -3);
    local_84 = (iVar6 - 4U & 0xfffffffc) + 4;
  }
  if (local_84 < iVar6) {
    local_88 = (undefined4 *)(local_84 * 0x18);
    iVar1 = (iVar3 - 4U >> 2) + 1;
    local_8c = (undefined4 *)(local_84 * param_4 + (int)param_3);
    do {
      if (iVar3 < 4) {
        iVar7 = 0;
      }
      else {
        puVar15 = (undefined4 *)(param_2 + (int)local_88 + (int)param_1);
        puVar16 = (undefined4 *)((int)param_1 + (int)local_88);
        puVar4 = local_8c;
        do {
          uVar2 = puVar16[1];
          uVar5 = puVar16[2];
          uVar9 = puVar16[3];
          puVar12 = (undefined4 *)((int)puVar16 + param_2 * 2);
          *puVar4 = *puVar16;
          puVar4[1] = uVar2;
          puVar4[2] = uVar5;
          puVar4[3] = uVar9;
          uVar2 = puVar16[5];
          puVar4[4] = puVar16[4];
          puVar4[5] = uVar2;
          puVar8 = (undefined4 *)((int)puVar15 + param_2 * 2);
          uVar2 = puVar15[1];
          uVar5 = puVar15[2];
          uVar9 = puVar15[3];
          puVar4[6] = *puVar15;
          puVar4[7] = uVar2;
          puVar4[8] = uVar5;
          puVar4[9] = uVar9;
          uVar2 = puVar15[5];
          puVar10 = puVar4 + 0x18;
          puVar4[10] = puVar15[4];
          puVar4[0xb] = uVar2;
          uVar2 = puVar12[1];
          uVar5 = puVar12[2];
          uVar9 = puVar12[3];
          puVar4[0xc] = *puVar12;
          puVar4[0xd] = uVar2;
          puVar4[0xe] = uVar5;
          puVar4[0xf] = uVar9;
          uVar2 = puVar12[5];
          puVar4[0x10] = puVar12[4];
          puVar4[0x11] = uVar2;
          uVar2 = puVar8[1];
          uVar5 = puVar8[2];
          uVar9 = puVar8[3];
          puVar4[0x12] = *puVar8;
          puVar4[0x13] = uVar2;
          puVar4[0x14] = uVar5;
          puVar4[0x15] = uVar9;
          uVar2 = puVar8[5];
          puVar4[0x16] = puVar8[4];
          puVar4[0x17] = uVar2;
          puVar15 = puVar15 + param_2;
          puVar16 = puVar16 + param_2;
          puVar4 = puVar10;
        } while (local_8c + iVar1 * 0x18 != puVar10);
        iVar7 = iVar1 * 4;
      }
      if (iVar7 < iVar3) {
        puVar15 = local_8c + iVar7 * 6;
        puVar16 = (undefined4 *)(iVar7 * param_2 + (int)local_88 + (int)param_1);
        do {
          uVar2 = puVar16[1];
          uVar5 = puVar16[2];
          uVar9 = puVar16[3];
          puVar4 = puVar15 + 6;
          *puVar15 = *puVar16;
          puVar15[1] = uVar2;
          puVar15[2] = uVar5;
          puVar15[3] = uVar9;
          uVar2 = puVar16[5];
          puVar15[4] = puVar16[4];
          puVar15[5] = uVar2;
          puVar15 = puVar4;
          puVar16 = (undefined4 *)((int)puVar16 + param_2);
        } while (local_8c + iVar3 * 6 != puVar4);
      }
      local_88 = (undefined4 *)((int)local_88 + 0x18);
      local_84 = local_84 + 1;
      local_8c = (undefined4 *)((int)local_8c + param_4);
    } while (iVar6 != local_84);
  }
  return;
}

