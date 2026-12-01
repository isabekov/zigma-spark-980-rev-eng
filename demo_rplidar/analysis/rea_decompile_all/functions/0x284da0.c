// rea decompile_all
// name: FUN_00284da0
// address: 0x284da0
// body: available
// range: 0x284da0-0x284dc5 inclusive
// range: 0x284dd4-0x2857a1 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00284da0(double *param_1,float *param_2,uint param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  float *pfVar3;
  uint uVar4;
  float fVar5;
  undefined1 *puVar6;
  undefined2 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  float *pfVar10;
  undefined1 *puVar11;
  undefined1 uVar12;
  undefined2 uVar13;
  double *pdVar15;
  double *pdVar14;
  uint uVar16;
  undefined4 *puVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  undefined2 *puVar21;
  undefined4 *puVar22;
  undefined1 *puVar23;
  uint uVar24;
  bool bVar25;
  uint in_fpscr;
  int iVar26;
  double dVar27;
  undefined1 *local_dc [2];
  undefined1 auStack_d4 [16];
  undefined1 *local_c4 [2];
  undefined1 auStack_bc [16];
  undefined1 *local_ac [2];
  undefined1 auStack_a4 [16];
  undefined1 auStack_94 [112];
  
  uVar19 = (param_3 & 0xfff) >> 3;
  uVar18 = uVar19 + 1;
  if (4 < uVar18) {
    FUN_00282598(local_dc,"cn <= 4");
    FUN_00282598(local_c4,"scalarToRawData");
    FUN_00282598(local_ac,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/matrix.cpp"
                );
    FUN_002bfcc8(auStack_94,0xffffff29,local_dc,local_c4,local_ac,0x34d);
    FUN_002c01e0(auStack_94);
    FUN_002bfaa0(auStack_94);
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
  switch(param_3 & 7) {
  case 0:
    puVar23 = (undefined1 *)((int)param_2 + -1);
    puVar6 = (undefined1 *)((int)param_2 + uVar19);
    puVar11 = puVar23;
    do {
      while( true ) {
        dVar27 = *param_1;
        param_1 = param_1 + 1;
        uVar16 = VectorFloatToSigned(dVar27,(byte)(in_fpscr >> 0x16) & 3);
        if (uVar16 < 0x100) break;
        uVar12 = 0xff;
        if ((int)uVar16 < 1) {
          uVar12 = 0;
        }
        puVar11 = puVar11 + 1;
        *puVar11 = uVar12;
        if (puVar11 == puVar6) goto LAB_00284f1a;
      }
      puVar11 = puVar11 + 1;
      *puVar11 = (char)uVar16;
    } while (puVar6 != puVar11);
LAB_00284f1a:
    if ((int)uVar18 < param_4) {
      uVar16 = (param_4 - uVar19) - 1;
      if (uVar16 < 0xc || (float *)((int)param_2 + uVar18) < param_2 + 1) {
        do {
          puVar23 = puVar23 + 1;
          puVar6 = puVar6 + 1;
          *puVar6 = *puVar23;
        } while ((undefined1 *)((int)param_2 + param_4 + -1) != puVar6);
      }
      else {
        uVar8 = -(int)param_2 & 3;
        uVar24 = uVar18;
        if (uVar8 != 0) {
          *(undefined1 *)((int)param_2 + uVar18) = *(undefined1 *)param_2;
          uVar24 = uVar19 + 2;
          if (uVar8 != 1) {
            uVar12 = *(undefined1 *)((int)param_2 + 1);
            *(undefined1 *)((int)param_2 + uVar19 + 2) = uVar12;
            uVar24 = uVar19 + 3;
            if (uVar8 != 2) {
              uVar12 = *(undefined1 *)((int)param_2 + (uVar24 - uVar18));
            }
            if (uVar8 != 2) {
              *(undefined1 *)((int)param_2 + uVar24) = uVar12;
              uVar24 = uVar19 + 4;
            }
          }
        }
        iVar2 = uVar16 - uVar8;
        puVar17 = (undefined4 *)(uVar8 + uVar18 + (int)param_2);
        uVar19 = iVar2 - 4U >> 2;
        puVar22 = (undefined4 *)((int)param_2 + uVar8);
        iVar26 = (uVar19 + 1) * 4;
        if (uVar19 - 8 < 0xfffffff6 || uVar19 == 0xfffffffe) {
          uVar16 = (uVar19 - 8 & 0xfffffff8) + 8;
          uVar8 = 0;
          puVar9 = puVar17;
          puVar1 = puVar22;
          do {
            uVar8 = uVar8 + 8;
            HintPreloadData(puVar1 + 0x1d);
            *puVar9 = *puVar1;
            puVar9[1] = puVar1[1];
            puVar9[2] = puVar1[2];
            puVar9[3] = puVar1[3];
            puVar9[4] = puVar1[4];
            puVar9[5] = puVar1[5];
            puVar9[6] = puVar1[6];
            puVar9[7] = puVar1[7];
            puVar17 = puVar9 + 8;
            puVar9 = puVar9 + 8;
            puVar22 = puVar1 + 8;
            puVar1 = puVar1 + 8;
          } while (uVar8 != uVar16);
        }
        else {
          uVar16 = 0;
        }
        do {
          uVar16 = uVar16 + 1;
          *puVar17 = *puVar22;
          puVar17 = puVar17 + 1;
          puVar22 = puVar22 + 1;
        } while (uVar16 < uVar19 + 1);
        iVar20 = uVar24 + iVar26;
        if (iVar26 != iVar2) {
          iVar2 = iVar20 + 1;
          *(undefined1 *)((int)param_2 + iVar20) = *(undefined1 *)((int)param_2 + (iVar20 - uVar18))
          ;
          if (iVar2 < param_4) {
            iVar20 = iVar20 + 2;
            *(undefined1 *)((int)param_2 + iVar2) = *(undefined1 *)((int)param_2 + (iVar2 - uVar18))
            ;
            if (iVar20 < param_4) {
              *(undefined1 *)((int)param_2 + iVar20) =
                   *(undefined1 *)((int)param_2 + (iVar20 - uVar18));
            }
          }
        }
      }
    }
    break;
  case 1:
    puVar23 = (undefined1 *)((int)param_2 + -1);
    puVar11 = puVar23;
    do {
      dVar27 = *param_1;
      param_1 = param_1 + 1;
      iVar2 = VectorFloatToSigned(dVar27,(byte)(in_fpscr >> 0x16) & 3);
      if (iVar2 + 0x80U < 0x100) {
        uVar12 = (undefined1)iVar2;
      }
      else if (iVar2 < 1) {
        uVar12 = 0x80;
      }
      else {
        uVar12 = 0x7f;
      }
      puVar11 = puVar11 + 1;
      *puVar11 = uVar12;
    } while ((undefined1 *)((int)param_2 + uVar19) != puVar11);
    if ((int)uVar18 < param_4) {
      uVar16 = (param_4 - uVar19) - 1;
      if (uVar16 < 0xc || (float *)((int)param_2 + uVar18) < param_2 + 1) {
        do {
          puVar23 = puVar23 + 1;
          puVar11 = puVar11 + 1;
          *puVar11 = *puVar23;
        } while ((undefined1 *)((int)param_2 + param_4 + -1) != puVar11);
      }
      else {
        uVar8 = -(int)param_2 & 3;
        uVar24 = uVar18;
        if (uVar8 != 0) {
          *(undefined1 *)((int)param_2 + uVar18) = *(undefined1 *)param_2;
          uVar24 = uVar19 + 2;
          if (uVar8 != 1) {
            uVar12 = *(undefined1 *)((int)param_2 + 1);
            *(undefined1 *)((int)param_2 + uVar19 + 2) = uVar12;
            uVar24 = uVar19 + 3;
            if (uVar8 != 2) {
              uVar12 = *(undefined1 *)((int)param_2 + (uVar24 - uVar18));
            }
            if (uVar8 != 2) {
              *(undefined1 *)((int)param_2 + uVar24) = uVar12;
              uVar24 = uVar19 + 4;
            }
          }
        }
        iVar2 = uVar16 - uVar8;
        puVar17 = (undefined4 *)(uVar18 + uVar8 + (int)param_2);
        uVar19 = iVar2 - 4U >> 2;
        puVar22 = (undefined4 *)((int)param_2 + uVar8);
        iVar26 = (uVar19 + 1) * 4;
        if (uVar19 - 8 < 0xfffffff6 || uVar19 == 0xfffffffe) {
          uVar16 = (uVar19 - 8 & 0xfffffff8) + 8;
          uVar8 = 0;
          puVar9 = puVar17;
          puVar1 = puVar22;
          do {
            uVar8 = uVar8 + 8;
            HintPreloadData(puVar1 + 0x1d);
            *puVar9 = *puVar1;
            puVar9[1] = puVar1[1];
            puVar9[2] = puVar1[2];
            puVar9[3] = puVar1[3];
            puVar9[4] = puVar1[4];
            puVar9[5] = puVar1[5];
            puVar9[6] = puVar1[6];
            puVar9[7] = puVar1[7];
            puVar17 = puVar9 + 8;
            puVar9 = puVar9 + 8;
            puVar22 = puVar1 + 8;
            puVar1 = puVar1 + 8;
          } while (uVar8 != uVar16);
        }
        else {
          uVar16 = 0;
        }
        do {
          uVar16 = uVar16 + 1;
          *puVar17 = *puVar22;
          puVar17 = puVar17 + 1;
          puVar22 = puVar22 + 1;
        } while (uVar16 < uVar19 + 1);
        iVar20 = uVar24 + iVar26;
        if (iVar2 != iVar26) {
          iVar2 = iVar20 + 1;
          *(undefined1 *)((int)param_2 + iVar20) = *(undefined1 *)((int)param_2 + (iVar20 - uVar18))
          ;
          if (iVar2 < param_4) {
            iVar20 = iVar20 + 2;
            *(undefined1 *)((int)param_2 + iVar2) = *(undefined1 *)((int)param_2 + (iVar2 - uVar18))
            ;
            if (iVar20 < param_4) {
              *(undefined1 *)((int)param_2 + iVar20) =
                   *(undefined1 *)((int)param_2 + (iVar20 - uVar18));
            }
          }
        }
      }
    }
    break;
  case 2:
    iVar2 = uVar19 * 2;
    puVar7 = (undefined2 *)((int)param_2 + -2);
    do {
      while( true ) {
        dVar27 = *param_1;
        param_1 = param_1 + 1;
        uVar16 = VectorFloatToSigned(dVar27,(byte)(in_fpscr >> 0x16) & 3);
        if (uVar16 < 0x10000) break;
        uVar13 = 0xffff;
        if ((int)uVar16 < 1) {
          uVar13 = 0;
        }
        puVar7 = puVar7 + 1;
        *puVar7 = uVar13;
        if ((undefined2 *)((int)param_2 + iVar2) == puVar7) goto LAB_00285060;
      }
      puVar7 = puVar7 + 1;
      *puVar7 = (short)uVar16;
    } while ((undefined2 *)((int)param_2 + iVar2) != puVar7);
LAB_00285060:
    if ((int)uVar18 < param_4) {
      uVar16 = (param_4 - uVar19) - 1;
      pfVar3 = (float *)((int)param_2 + iVar2 + 2);
      pfVar10 = param_2 + 1;
      bVar25 = pfVar3 == pfVar10;
      if (pfVar3 >= pfVar10) {
        bVar25 = uVar16 == 0xd;
      }
      if ((pfVar3 < pfVar10 || uVar16 < 0xd) || bVar25) {
        uVar16 = uVar18;
        if (!(param_4 < -0x7ffffff1 || param_4 + -0xf <= (int)(uVar19 + 2))) {
          pfVar3 = param_2 + 10;
          puVar11 = (undefined1 *)(iVar2 + 0x2a + (int)param_2);
          do {
            HintPreloadData(pfVar3);
            iVar2 = uVar16 + 0x11;
            HintPreloadData(puVar11);
            *(undefined2 *)(puVar11 + -0x28) = *(undefined2 *)(pfVar3 + -10);
            uVar16 = uVar16 + 0x10;
            *(undefined2 *)(puVar11 + -0x26) = *(undefined2 *)((int)pfVar3 + -0x26);
            *(undefined2 *)(puVar11 + -0x24) = *(undefined2 *)(pfVar3 + -9);
            *(undefined2 *)(puVar11 + -0x22) = *(undefined2 *)((int)pfVar3 + -0x22);
            *(undefined2 *)(puVar11 + -0x20) = *(undefined2 *)(pfVar3 + -8);
            *(undefined2 *)(puVar11 + -0x1e) = *(undefined2 *)((int)pfVar3 + -0x1e);
            *(undefined2 *)(puVar11 + -0x1c) = *(undefined2 *)(pfVar3 + -7);
            *(undefined2 *)(puVar11 + -0x1a) = *(undefined2 *)((int)pfVar3 + -0x1a);
            *(undefined2 *)(puVar11 + -0x18) = *(undefined2 *)(pfVar3 + -6);
            *(undefined2 *)(puVar11 + -0x16) = *(undefined2 *)((int)pfVar3 + -0x16);
            *(undefined2 *)(puVar11 + -0x14) = *(undefined2 *)(pfVar3 + -5);
            *(undefined2 *)(puVar11 + -0x12) = *(undefined2 *)((int)pfVar3 + -0x12);
            *(undefined2 *)(puVar11 + -0x10) = *(undefined2 *)(pfVar3 + -4);
            *(undefined2 *)(puVar11 + -0xe) = *(undefined2 *)((int)pfVar3 + -0xe);
            *(undefined2 *)(puVar11 + -0xc) = *(undefined2 *)(pfVar3 + -3);
            *(undefined2 *)(puVar11 + -10) = *(undefined2 *)((int)pfVar3 + -10);
            pfVar3 = pfVar3 + 8;
            puVar11 = puVar11 + 0x20;
          } while (iVar2 < param_4 + -0xf);
        }
        puVar7 = (undefined2 *)((int)param_2 + uVar16 * 2);
        puVar21 = (undefined2 *)((int)param_2 + (uVar16 - uVar18) * 2);
        do {
          uVar16 = uVar16 + 1;
          *puVar7 = *puVar21;
          puVar7 = puVar7 + 1;
          puVar21 = puVar21 + 1;
        } while ((int)uVar16 < param_4);
      }
      else {
        iVar26 = ((int)param_2 << 0x1e) >> 0x1f;
        uVar24 = uVar18;
        if (-iVar26 != 0) {
          uVar24 = uVar19 + 2;
          *(undefined2 *)((int)param_2 + iVar2 + 2) = *(undefined2 *)param_2;
        }
        puVar17 = (undefined4 *)((int)param_2 + (uVar18 + -iVar26) * 2);
        uVar19 = (uVar16 + iVar26) - 2 >> 1;
        puVar22 = (undefined4 *)((int)param_2 + iVar26 * -2);
        iVar2 = (uVar19 + 1) * 2;
        if (uVar19 - 8 < 0xfffffff6 || uVar19 == 0xfffffffe) {
          uVar8 = (uVar19 - 8 & 0xfffffff8) + 8;
          uVar4 = 0;
          puVar9 = puVar17;
          puVar1 = puVar22;
          do {
            uVar4 = uVar4 + 8;
            HintPreloadData(puVar1 + 0x1d);
            *puVar9 = *puVar1;
            puVar9[1] = puVar1[1];
            puVar9[2] = puVar1[2];
            puVar9[3] = puVar1[3];
            puVar9[4] = puVar1[4];
            puVar9[5] = puVar1[5];
            puVar9[6] = puVar1[6];
            puVar9[7] = puVar1[7];
            puVar17 = puVar9 + 8;
            puVar9 = puVar9 + 8;
            puVar22 = puVar1 + 8;
            puVar1 = puVar1 + 8;
          } while (uVar8 != uVar4);
        }
        else {
          uVar8 = 0;
        }
        do {
          uVar8 = uVar8 + 1;
          *puVar17 = *puVar22;
          puVar17 = puVar17 + 1;
          puVar22 = puVar22 + 1;
        } while (uVar8 < uVar19 + 1);
        iVar20 = iVar2 + uVar24;
        if (uVar16 + iVar26 != iVar2) {
          *(undefined2 *)((int)param_2 + iVar20 * 2) =
               *(undefined2 *)((int)param_2 + (iVar20 - uVar18) * 2);
          return;
        }
      }
    }
    break;
  case 3:
    iVar2 = uVar19 * 2;
    puVar7 = (undefined2 *)((int)param_2 + -2);
    do {
      dVar27 = *param_1;
      param_1 = param_1 + 1;
      iVar26 = VectorFloatToSigned(dVar27,(byte)(in_fpscr >> 0x16) & 3);
      if (iVar26 + 0x8000U < 0x10000) {
        uVar13 = (undefined2)iVar26;
      }
      else if (iVar26 < 1) {
        uVar13 = 0x8000;
      }
      else {
        uVar13 = 0x7fff;
      }
      puVar7 = puVar7 + 1;
      *puVar7 = uVar13;
    } while (puVar7 != (undefined2 *)((int)param_2 + iVar2));
    if ((int)uVar18 < param_4) {
      uVar16 = (param_4 - uVar19) - 1;
      pfVar3 = (float *)((int)param_2 + iVar2 + 2);
      pfVar10 = param_2 + 1;
      bVar25 = pfVar3 == pfVar10;
      if (pfVar3 >= pfVar10) {
        bVar25 = uVar16 == 0xd;
      }
      if ((pfVar3 < pfVar10 || uVar16 < 0xd) || bVar25) {
        uVar16 = uVar18;
        if (!(param_4 < -0x7ffffff1 || param_4 + -0xf <= (int)(uVar19 + 2))) {
          pfVar3 = param_2 + 10;
          puVar11 = (undefined1 *)(iVar2 + 0x2a + (int)param_2);
          do {
            HintPreloadData(pfVar3);
            iVar2 = uVar16 + 0x11;
            HintPreloadData(puVar11);
            *(undefined2 *)(puVar11 + -0x28) = *(undefined2 *)(pfVar3 + -10);
            uVar16 = uVar16 + 0x10;
            *(undefined2 *)(puVar11 + -0x26) = *(undefined2 *)((int)pfVar3 + -0x26);
            *(undefined2 *)(puVar11 + -0x24) = *(undefined2 *)(pfVar3 + -9);
            *(undefined2 *)(puVar11 + -0x22) = *(undefined2 *)((int)pfVar3 + -0x22);
            *(undefined2 *)(puVar11 + -0x20) = *(undefined2 *)(pfVar3 + -8);
            *(undefined2 *)(puVar11 + -0x1e) = *(undefined2 *)((int)pfVar3 + -0x1e);
            *(undefined2 *)(puVar11 + -0x1c) = *(undefined2 *)(pfVar3 + -7);
            *(undefined2 *)(puVar11 + -0x1a) = *(undefined2 *)((int)pfVar3 + -0x1a);
            *(undefined2 *)(puVar11 + -0x18) = *(undefined2 *)(pfVar3 + -6);
            *(undefined2 *)(puVar11 + -0x16) = *(undefined2 *)((int)pfVar3 + -0x16);
            *(undefined2 *)(puVar11 + -0x14) = *(undefined2 *)(pfVar3 + -5);
            *(undefined2 *)(puVar11 + -0x12) = *(undefined2 *)((int)pfVar3 + -0x12);
            *(undefined2 *)(puVar11 + -0x10) = *(undefined2 *)(pfVar3 + -4);
            *(undefined2 *)(puVar11 + -0xe) = *(undefined2 *)((int)pfVar3 + -0xe);
            *(undefined2 *)(puVar11 + -0xc) = *(undefined2 *)(pfVar3 + -3);
            *(undefined2 *)(puVar11 + -10) = *(undefined2 *)((int)pfVar3 + -10);
            pfVar3 = pfVar3 + 8;
            puVar11 = puVar11 + 0x20;
          } while (iVar2 < param_4 + -0xf);
        }
        puVar7 = (undefined2 *)((int)param_2 + uVar16 * 2);
        puVar21 = (undefined2 *)((int)param_2 + (uVar16 - uVar18) * 2);
        do {
          uVar16 = uVar16 + 1;
          *puVar7 = *puVar21;
          puVar7 = puVar7 + 1;
          puVar21 = puVar21 + 1;
        } while ((int)uVar16 < param_4);
      }
      else {
        iVar26 = ((int)param_2 << 0x1e) >> 0x1f;
        uVar24 = uVar18;
        if (-iVar26 != 0) {
          uVar24 = uVar19 + 2;
          *(undefined2 *)((int)param_2 + iVar2 + 2) = *(undefined2 *)param_2;
        }
        puVar17 = (undefined4 *)((int)param_2 + (uVar18 + -iVar26) * 2);
        uVar19 = (uVar16 + iVar26) - 2 >> 1;
        puVar22 = (undefined4 *)((int)param_2 + iVar26 * -2);
        iVar2 = (uVar19 + 1) * 2;
        if (uVar19 - 8 < 0xfffffff6 || uVar19 == 0xfffffffe) {
          uVar8 = (uVar19 - 8 & 0xfffffff8) + 8;
          uVar4 = 0;
          puVar9 = puVar17;
          puVar1 = puVar22;
          do {
            uVar4 = uVar4 + 8;
            HintPreloadData(puVar1 + 0x1d);
            *puVar9 = *puVar1;
            puVar9[1] = puVar1[1];
            puVar9[2] = puVar1[2];
            puVar9[3] = puVar1[3];
            puVar9[4] = puVar1[4];
            puVar9[5] = puVar1[5];
            puVar9[6] = puVar1[6];
            puVar9[7] = puVar1[7];
            puVar17 = puVar9 + 8;
            puVar9 = puVar9 + 8;
            puVar22 = puVar1 + 8;
            puVar1 = puVar1 + 8;
          } while (uVar4 != uVar8);
        }
        else {
          uVar8 = 0;
        }
        do {
          uVar8 = uVar8 + 1;
          *puVar17 = *puVar22;
          puVar17 = puVar17 + 1;
          puVar22 = puVar22 + 1;
        } while (uVar8 < uVar19 + 1);
        iVar20 = iVar2 + uVar24;
        if (uVar16 + iVar26 != iVar2) {
          *(undefined2 *)((int)param_2 + iVar20 * 2) =
               *(undefined2 *)((int)param_2 + (iVar20 - uVar18) * 2);
          return;
        }
      }
    }
    break;
  case 4:
    pfVar3 = param_2 + -1;
    do {
      dVar27 = *param_1;
      param_1 = param_1 + 1;
      fVar5 = (float)VectorFloatToSigned(dVar27,(byte)(in_fpscr >> 0x16) & 3);
      pfVar3 = pfVar3 + 1;
      *pfVar3 = fVar5;
    } while (pfVar3 != param_2 + uVar19);
    if ((int)uVar18 < param_4) {
      uVar16 = uVar18;
      if (!(param_4 < -0x7ffffff9 || param_4 + -7 <= (int)(uVar19 + 2))) {
        pfVar10 = param_2 + 0x14;
        do {
          HintPreloadData(pfVar10);
          iVar2 = uVar16 + 9;
          uVar16 = uVar16 + 8;
          pfVar3[1] = pfVar10[-0x14];
          pfVar3[2] = pfVar10[-0x13];
          pfVar3[3] = pfVar10[-0x12];
          pfVar3[4] = pfVar10[-0x11];
          pfVar3[5] = pfVar10[-0x10];
          pfVar3[6] = pfVar10[-0xf];
          pfVar3[7] = pfVar10[-0xe];
          pfVar3 = pfVar3 + 8;
          *pfVar3 = pfVar10[-0xd];
          pfVar10 = pfVar10 + 8;
        } while (iVar2 < param_4 + -7);
      }
      pfVar3 = param_2 + uVar16;
      pfVar10 = param_2 + (uVar16 - uVar18);
      do {
        uVar16 = uVar16 + 1;
        *pfVar3 = *pfVar10;
        pfVar3 = pfVar3 + 1;
        pfVar10 = pfVar10 + 1;
      } while ((int)uVar16 < param_4);
      return;
    }
    break;
  case 5:
    pdVar14 = param_1 + uVar18;
    pfVar3 = param_2;
    do {
      dVar27 = *param_1;
      param_1 = param_1 + 1;
      *pfVar3 = (float)dVar27;
      pfVar3 = pfVar3 + 1;
    } while (param_1 != pdVar14);
    if ((int)uVar18 < param_4) {
      uVar16 = uVar18;
      if (!(param_4 < -0x7ffffff9 || param_4 + -7 <= (int)(uVar19 + 2))) {
        pfVar3 = param_2 + uVar19;
        pfVar10 = param_2 + 0x14;
        do {
          HintPreloadData(pfVar10);
          iVar2 = uVar16 + 9;
          uVar16 = uVar16 + 8;
          pfVar3[1] = pfVar10[-0x14];
          pfVar3[2] = pfVar10[-0x13];
          pfVar3[3] = pfVar10[-0x12];
          pfVar3[4] = pfVar10[-0x11];
          pfVar3[5] = pfVar10[-0x10];
          pfVar3[6] = pfVar10[-0xf];
          pfVar3[7] = pfVar10[-0xe];
          pfVar3 = pfVar3 + 8;
          *pfVar3 = pfVar10[-0xd];
          pfVar10 = pfVar10 + 8;
        } while (iVar2 < param_4 + -7);
      }
      pfVar3 = param_2 + uVar16;
      pfVar10 = param_2 + (uVar16 - uVar18);
      do {
        uVar16 = uVar16 + 1;
        *pfVar3 = *pfVar10;
        pfVar3 = pfVar3 + 1;
        pfVar10 = pfVar10 + 1;
      } while ((int)uVar16 < param_4);
      return;
    }
    break;
  case 6:
    pfVar3 = param_2;
    pdVar14 = param_1;
    do {
      pdVar15 = pdVar14 + 1;
      fVar5 = *(float *)((int)pdVar14 + 4);
      *pfVar3 = *(float *)pdVar14;
      pfVar3[1] = fVar5;
      pfVar3 = pfVar3 + 2;
      pdVar14 = pdVar15;
    } while (pdVar15 != param_1 + uVar18);
    if ((int)uVar18 < param_4) {
      uVar16 = uVar18;
      if (!(param_4 < -0x7ffffffd || param_4 + -3 <= (int)(uVar19 + 2))) {
        pfVar3 = param_2 + uVar18 * 2 + -2;
        pfVar10 = param_2 + 0x22;
        do {
          fVar5 = pfVar10[-0x21];
          HintPreloadData(pfVar10);
          iVar2 = uVar16 + 5;
          uVar16 = uVar16 + 4;
          pfVar3[2] = pfVar10[-0x22];
          pfVar3[3] = fVar5;
          fVar5 = pfVar10[-0x1f];
          pfVar3[4] = pfVar10[-0x20];
          pfVar3[5] = fVar5;
          fVar5 = pfVar10[-0x1d];
          pfVar3[6] = pfVar10[-0x1e];
          pfVar3[7] = fVar5;
          fVar5 = pfVar10[-0x1b];
          pfVar3[8] = pfVar10[-0x1c];
          pfVar3[9] = fVar5;
          pfVar3 = pfVar3 + 8;
          pfVar10 = pfVar10 + 8;
        } while (iVar2 < param_4 + -3);
      }
      pfVar3 = param_2 + uVar16 * 2;
      pfVar10 = param_2 + (uVar16 - uVar18) * 2;
      do {
        fVar5 = pfVar10[1];
        uVar16 = uVar16 + 1;
        *pfVar3 = *pfVar10;
        pfVar3[1] = fVar5;
        pfVar3 = pfVar3 + 2;
        pfVar10 = pfVar10 + 2;
      } while ((int)uVar16 < param_4);
    }
    break;
  default:
    FUN_00282598(local_dc,"");
    FUN_00282598(local_c4,"scalarToRawData");
    FUN_00282598(local_ac,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/matrix.cpp"
                );
    FUN_002bfcc8(auStack_94,0xffffff2e,local_dc,local_c4,local_ac,0x390);
    FUN_002c01e0(auStack_94);
    FUN_002bfaa0(auStack_94);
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
  return;
}

