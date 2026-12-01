// rea decompile_all
// name: FUN_003089cc
// address: 0x3089cc
// body: available
// range: 0x3089cc-0x308fbd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003089cc(int param_1,int param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined1 *puVar12;
  int iVar13;
  uint uVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  int iVar17;
  int iVar18;
  undefined4 *puVar19;
  byte *pbVar20;
  undefined1 *puVar21;
  byte *pbVar22;
  byte *pbVar23;
  uint uVar24;
  uint uVar25;
  undefined1 *puVar26;
  uint uVar27;
  int iVar28;
  byte *pbVar29;
  byte *pbVar30;
  undefined1 *puVar31;
  undefined4 *puVar32;
  bool bVar33;
  bool bVar34;
  undefined1 *local_70;
  int local_6c;
  int local_5c;
  int local_58;
  
  iVar11 = *(int *)(param_2 + 0x30);
  iVar17 = (*(int **)(param_1 + 0x28))[1];
  puVar12 = *(undefined1 **)(param_2 + 0x10);
  iVar18 = **(int **)(param_1 + 0x28);
  if (param_3 - 0x2eU < 2) {
    local_6c = -1;
  }
  else {
    local_6c = 1;
  }
  bVar33 = (param_3 - 0x2fU & 0xfffffffd) == 0;
  iVar7 = iVar11 + 4;
  iVar5 = *(int *)(param_1 + 0x30);
  if (2 < iVar18) {
    iVar13 = iVar5 * 2;
    puVar26 = puVar12 + iVar11 + 7;
    puVar12 = puVar12 + (iVar17 + -2) * 3 + -4 + iVar7;
    iVar28 = *(int *)(param_1 + 0x10) + iVar17 + -3;
    local_5c = iVar18 + -3;
    do {
      local_70 = puVar26 + -3;
      if (iVar17 + -2 < 1) {
        puVar12[5] = 0;
        puVar12[4] = 0;
        puVar12[3] = 0;
        puVar26[-5] = 0;
        puVar26[-6] = 0;
        puVar26[-7] = 0;
      }
      else {
        if (bVar33) {
          iVar18 = (iVar28 - iVar17) + iVar5;
          bVar1 = *(byte *)(iVar18 + 5);
          bVar2 = *(byte *)(iVar18 + 3);
          local_70[-local_6c] =
               (char)((int)((uint)*(byte *)((iVar28 - iVar17) + iVar13 + 4) +
                            (uint)*(byte *)((iVar28 - iVar17) + 4) + 1) >> 1);
          puVar26[-3] = *(undefined1 *)(iVar18 + 4);
          local_70[local_6c] = (char)((int)((uint)bVar2 + (uint)bVar1 + 1) >> 1);
          iVar18 = 4 - iVar17;
          local_70 = puVar26;
        }
        else {
          iVar18 = 3 - iVar17;
        }
        local_58 = -local_6c;
        pbVar30 = (byte *)(iVar18 + iVar28);
        pbVar23 = (byte *)(iVar28 + -1);
        if (local_6c == 1) {
          if (pbVar30 <= pbVar23) {
            pbVar29 = pbVar30 + iVar13;
            pbVar20 = pbVar30 + iVar5;
            pbVar22 = pbVar30;
            puVar31 = local_70;
            do {
              bVar1 = *pbVar22;
              bVar2 = pbVar22[2];
              bVar3 = *pbVar29;
              bVar4 = pbVar29[2];
              *puVar31 = (char)((int)((uint)*pbVar20 + (uint)pbVar22[1] + (uint)pbVar20[2] +
                                      (uint)pbVar29[1] + 2) >> 2);
              puVar31[-1] = (char)((int)((uint)bVar2 + (uint)bVar1 + (uint)bVar3 + (uint)bVar4 + 2)
                                  >> 2);
              puVar31[1] = pbVar20[1];
              pbVar22 = pbVar22 + 2;
              pbVar29 = pbVar29 + 2;
              bVar1 = pbVar20[1];
              bVar2 = pbVar20[3];
              puVar31[2] = (char)((int)((uint)*pbVar22 + (uint)*pbVar29 + 1) >> 1);
              pbVar20 = pbVar20 + 2;
              bVar3 = *pbVar20;
              puVar31[4] = (char)((int)((uint)bVar1 + (uint)bVar2 + 1) >> 1);
              puVar31[3] = bVar3;
              puVar31 = puVar31 + 6;
            } while (pbVar22 <= pbVar23);
LAB_00308b14:
            uVar14 = (iVar28 + 1) - (int)(pbVar30 + 2);
            pbVar30 = pbVar30 + (uVar14 & 0xfffffffe) + 2;
            local_70 = local_70 + ((uVar14 >> 1) + 1) * 6;
          }
        }
        else if (pbVar30 <= pbVar23) {
          pbVar29 = pbVar30 + iVar13;
          pbVar20 = pbVar30 + iVar5;
          pbVar22 = pbVar30;
          puVar31 = local_70;
          do {
            bVar1 = *pbVar22;
            bVar2 = pbVar22[2];
            bVar3 = *pbVar29;
            bVar4 = pbVar29[2];
            *puVar31 = (char)((int)((uint)*pbVar20 + (uint)pbVar22[1] + (uint)pbVar20[2] +
                                    (uint)pbVar29[1] + 2) >> 2);
            puVar31[1] = (char)((int)((uint)bVar2 + (uint)bVar1 + (uint)bVar3 + (uint)bVar4 + 2) >>
                               2);
            puVar31[-1] = pbVar20[1];
            pbVar22 = pbVar22 + 2;
            pbVar29 = pbVar29 + 2;
            bVar1 = pbVar20[1];
            bVar2 = pbVar20[3];
            puVar31[4] = (char)((int)((uint)*pbVar22 + (uint)*pbVar29 + 1) >> 1);
            pbVar20 = pbVar20 + 2;
            bVar3 = *pbVar20;
            puVar31[2] = (char)((int)((uint)bVar1 + (uint)bVar2 + 1) >> 1);
            puVar31[3] = bVar3;
            puVar31 = puVar31 + 6;
          } while (pbVar22 <= pbVar23);
          goto LAB_00308b14;
        }
        if (pbVar30 < (byte *)(iVar28 + 1)) {
          bVar2 = pbVar30[1];
          bVar3 = pbVar30[iVar5];
          bVar1 = pbVar30[iVar5 + 2];
          bVar4 = pbVar30[iVar13 + 1];
          local_70[local_58] =
               (char)((int)((uint)pbVar30[2] + (uint)*pbVar30 + (uint)pbVar30[iVar13] +
                            (uint)pbVar30[iVar13 + 2] + 2) >> 2);
          *local_70 = (char)((int)((uint)bVar2 + (uint)bVar3 + (uint)bVar1 + (uint)bVar4 + 2) >> 2);
          local_70[local_6c] = pbVar30[iVar5 + 1];
        }
        bVar33 = (bool)(bVar33 ^ 1);
        local_6c = local_58;
        puVar26[-7] = puVar26[-4];
        puVar26[-6] = puVar26[-3];
        puVar26[-5] = puVar26[-2];
        puVar12[3] = *puVar12;
        puVar12[4] = puVar12[1];
        puVar12[5] = puVar12[2];
      }
      bVar34 = local_5c != 0;
      iVar28 = iVar28 + iVar5;
      puVar26 = puVar26 + iVar11;
      puVar12 = puVar12 + iVar11;
      local_5c = local_5c + -1;
    } while (bVar34);
    puVar12 = *(undefined1 **)(param_2 + 0x10);
  }
  iVar18 = **(int **)(param_2 + 0x28);
  iVar17 = (*(int **)(param_2 + 0x28))[1];
  if (2 < iVar18) {
    uVar14 = iVar17 * 3;
    if ((int)uVar14 < 1) {
      return;
    }
    puVar31 = puVar12 + 4;
    puVar26 = puVar12 + iVar11;
    iVar18 = iVar11 * (iVar18 + -1);
    iVar28 = iVar18 - iVar11;
    iVar5 = iVar18 + 4;
    iVar13 = iVar28 + 4;
    bVar34 = SBORROW4(iVar5,iVar28);
    iVar17 = iVar5 - iVar28;
    bVar33 = iVar5 == iVar28;
    if (iVar28 < iVar5) {
      bVar34 = SBORROW4(iVar13,iVar18);
      iVar17 = iVar13 - iVar18;
      bVar33 = iVar13 == iVar18;
    }
    puVar16 = puVar12 + iVar18;
    puVar21 = puVar12 + iVar28;
    if ((((uVar14 < 10 || (iVar18 < iVar7 && iVar11 < iVar5 || !bVar33 && iVar17 < 0 == bVar34)) ||
         puVar16 < puVar31 && 0 < iVar5) || puVar21 < puVar31 && 0 < iVar13) ||
        puVar26 < puVar31 && 0 < iVar7) {
      puVar31 = puVar12;
      do {
        puVar15 = puVar31 + 1;
        *puVar31 = *puVar26;
        *puVar16 = *puVar21;
        puVar26 = puVar26 + 1;
        puVar31 = puVar15;
        puVar16 = puVar16 + 1;
        puVar21 = puVar21 + 1;
      } while (puVar12 + uVar14 != puVar15);
      return;
    }
    uVar8 = -(int)puVar26 & 3;
    if (uVar8 != 0) {
      *puVar12 = *puVar26;
      *puVar16 = *puVar21;
      if (uVar8 != 1) {
        puVar12[1] = puVar26[1];
        puVar16[1] = puVar21[1];
        if (uVar8 != 2) {
          local_70 = (undefined1 *)0x3;
          puVar12[2] = puVar26[2];
          puVar16[2] = puVar21[2];
          goto LAB_00308ee2;
        }
      }
    }
    local_70 = (undefined1 *)uVar8;
LAB_00308ee2:
    uVar27 = 0;
    uVar6 = ((uVar14 - uVar8) - 4 >> 2) + 1;
    iVar17 = uVar6 * 4;
    puVar9 = (undefined4 *)(puVar12 + uVar8);
    puVar19 = (undefined4 *)(puVar12 + uVar8 + iVar28);
    puVar10 = (undefined4 *)(puVar12 + iVar11 + uVar8);
    puVar32 = (undefined4 *)(puVar12 + uVar8 + iVar18);
    do {
      uVar27 = uVar27 + 1;
      *puVar9 = *puVar10;
      *puVar32 = *puVar19;
      puVar9 = puVar9 + 1;
      puVar19 = puVar19 + 1;
      puVar10 = puVar10 + 1;
      puVar32 = puVar32 + 1;
    } while (uVar27 < uVar6);
    iVar11 = (int)local_70 + iVar17;
    if (iVar17 == uVar14 - uVar8) {
      return;
    }
    iVar17 = iVar11 + 1;
    puVar12[iVar11] = puVar26[iVar11];
    puVar16[iVar11] = puVar21[iVar11];
    if ((int)uVar14 <= iVar17) {
      return;
    }
    iVar11 = iVar11 + 2;
    puVar12[iVar17] = puVar26[iVar17];
    puVar12[iVar18 + iVar17] = puVar12[iVar28 + iVar17];
    if (iVar11 < (int)uVar14) {
      puVar12[iVar11] = puVar26[iVar11];
      puVar12[iVar18 + iVar11] = puVar12[iVar28 + iVar11];
      return;
    }
    return;
  }
  uVar14 = iVar17 * 3;
  if ((int)uVar14 < 1) {
    return;
  }
  iVar11 = iVar11 * (iVar18 + -1);
  puVar26 = puVar12 + iVar11;
  if (uVar14 < 0xd || 0 < iVar11 + 4 && puVar26 < puVar12 + 4) {
    puVar31 = puVar12;
    do {
      *puVar26 = 0;
      puVar16 = puVar31 + 1;
      *puVar31 = 0;
      puVar26 = puVar26 + 1;
      puVar31 = puVar16;
    } while (puVar16 != puVar12 + uVar14);
    return;
  }
  uVar8 = -(int)puVar26 & 3;
  if (uVar8 != 0) {
    *puVar26 = 0;
    *puVar12 = 0;
    if (uVar8 != 1) {
      puVar26[1] = 0;
      puVar12[1] = 0;
      if (uVar8 != 2) {
        puVar26[2] = 0;
        puVar12[2] = 0;
        uVar27 = 3;
        goto LAB_00308c4e;
      }
    }
  }
  uVar27 = uVar8;
LAB_00308c4e:
  puVar19 = (undefined4 *)(puVar12 + iVar11 + uVar8);
  uVar6 = (uVar14 - uVar8) - 4 >> 2;
  puVar9 = (undefined4 *)(puVar12 + uVar8);
  iVar11 = (uVar6 + 1) * 4;
  if (uVar6 - 8 < 0xfffffff6 || uVar6 == 0xfffffffe) {
    uVar25 = 0;
    uVar24 = (uVar6 - 8 & 0xfffffff8) + 8;
    puVar10 = puVar9;
    puVar32 = puVar19;
    do {
      puVar19 = puVar32 + 8;
      uVar25 = uVar25 + 8;
      HintPreloadData(puVar32 + 0x1d);
      *puVar32 = 0;
      *puVar10 = 0;
      puVar32[1] = 0;
      puVar9 = puVar10 + 8;
      puVar10[1] = 0;
      puVar32[2] = 0;
      puVar10[2] = 0;
      puVar32[3] = 0;
      puVar10[3] = 0;
      puVar32[4] = 0;
      puVar10[4] = 0;
      puVar32[5] = 0;
      puVar10[5] = 0;
      puVar32[6] = 0;
      puVar10[6] = 0;
      puVar32[7] = 0;
      puVar10[7] = 0;
      puVar10 = puVar9;
      puVar32 = puVar19;
    } while (uVar25 != uVar24);
  }
  else {
    uVar24 = 0;
  }
  do {
    uVar24 = uVar24 + 1;
    *puVar19 = 0;
    *puVar9 = 0;
    puVar9 = puVar9 + 1;
    puVar19 = puVar19 + 1;
  } while (uVar24 < uVar6 + 1);
  iVar17 = uVar27 + iVar11;
  if (uVar14 - uVar8 != iVar11) {
    iVar11 = iVar17 + 1;
    puVar26[iVar17] = 0;
    puVar12[iVar17] = 0;
    if (iVar11 < (int)uVar14) {
      iVar17 = iVar17 + 2;
      puVar26[iVar11] = 0;
      puVar12[iVar11] = 0;
      if (iVar17 < (int)uVar14) {
        puVar26[iVar17] = 0;
      }
      if (iVar17 < (int)uVar14) {
        puVar12[iVar17] = 0;
      }
    }
  }
  return;
}

