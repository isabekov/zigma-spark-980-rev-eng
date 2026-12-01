// rea decompile_all
// name: FUN_00375d50
// address: 0x375d50
// body: available
// range: 0x375d50-0x3760bd inclusive
// range: 0x3760d0-0x3763df inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 *
FUN_00375d50(float param_1,int param_2,int param_3,undefined4 param_4,undefined4 *param_5,
            undefined1 *param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  double *pdVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  double *pdVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  int *piVar18;
  int iVar19;
  int *piVar20;
  int iVar21;
  int iVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  undefined1 *local_1078;
  uint local_1074;
  undefined1 auStack_1070 [4124];
  
  iVar1 = FUN_0037ebc8(*(undefined4 *)(param_2 + 0x10),param_4);
  iVar21 = *(int *)(param_3 + 0x20);
  puVar5 = auStack_1070;
  iVar1 = *(int *)(*(int *)(*(int *)(*(int *)(param_2 + 0x10) + 0x44) + 0x10) + iVar1 * 4);
  uVar17 = (iVar1 * 5 + 6) * 4;
  if (uVar17 < 0x1009) {
    local_1074 = 0x1008;
  }
  else {
    puVar5 = operator_new__(uVar17);
    local_1074 = uVar17;
  }
  local_1078 = puVar5;
  if (param_6 == (undefined1 *)0x0) {
    uVar9 = uVar17 + iVar21 * 8;
    if (local_1074 < uVar9) {
      if (puVar5 != auStack_1070) {
        operator_delete__(puVar5);
        local_1078 = auStack_1070;
      }
      if (uVar9 < 0x1009) {
        puVar5 = auStack_1070;
      }
      else {
        puVar5 = operator_new__(uVar9);
        local_1078 = puVar5;
      }
    }
    param_6 = puVar5 + uVar17;
  }
  iVar2 = (**(code **)(**(int **)(param_2 + 0x10) + 0x34))
                    (*(int **)(param_2 + 0x10),param_3,param_4,param_6);
  iVar3 = (**(code **)(**(int **)(param_2 + 0x10) + 0x28))
                    (*(int **)(param_2 + 0x10),param_3,param_6 + iVar21 * 4);
  uVar17 = (uint)(puVar5 + 7) & 0xfffffff8;
  iVar13 = uVar17 + 0x10;
  iVar4 = FUN_003744c4(*(undefined4 *)(param_2 + 0x18));
  pdVar6 = *(double **)(iVar4 + 0x10);
  dVar30 = (double)param_1;
  piVar7 = (int *)(iVar13 + iVar1 * 0x10);
  iVar4 = FUN_00375880(*(undefined4 *)(param_2 + 0x18));
  iVar8 = *(int *)(iVar4 + 0x1c);
  iVar4 = FUN_00375880(*(undefined4 *)(param_2 + 0x18));
  uVar9 = *(uint *)(iVar4 + 0x24);
  if (iVar1 < 0) {
    if (0 < iVar21) goto LAB_00375e3e;
LAB_00376394:
    dVar32 = 0.0;
    dVar27 = dVar32;
    dVar23 = dVar32;
  }
  else {
    puVar10 = (undefined4 *)(uVar17 + 8);
    do {
      *puVar10 = 0;
      puVar10[1] = 0;
      puVar11 = puVar10 + 4;
      puVar10[-2] = 0;
      puVar10[-1] = 0;
      puVar10 = puVar11;
    } while (puVar11 != (undefined4 *)(iVar1 * 0x10 + 0x18 + uVar17));
    if (0 < iVar21) {
LAB_00375e3e:
      piVar18 = (int *)(iVar2 + -4);
      piVar20 = (int *)(iVar3 + -4);
      iVar2 = 0;
      do {
        piVar18 = piVar18 + 1;
        HintPreloadData(pdVar6 + 8);
        dVar27 = *pdVar6;
        pdVar6 = pdVar6 + 1;
        if ((*piVar18 == 0xffff) && (*(int *)(*(int *)(param_2 + 0x10) + 0x40) != 0)) {
          iVar3 = -2;
        }
        else {
          iVar3 = *piVar18 << 1;
        }
        piVar20 = piVar20 + 1;
        iVar2 = iVar2 + 1;
        pdVar12 = (double *)(iVar13 + (iVar3 + *piVar20) * 8);
        *pdVar12 = *pdVar12 + dVar27;
      } while (iVar2 < iVar21);
    }
    if (iVar1 < 1) goto LAB_00376394;
    dVar32 = 0.0;
    dVar27 = dVar32;
    if (iVar1 < 9) {
      iVar21 = 0;
    }
    else {
      iVar2 = uVar17 + 0x28;
      iVar3 = uVar17 + 0x18;
      iVar21 = 0;
      piVar20 = piVar7;
      do {
        dVar28 = *(double *)(iVar2 + -0x10);
        iVar21 = iVar21 + 8;
        dVar29 = *(double *)(iVar3 + 0x10);
        dVar33 = *(double *)(iVar3 + 0x20);
        iVar22 = iVar3 + 0x20;
        iVar15 = iVar3 + 0x30;
        iVar14 = iVar3 + 0x40;
        dVar31 = *(double *)(iVar3 + 0x30);
        iVar4 = iVar3 + 0x50;
        iVar19 = iVar3 + 0x60;
        iVar16 = iVar3 + 0x70;
        dVar25 = *(double *)(iVar3 + 0x40);
        dVar23 = *(double *)(iVar3 + 0x50);
        dVar26 = *(double *)(iVar3 + 0x60);
        HintPreloadData(iVar3 + 0xd0);
        dVar24 = *(double *)(iVar3 + 0x70);
        HintPreloadData(iVar3 + 0xf0);
        HintPreloadData(iVar3 + 0x110);
        HintPreloadData(iVar3 + 0x130);
        dVar27 = dVar27 + *(double *)(iVar3 + -8) + *(double *)(iVar3 + 8) +
                 *(double *)(iVar3 + 0x18) + *(double *)(iVar3 + 0x28) + *(double *)(iVar3 + 0x38) +
                 *(double *)(iVar3 + 0x48) + *(double *)(iVar3 + 0x58) + *(double *)(iVar3 + 0x68);
        *piVar20 = iVar3;
        iVar3 = iVar3 + 0x80;
        piVar20[1] = iVar2;
        iVar2 = iVar2 + 0x80;
        piVar20[2] = iVar22;
        piVar20[3] = iVar15;
        piVar20[4] = iVar14;
        piVar20[5] = iVar4;
        piVar20[6] = iVar19;
        piVar20[7] = iVar16;
        dVar32 = dVar32 + dVar28 + dVar29 + dVar33 + dVar31 + dVar25 + dVar23 + dVar26 + dVar24;
        piVar20 = piVar20 + 8;
      } while (iVar21 != (iVar1 - 9U & 0xfffffff8) + 8);
    }
    iVar2 = uVar17 + iVar21 * 0x10;
    piVar20 = piVar7 + iVar21;
    do {
      dVar23 = *(double *)(iVar2 + 0x10);
      iVar21 = iVar21 + 1;
      dVar24 = *(double *)(iVar2 + 0x18);
      iVar3 = iVar2 + 0x18;
      iVar2 = iVar2 + 0x10;
      *piVar20 = iVar3;
      dVar27 = dVar27 + dVar23;
      dVar32 = dVar32 + dVar24;
      piVar20 = piVar20 + 1;
    } while (iVar21 < iVar1);
    dVar23 = dVar32 + dVar27;
  }
  if ((uVar9 & 0xfffffffd) == 1) {
    FUN_003722b8(piVar7,iVar1);
    if (1 < iVar1) {
      if (uVar9 == 1) goto LAB_00376008;
      goto LAB_003762b0;
    }
  }
  else {
    if (iVar8 == 0) {
      FUN_003722b8(piVar7,iVar1);
      if (iVar1 < 2) {
        param_5 = (undefined4 *)0x0;
        goto LAB_0037627a;
      }
LAB_003762b0:
      dVar24 = 0.0;
      iVar2 = 0;
      iVar21 = -1;
      piVar20 = piVar7 + -1;
      dVar23 = dVar24;
      do {
        piVar20 = piVar20 + 1;
        pdVar6 = (double *)
                 (iVar13 + ((*piVar20 - iVar13 >> 3) - (*piVar20 - iVar13 >> 0x1f) >> 1) * 0x10);
        dVar25 = *pdVar6;
        dVar26 = pdVar6[1];
        if (1.1920928955078125e-07 <= dVar26 + dVar25) {
          dVar23 = dVar23 + dVar25;
          dVar24 = dVar24 + dVar26;
          dVar27 = dVar27 - dVar25;
          dVar32 = dVar32 - dVar26;
          dVar25 = dVar32 + dVar23;
          if (dVar32 + dVar23 < dVar24 + dVar27) {
            dVar25 = dVar24 + dVar27;
          }
          if (dVar30 < dVar25) {
            iVar21 = iVar2;
            dVar30 = dVar25;
          }
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 != iVar1 + -1);
    }
    else {
      FUN_003722b8(piVar7,iVar1);
      if (iVar1 < 2) goto LAB_00376368;
LAB_00376008:
      dVar26 = 0.0;
      iVar2 = 0;
      iVar21 = -1;
      piVar20 = piVar7 + -1;
      dVar24 = dVar26;
      dVar25 = dVar26;
      do {
        piVar20 = piVar20 + 1;
        pdVar6 = (double *)
                 (iVar13 + ((*piVar20 - iVar13 >> 3) - (*piVar20 - iVar13 >> 0x1f) >> 1) * 0x10);
        dVar28 = *pdVar6;
        dVar29 = pdVar6[1];
        dVar31 = dVar28 + dVar29;
        if (1.1920928955078125e-07 <= dVar31) {
          dVar26 = dVar26 + dVar31;
          dVar24 = dVar24 + dVar28;
          dVar27 = dVar27 - dVar28;
          dVar25 = dVar25 + dVar29;
          dVar32 = dVar32 - dVar29;
          dVar23 = dVar23 - dVar31;
          if (((1.1920928955078125e-07 < dVar26) && (1.1920928955078125e-07 < dVar23)) &&
             (dVar28 = ((dVar32 * dVar32 + dVar27 * dVar27) * dVar26 +
                       (dVar25 * dVar25 + dVar24 * dVar24) * dVar23) / (dVar26 * dVar23),
             dVar30 < dVar28)) {
            iVar21 = iVar2;
            dVar30 = dVar28;
          }
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 != iVar1 + -1);
    }
    if (iVar21 != -1) {
      if (param_5 == (undefined4 *)0x0) {
        param_5 = (undefined4 *)
                  (**(code **)(**(int **)(param_2 + 0x10) + 0x4c))
                            (0xbf800000,*(int **)(param_2 + 0x10),0);
      }
      iVar1 = *(int *)(*(int *)(param_2 + 0x10) + 0x10);
      *param_5 = param_4;
      iVar2 = iVar1 + 0x1f;
      iVar1 = iVar1 + 0x3e;
      if (-1 < iVar2) {
        iVar1 = iVar2;
      }
      param_5[3] = (float)dVar30;
      memset(param_5 + 5,0,(iVar1 >> 5) << 2);
      if (iVar21 < 8) {
        iVar1 = 0;
      }
      else {
        iVar1 = 0;
        piVar20 = piVar7 + 0xe;
        do {
          iVar1 = iVar1 + 8;
          iVar4 = piVar20[-0xd];
          HintPreloadData(piVar20);
          iVar2 = piVar20[-0xe] - iVar13 >> 9;
          iVar3 = iVar4 - iVar13 >> 9;
          iVar8 = piVar20[-0xc];
          iVar14 = piVar20[-0xb];
          param_5[iVar2 + 5] = 1 << ((piVar20[-0xe] - iVar13 & 0x1ffU) >> 4) | param_5[iVar2 + 5];
          iVar2 = iVar8 - iVar13 >> 9;
          param_5[iVar3 + 5] = param_5[iVar3 + 5] | 1 << ((iVar4 - iVar13 & 0x1ffU) >> 4);
          iVar3 = iVar14 - iVar13 >> 9;
          iVar4 = piVar20[-10];
          param_5[iVar2 + 5] = param_5[iVar2 + 5] | 1 << ((iVar8 - iVar13 & 0x1ffU) >> 4);
          iVar2 = iVar4 - iVar13 >> 9;
          iVar15 = piVar20[-9];
          param_5[iVar3 + 5] = param_5[iVar3 + 5] | 1 << ((iVar14 - iVar13 & 0x1ffU) >> 4);
          iVar3 = iVar15 - iVar13 >> 9;
          iVar8 = piVar20[-8];
          param_5[iVar2 + 5] = param_5[iVar2 + 5] | 1 << ((iVar4 - iVar13 & 0x1ffU) >> 4);
          iVar2 = iVar8 - iVar13 >> 9;
          iVar14 = piVar20[-7];
          iVar4 = iVar14 - iVar13 >> 9;
          param_5[iVar3 + 5] = param_5[iVar3 + 5] | 1 << ((iVar15 - iVar13 & 0x1ffU) >> 4);
          param_5[iVar2 + 5] = param_5[iVar2 + 5] | 1 << ((iVar8 - iVar13 & 0x1ffU) >> 4);
          param_5[iVar4 + 5] = 1 << ((iVar14 - iVar13 & 0x1ffU) >> 4) | param_5[iVar4 + 5];
          piVar20 = piVar20 + 8;
        } while (iVar1 != (iVar21 - 8U & 0xfffffff8) + 8);
      }
      piVar7 = piVar7 + iVar1;
      do {
        iVar1 = iVar1 + 1;
        iVar2 = *piVar7 - iVar13 >> 9;
        param_5[iVar2 + 5] = 1 << ((*piVar7 - iVar13 & 0x1ffU) >> 4) | param_5[iVar2 + 5];
        piVar7 = piVar7 + 1;
      } while (iVar1 <= iVar21);
      goto LAB_0037627a;
    }
  }
LAB_00376368:
  param_5 = (undefined4 *)0x0;
LAB_0037627a:
  if (local_1078 != (undefined1 *)0x0 && local_1078 != auStack_1070) {
    operator_delete__(local_1078);
  }
  return param_5;
}

