// rea decompile_all
// name: FUN_002bbc80
// address: 0x2bbc80
// body: available
// range: 0x2bbc80-0x2bc059 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002bbc80(uint *param_1,uint param_2,undefined1 *param_3,int param_4)

{
  undefined4 *puVar1;
  code *pcVar2;
  uint uVar3;
  uint uVar4;
  undefined1 uVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined1 *puVar10;
  uint uVar11;
  undefined1 *puVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  undefined4 *puVar18;
  int *piVar19;
  uint uVar20;
  uint uVar21;
  bool bVar22;
  undefined1 *local_dc [2];
  undefined1 auStack_d4 [16];
  undefined1 *local_c4 [2];
  undefined1 auStack_bc [16];
  undefined1 *local_ac [2];
  undefined1 auStack_a4 [16];
  int local_94 [28];
  
  uVar20 = param_1[1];
  if ((int)uVar20 < 3) {
    iVar13 = param_1[2] * param_1[3];
  }
  else {
    if ((int)uVar20 < 9) {
      iVar13 = 1;
      iVar15 = 0;
    }
    else {
      iVar13 = 1;
      iVar15 = 0;
      iVar16 = param_1[10] + 0x74;
      do {
        iVar15 = iVar15 + 8;
        HintPreloadData(iVar16);
        iVar13 = *(int *)(iVar16 + -0x58) *
                 *(int *)(iVar16 + -0x5c) *
                 *(int *)(iVar16 + -0x60) *
                 *(int *)(iVar16 + -100) *
                 *(int *)(iVar16 + -0x68) *
                 *(int *)(iVar16 + -0x6c) * *(int *)(iVar16 + -0x70) * *(int *)(iVar16 + -0x74) *
                 iVar13;
        iVar16 = iVar16 + 0x20;
      } while (iVar15 != (uVar20 - 9 & 0xfffffff8) + 8);
    }
    piVar19 = (int *)(param_1[10] + iVar15 * 4);
    do {
      iVar15 = iVar15 + 1;
      iVar13 = *piVar19 * iVar13;
      piVar19 = piVar19 + 1;
    } while (iVar15 < (int)uVar20);
  }
  iVar15 = ((param_2 & 0xfff) >> 3) + 1;
  pcVar2 = (code *)FUN_0027d8e8(*param_1 & 7);
  local_94[0] = iVar13;
  if (iVar15 <= iVar13) {
    local_94[0] = iVar15;
  }
  local_94[1] = 1;
  uVar20 = iVar15 << (0xba50U >> ((param_2 & 7) << 1) & 3);
  (*pcVar2)(param_1[4],0,0,0,param_3,0,local_94,0);
  if (iVar13 < iVar15) {
    if (iVar13 != 1) {
      FUN_002b7300(local_dc,"scn == 1");
      FUN_002b7300(local_c4,"convertAndUnrollScalar");
      FUN_002b7300(local_ac,
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/arithm.cpp"
                  );
      FUN_002bfcc8(local_94,0xffffff29,local_dc,local_c4,local_ac,0x3d0);
      FUN_002c01e0(local_94);
      FUN_002bfaa0(local_94);
      if (local_ac[0] != auStack_a4) {
        operator_delete(local_ac[0]);
      }
      if (local_c4[0] != auStack_bc) {
        operator_delete(local_c4[0]);
      }
      if (local_dc[0] != auStack_d4) {
        operator_delete(local_dc[0]);
      }
    }
    uVar9 = 0x48442211U >> ((param_2 & 7) << 2) & 0xf;
    if (uVar9 < uVar20) {
      uVar17 = uVar20 - uVar9;
      puVar10 = param_3 + uVar9;
      puVar6 = param_3 + 4;
      bVar22 = puVar10 == puVar6;
      if (puVar10 >= puVar6) {
        bVar22 = uVar17 == 0xb;
      }
      if ((puVar10 < puVar6 || uVar17 < 0xb) || bVar22) {
        puVar6 = param_3;
        do {
          puVar12 = puVar10 + 1;
          *puVar10 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar10 = puVar12;
        } while (param_3 + uVar20 != puVar12);
      }
      else {
        uVar11 = -(int)param_3 & 3;
        uVar14 = uVar9;
        if (uVar11 != 0) {
          param_3[uVar9] = *param_3;
          uVar14 = uVar9 + 1;
          if (uVar11 != 1) {
            uVar5 = param_3[1];
            param_3[uVar9 + 1] = uVar5;
            if (uVar11 != 2) {
              uVar5 = param_3[2];
            }
            uVar14 = uVar9 + 2;
            if (uVar11 != 2) {
              param_3[uVar9 + 2] = uVar5;
              uVar14 = uVar9 + 3;
            }
          }
        }
        puVar7 = (undefined4 *)(param_3 + uVar9 + uVar11);
        uVar3 = (uVar17 - uVar11) - 4 >> 2;
        puVar18 = (undefined4 *)(param_3 + uVar11);
        iVar13 = (uVar3 + 1) * 4;
        if (uVar3 - 8 < 0xfffffff6 || uVar3 == 0xfffffffe) {
          uVar4 = (uVar3 - 8 & 0xfffffff8) + 8;
          uVar21 = 0;
          puVar8 = puVar7;
          puVar1 = puVar18;
          do {
            puVar18 = puVar1 + 8;
            uVar21 = uVar21 + 8;
            HintPreloadData(puVar1 + 0x1d);
            puVar7 = puVar8 + 8;
            *puVar8 = *puVar1;
            puVar8[1] = puVar1[1];
            puVar8[2] = puVar1[2];
            puVar8[3] = puVar1[3];
            puVar8[4] = puVar1[4];
            puVar8[5] = puVar1[5];
            puVar8[6] = puVar1[6];
            puVar8[7] = puVar1[7];
            puVar8 = puVar7;
            puVar1 = puVar18;
          } while (uVar21 != uVar4);
        }
        else {
          uVar4 = 0;
        }
        do {
          uVar4 = uVar4 + 1;
          *puVar7 = *puVar18;
          puVar7 = puVar7 + 1;
          puVar18 = puVar18 + 1;
        } while (uVar4 < uVar3 + 1);
        iVar15 = uVar14 + iVar13;
        if (uVar17 - uVar11 != iVar13) {
          uVar17 = iVar15 + 1;
          param_3[iVar15] = param_3[iVar15 - uVar9];
          if (uVar17 < uVar20) {
            uVar14 = iVar15 + 2;
            param_3[uVar17] = param_3[uVar17 - uVar9];
            if (uVar14 < uVar20) {
              param_3[uVar14] = param_3[uVar14 - uVar9];
            }
          }
        }
      }
    }
  }
  uVar9 = param_4 * uVar20;
  if (uVar20 < uVar9) {
    uVar17 = uVar9 - uVar20;
    puVar10 = param_3 + uVar20;
    puVar6 = param_3 + 4;
    bVar22 = puVar10 == puVar6;
    if (puVar10 >= puVar6) {
      bVar22 = uVar17 == 0xb;
    }
    if ((puVar10 < puVar6 || uVar17 < 0xb) || bVar22) {
      puVar6 = param_3 + -1;
      do {
        puVar6 = puVar6 + 1;
        puVar12 = puVar10 + 1;
        *puVar10 = *puVar6;
        puVar10 = puVar12;
      } while (param_3 + uVar9 != puVar12);
      return;
    }
    uVar11 = -(int)param_3 & 3;
    uVar14 = uVar20;
    if (uVar11 != 0) {
      param_3[uVar20] = *param_3;
      uVar14 = uVar20 + 1;
      if (uVar11 != 1) {
        uVar5 = param_3[1];
        param_3[uVar20 + 1] = uVar5;
        if (uVar11 != 2) {
          uVar5 = param_3[2];
        }
        uVar14 = uVar20 + 2;
        if (uVar11 != 2) {
          param_3[uVar20 + 2] = uVar5;
          uVar14 = uVar20 + 3;
        }
      }
    }
    puVar7 = (undefined4 *)(param_3 + uVar20 + uVar11);
    uVar3 = (uVar17 - uVar11) - 4 >> 2;
    puVar18 = (undefined4 *)(param_3 + uVar11);
    iVar13 = (uVar3 + 1) * 4;
    if (uVar3 - 8 < 0xfffffff6 || uVar3 == 0xfffffffe) {
      uVar4 = (uVar3 - 8 & 0xfffffff8) + 8;
      uVar21 = 0;
      puVar8 = puVar7;
      puVar1 = puVar18;
      do {
        puVar18 = puVar1 + 8;
        uVar21 = uVar21 + 8;
        HintPreloadData(puVar1 + 0x1d);
        puVar7 = puVar8 + 8;
        *puVar8 = *puVar1;
        puVar8[1] = puVar1[1];
        puVar8[2] = puVar1[2];
        puVar8[3] = puVar1[3];
        puVar8[4] = puVar1[4];
        puVar8[5] = puVar1[5];
        puVar8[6] = puVar1[6];
        puVar8[7] = puVar1[7];
        puVar8 = puVar7;
        puVar1 = puVar18;
      } while (uVar21 != uVar4);
    }
    else {
      uVar4 = 0;
    }
    do {
      uVar4 = uVar4 + 1;
      *puVar7 = *puVar18;
      puVar7 = puVar7 + 1;
      puVar18 = puVar18 + 1;
    } while (uVar4 < uVar3 + 1);
    iVar15 = uVar14 + iVar13;
    if (uVar17 - uVar11 != iVar13) {
      uVar17 = iVar15 + 1;
      param_3[iVar15] = param_3[iVar15 - uVar20];
      if (uVar17 < uVar9) {
        uVar14 = iVar15 + 2;
        param_3[uVar17] = param_3[uVar17 - uVar20];
        if (uVar14 < uVar9) {
          param_3[uVar14] = param_3[uVar14 - uVar20];
        }
      }
    }
  }
  return;
}

