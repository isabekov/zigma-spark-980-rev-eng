// rea decompile_all
// name: FUN_00280f5c
// address: 0x280f5c
// body: available
// range: 0x280f5c-0x28136f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00280f5c(undefined4 *param_1,int param_2,undefined4 *param_3,int param_4,int *param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  int iVar18;
  undefined4 *puVar19;
  bool bVar20;
  bool bVar21;
  undefined4 *local_80;
  undefined4 *local_7c;
  int local_78;
  undefined4 *local_74;
  int local_70;
  int local_5c;
  undefined4 *local_58;
  undefined4 *local_54;
  
  iVar7 = *param_5;
  iVar4 = param_5[1];
  if (iVar7 + -3 < 1) {
    local_70 = 0;
  }
  else {
    iVar5 = param_4 * 2;
    puVar14 = (undefined4 *)((int)param_3 + param_4);
    local_54 = (undefined4 *)((int)param_1 + param_2);
    local_5c = 0;
    puVar17 = param_3;
    local_58 = param_1;
    do {
      puVar6 = (undefined4 *)((int)puVar17 + iVar5);
      puVar8 = (undefined4 *)((int)puVar14 + iVar5);
      if (iVar4 + -3 < 1) {
        iVar18 = 0;
      }
      else {
        local_74 = (undefined4 *)0x0;
        local_80 = local_54;
        local_7c = local_58;
        puVar19 = puVar6;
        puVar11 = puVar8;
        puVar12 = (undefined4 *)(param_2 * 2 + (int)local_54);
        puVar13 = (undefined4 *)(param_2 * 2 + (int)local_58);
        puVar15 = puVar14;
        puVar16 = puVar17;
        do {
          local_74 = (undefined4 *)((int)local_74 + 4);
          uVar2 = local_7c[1];
          *puVar16 = *local_7c;
          puVar16[1] = uVar2;
          uVar2 = local_80[1];
          puVar16[2] = *local_80;
          puVar16[3] = uVar2;
          uVar2 = puVar13[1];
          puVar16[4] = *puVar13;
          puVar16[5] = uVar2;
          uVar2 = puVar12[1];
          puVar16[6] = *puVar12;
          puVar16[7] = uVar2;
          uVar2 = local_7c[3];
          *puVar15 = local_7c[2];
          puVar15[1] = uVar2;
          uVar2 = local_80[3];
          puVar15[2] = local_80[2];
          puVar15[3] = uVar2;
          uVar2 = puVar13[3];
          puVar15[4] = puVar13[2];
          puVar15[5] = uVar2;
          uVar2 = puVar12[3];
          puVar15[6] = puVar12[2];
          puVar15[7] = uVar2;
          uVar2 = local_7c[5];
          *puVar19 = local_7c[4];
          puVar19[1] = uVar2;
          uVar2 = local_80[5];
          puVar19[2] = local_80[4];
          puVar19[3] = uVar2;
          uVar2 = puVar13[5];
          puVar19[4] = puVar13[4];
          puVar19[5] = uVar2;
          uVar2 = puVar12[5];
          puVar19[6] = puVar12[4];
          puVar19[7] = uVar2;
          uVar2 = local_7c[7];
          *puVar11 = local_7c[6];
          puVar11[1] = uVar2;
          uVar2 = local_80[7];
          puVar11[2] = local_80[6];
          puVar11[3] = uVar2;
          uVar2 = puVar13[7];
          puVar11[4] = puVar13[6];
          puVar11[5] = uVar2;
          uVar2 = puVar12[7];
          puVar11[6] = puVar12[6];
          puVar11[7] = uVar2;
          puVar19 = puVar19 + 8;
          puVar11 = puVar11 + 8;
          puVar12 = puVar12 + param_2;
          puVar13 = puVar13 + param_2;
          puVar15 = puVar15 + 8;
          puVar16 = puVar16 + 8;
          local_80 = local_80 + param_2;
          local_7c = local_7c + param_2;
        } while ((int)local_74 < iVar4 + -3);
        iVar18 = (iVar4 - 4U & 0xfffffffc) + 4;
      }
      if (iVar18 < iVar4) {
        puVar19 = (undefined4 *)(param_2 * iVar18 + local_5c * 8 + (int)param_1);
        do {
          uVar2 = puVar19[1];
          puVar17[iVar18 * 2] = *puVar19;
          (puVar17 + iVar18 * 2)[1] = uVar2;
          uVar2 = puVar19[3];
          iVar10 = iVar18 + 1;
          puVar14[iVar18 * 2] = puVar19[2];
          (puVar14 + iVar18 * 2)[1] = uVar2;
          uVar2 = puVar19[5];
          puVar6[iVar18 * 2] = puVar19[4];
          (puVar6 + iVar18 * 2)[1] = uVar2;
          uVar2 = puVar19[7];
          puVar8[iVar18 * 2] = puVar19[6];
          (puVar8 + iVar18 * 2)[1] = uVar2;
          puVar19 = (undefined4 *)((int)puVar19 + param_2);
          iVar18 = iVar10;
        } while (iVar4 != iVar10);
      }
      local_5c = local_5c + 4;
      puVar17 = (undefined4 *)((int)puVar6 + iVar5);
      puVar14 = (undefined4 *)((int)puVar8 + iVar5);
      local_58 = local_58 + 8;
      local_54 = local_54 + 8;
    } while (local_5c < iVar7 + -3);
    local_70 = (iVar7 - 4U & 0xfffffffc) + 4;
  }
  if (local_70 < iVar7) {
    local_78 = local_70 << 3;
    iVar18 = param_2 * 2;
    iVar5 = iVar4 + -3;
    local_74 = (undefined4 *)(local_70 * param_4 + (int)param_3);
    do {
      if (iVar5 < 1) {
        iVar10 = 0;
      }
      else {
        iVar10 = 0;
        puVar6 = (undefined4 *)((int)param_1 + local_78);
        puVar14 = (undefined4 *)(param_2 + local_78 + (int)param_1);
        puVar17 = local_74;
        do {
          puVar8 = (undefined4 *)((int)puVar6 + iVar18);
          uVar2 = *puVar6;
          uVar3 = puVar6[1];
          puVar19 = (undefined4 *)((int)puVar14 + iVar18);
          iVar10 = iVar10 + 4;
          HintPreloadData(puVar6 + param_2 * 5);
          puVar6 = puVar6 + param_2 * 5 + param_2 * -4;
          *puVar17 = uVar2;
          puVar17[1] = uVar3;
          uVar2 = *puVar14;
          uVar3 = puVar14[1];
          puVar14 = puVar14 + param_2;
          puVar17[2] = uVar2;
          puVar17[3] = uVar3;
          uVar2 = puVar8[1];
          puVar17[4] = *puVar8;
          puVar17[5] = uVar2;
          uVar2 = puVar19[1];
          puVar17[6] = *puVar19;
          puVar17[7] = uVar2;
          puVar17 = puVar17 + 8;
        } while (iVar10 < iVar5);
        iVar10 = (iVar4 - 4U & 0xfffffffc) + 4;
      }
      if (iVar10 < iVar4) {
        iVar9 = iVar10 + 1;
        bVar21 = SBORROW4(iVar4,-0x7ffffffd);
        iVar1 = iVar4 + 0x7ffffffd;
        bVar20 = iVar4 == -0x7ffffffd;
        if (-0x7ffffffe < iVar4) {
          bVar21 = SBORROW4(iVar5,iVar9);
          iVar1 = iVar5 - iVar9;
          bVar20 = iVar5 == iVar9;
        }
        if (!bVar20 && iVar1 < 0 == bVar21) {
          puVar14 = (undefined4 *)(param_2 * iVar9 + local_78 + (int)param_1);
          puVar6 = (undefined4 *)(iVar18 + param_2 * iVar9 + local_78 + (int)param_1);
          puVar17 = local_74 + iVar10 * 2;
          do {
            iVar9 = iVar10;
            uVar2 = ((undefined4 *)((int)puVar14 - param_2))[1];
            HintPreloadData(puVar17 + 0x22);
            *puVar17 = *(undefined4 *)((int)puVar14 - param_2);
            puVar17[1] = uVar2;
            uVar2 = *puVar14;
            uVar3 = puVar14[1];
            puVar14 = puVar14 + param_2;
            puVar17[2] = uVar2;
            puVar17[3] = uVar3;
            uVar2 = ((undefined4 *)((int)puVar6 - param_2))[1];
            iVar10 = iVar9 + 4;
            puVar17[4] = *(undefined4 *)((int)puVar6 - param_2);
            puVar17[5] = uVar2;
            uVar2 = *puVar6;
            uVar3 = puVar6[1];
            puVar6 = puVar6 + param_2;
            puVar17[6] = uVar2;
            puVar17[7] = uVar3;
            puVar17 = puVar17 + 8;
          } while (iVar9 + 5 < iVar5);
          iVar9 = iVar9 + 5;
        }
        puVar17 = (undefined4 *)(param_2 * iVar10 + local_78 + (int)param_1);
        do {
          uVar2 = *puVar17;
          uVar3 = puVar17[1];
          puVar17 = (undefined4 *)((int)puVar17 + param_2);
          local_74[iVar10 * 2] = uVar2;
          (local_74 + iVar10 * 2)[1] = uVar3;
          bVar20 = iVar9 < iVar4;
          iVar10 = iVar9;
          iVar9 = iVar9 + 1;
        } while (bVar20);
      }
      local_74 = (undefined4 *)((int)local_74 + param_4);
      local_70 = local_70 + 1;
      local_78 = local_78 + 8;
    } while (iVar7 != local_70);
  }
  return;
}

