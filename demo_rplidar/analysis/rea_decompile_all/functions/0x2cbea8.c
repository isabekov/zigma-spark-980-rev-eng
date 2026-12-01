// rea decompile_all
// name: FUN_002cbea8
// address: 0x2cbea8
// body: available
// range: 0x2cbea8-0x2cc3b1 inclusive
// range: 0x2cc3c8-0x2ccdc1 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_002cbea8(undefined4 *param_1,uint param_2,double *param_3,undefined8 *param_4,uint param_5,
            int param_6,int param_7)

{
  undefined4 *puVar1;
  int *piVar2;
  double *pdVar3;
  double *pdVar4;
  undefined4 *puVar5;
  double *pdVar6;
  int iVar7;
  undefined8 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined8 *puVar13;
  int iVar14;
  undefined4 *puVar15;
  int iVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  int iVar19;
  uint uVar20;
  double *pdVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  undefined4 uVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  bool bVar30;
  bool bVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  int local_bc;
  undefined8 *local_b8;
  int *local_b0;
  int *local_ac;
  int local_a4;
  int local_98;
  int local_84;
  int local_7c;
  
  param_2 = param_2 >> 3;
  if (param_4 == (undefined8 *)0x0) {
    if (param_6 < 1) goto LAB_002ccc88;
    local_84 = param_5 << 3;
  }
  else {
    param_5 = param_5 >> 3;
    if (param_6 < 1) {
LAB_002ccc88:
      local_84 = param_5 << 3;
      goto LAB_002cc99c;
    }
    iVar16 = 0;
    local_84 = param_5 * 8;
    puVar8 = param_4;
    puVar13 = param_4;
    do {
      iVar16 = iVar16 + 1;
      HintPreloadData(puVar8 + (param_5 + 1) * 8);
      memset(puVar13,0,param_6 << 3);
      *puVar8 = 0x3ff0000000000000;
      puVar8 = puVar8 + param_5 + 1;
      puVar13 = puVar13 + param_5;
    } while (param_6 != iVar16);
  }
  local_ac = (int *)(param_7 + 3U & 0xfffffffc);
  local_b0 = local_ac + param_6;
  local_7c = param_6 * param_6 * 0x1e;
  iVar11 = param_2 + 1;
  iVar9 = param_6 + -1;
  puVar5 = param_1 + 4;
  iVar26 = 0;
  puVar1 = param_1;
  iVar16 = 0;
  puVar12 = param_1;
  pdVar3 = param_3;
  do {
    uVar17 = puVar1[1];
    HintPreloadData(pdVar3 + 2);
    *(undefined4 *)pdVar3 = *puVar1;
    *(undefined4 *)((int)pdVar3 + 4) = uVar17;
    if (iVar16 < iVar9) {
      local_a4 = iVar16 + 2;
      iVar24 = iVar16 + 1;
      dVar35 = ABS(*(double *)(puVar12 + 2));
      if (local_a4 < param_6) {
        iVar19 = iVar16 + 3;
        if (iVar19 < param_6 + -3) {
          local_a4 = iVar16 + 2;
          puVar15 = puVar12;
          do {
            dVar36 = ABS(*(double *)(puVar15 + 4));
            if (dVar36 <= dVar35) {
              dVar36 = dVar35;
            }
            else {
              iVar24 = local_a4;
            }
            if (dVar36 < ABS(*(double *)(puVar15 + 6))) {
              iVar24 = iVar19;
              dVar36 = ABS(*(double *)(puVar15 + 6));
            }
            iVar19 = iVar19 + 4;
            iVar14 = local_a4 + 2;
            dVar33 = ABS(*(double *)(puVar15 + 8));
            if (ABS(*(double *)(puVar15 + 8)) <= dVar36) {
              iVar14 = iVar24;
              dVar33 = dVar36;
            }
            dVar35 = ABS(*(double *)(puVar15 + 10));
            iVar24 = local_a4 + 3;
            local_a4 = local_a4 + 4;
            if (dVar35 <= dVar33) {
              dVar35 = dVar33;
              iVar24 = iVar14;
            }
            HintPreloadData(puVar15 + 0x2a);
            puVar15 = puVar15 + 8;
          } while (iVar19 < param_6 + -3);
        }
        pdVar6 = (double *)(param_1 + (local_a4 + iVar26) * 2);
        do {
          dVar36 = *pdVar6;
          pdVar6 = pdVar6 + 1;
          if (dVar35 < ABS(dVar36)) {
            dVar35 = ABS(dVar36);
            iVar24 = local_a4;
          }
          local_a4 = local_a4 + 1;
        } while (local_a4 < param_6);
      }
      local_ac[iVar16] = iVar24;
    }
    iVar24 = iVar16 + 1;
    if (iVar16 != 0) {
      HintPreloadData(puVar5);
      dVar35 = ABS(*(double *)(puVar5 + -4));
      if (iVar16 == 1) {
        iVar19 = 0;
      }
      else {
        iVar19 = 0;
        pdVar6 = (double *)(puVar5 + iVar11 * 2 + -6);
        iVar14 = 1;
        do {
          dVar36 = *pdVar6;
          pdVar6 = pdVar6 + param_2;
          if (dVar35 < ABS(dVar36)) {
            dVar35 = ABS(dVar36);
            iVar19 = iVar14;
          }
          iVar14 = iVar14 + 1;
        } while (iVar14 != iVar16);
      }
      local_b0[iVar16] = iVar19;
    }
    puVar1 = puVar1 + iVar11 * 2;
    puVar5 = puVar5 + 2;
    puVar12 = puVar12 + iVar11 * 2;
    iVar26 = iVar26 + param_2;
    iVar16 = iVar24;
    pdVar3 = pdVar3 + 1;
  } while (iVar24 < param_6);
  if ((1 < param_6) && (local_7c != 0)) {
    iVar16 = param_2 * 4;
    local_98 = 0;
    do {
      dVar35 = ABS(*(double *)(param_1 + *local_ac * 2));
      if (iVar9 < 2) {
        iVar26 = 0;
        iVar11 = 0;
      }
      else {
        if (iVar9 < 10) {
          iVar11 = 0;
          iVar26 = 1;
        }
        else {
          iVar11 = 0;
          iVar26 = 1;
          piVar2 = local_ac + 0xf;
          uVar20 = param_2;
          iVar24 = iVar16;
          do {
            iVar27 = param_2 + uVar20;
            iVar28 = param_2 + iVar27;
            HintPreloadData(piVar2);
            iVar19 = param_2 * 2 + iVar28;
            iVar14 = iVar24 + param_2 * 2;
            if (dVar35 < ABS(*(double *)(param_1 + (uVar20 + piVar2[-0xe]) * 2))) {
              iVar11 = iVar26;
              dVar35 = ABS(*(double *)(param_1 + (uVar20 + piVar2[-0xe]) * 2));
            }
            uVar20 = iVar19 + iVar16;
            dVar33 = ABS(*(double *)(param_1 + (iVar27 + piVar2[-0xd]) * 2));
            dVar36 = dVar35;
            if (dVar35 < dVar33) {
              dVar36 = dVar33;
            }
            dVar34 = ABS(*(double *)(param_1 + (piVar2[-0xc] + iVar28) * 2));
            if (dVar35 < dVar33) {
              iVar11 = iVar26 + 1;
            }
            iVar27 = iVar14 + param_2;
            if (dVar36 < dVar34) {
              iVar11 = iVar26 + 2;
            }
            iVar28 = iVar26 + 3;
            if (dVar36 >= dVar34) {
              dVar34 = dVar36;
            }
            dVar35 = ABS(*(double *)(param_1 + (piVar2[-0xb] + iVar24) * 2));
            iVar23 = iVar27 + param_2;
            if (dVar35 <= dVar34) {
              iVar28 = iVar11;
              dVar35 = dVar34;
            }
            dVar36 = ABS(*(double *)(param_1 + (piVar2[-10] + iVar19) * 2));
            iVar22 = iVar26 + 4;
            if (ABS(*(double *)(param_1 + (piVar2[-10] + iVar19) * 2)) <= dVar35) {
              dVar36 = dVar35;
              iVar22 = iVar28;
            }
            iVar24 = iVar23 + iVar16;
            dVar35 = ABS(*(double *)(param_1 + (piVar2[-9] + iVar14) * 2));
            iVar11 = iVar26 + 5;
            if (ABS(*(double *)(param_1 + (piVar2[-9] + iVar14) * 2)) <= dVar36) {
              dVar35 = dVar36;
              iVar11 = iVar22;
            }
            iVar14 = iVar26 + 6;
            iVar19 = iVar26 + 7;
            iVar26 = iVar26 + 8;
            if (dVar35 < ABS(*(double *)(param_1 + (iVar27 + piVar2[-8]) * 2))) {
              iVar11 = iVar14;
              dVar35 = ABS(*(double *)(param_1 + (iVar27 + piVar2[-8]) * 2));
            }
            if (dVar35 < ABS(*(double *)(param_1 + (piVar2[-7] + iVar23) * 2))) {
              iVar11 = iVar19;
              dVar35 = ABS(*(double *)(param_1 + (piVar2[-7] + iVar23) * 2));
            }
            piVar2 = piVar2 + 8;
          } while (iVar26 != (param_6 - 0xbU & 0xfffffff8) + 9);
        }
        iVar24 = iVar26 * param_2;
        piVar2 = local_ac + iVar26;
        do {
          iVar19 = *piVar2 + iVar24;
          iVar24 = iVar24 + param_2;
          if (dVar35 < ABS(*(double *)(param_1 + iVar19 * 2))) {
            dVar35 = ABS(*(double *)(param_1 + iVar19 * 2));
            iVar11 = iVar26;
          }
          iVar26 = iVar26 + 1;
          piVar2 = piVar2 + 1;
        } while (iVar26 < iVar9);
        iVar26 = iVar11 << 2;
      }
      iVar26 = *(int *)((int)local_ac + iVar26);
      if (param_6 < 10) {
        iVar24 = 1;
      }
      else {
        iVar24 = 1;
        iVar19 = 2;
        piVar2 = local_b0 + 0xe;
        do {
          iVar14 = piVar2[-0xc];
          iVar28 = iVar24 + 3;
          iVar27 = piVar2[-0xb];
          HintPreloadData(piVar2);
          dVar36 = ABS(*(double *)(param_1 + (param_2 * piVar2[-0xd] + iVar24) * 2));
          if (dVar35 < dVar36) {
            iVar11 = piVar2[-0xd];
          }
          if (dVar36 <= dVar35) {
            dVar36 = dVar35;
          }
          else {
            iVar26 = iVar24;
          }
          dVar35 = ABS(*(double *)(param_1 + (param_2 * iVar14 + iVar19) * 2));
          if (dVar35 <= dVar36) {
            iVar14 = iVar11;
            dVar35 = dVar36;
          }
          else {
            iVar26 = iVar19;
          }
          dVar36 = ABS(*(double *)(param_1 + (param_2 * iVar27 + iVar24 + 2) * 2));
          bVar30 = dVar36 <= dVar35;
          if (bVar30) {
            dVar36 = dVar35;
            iVar27 = iVar14;
          }
          iVar11 = iVar24 + 5;
          if (!bVar30) {
            iVar26 = iVar24 + 2;
          }
          iVar14 = piVar2[-10];
          iVar19 = iVar19 + 8;
          dVar35 = ABS(*(double *)(param_1 + (param_2 * piVar2[-10] + iVar28) * 2));
          if (dVar35 <= dVar36) {
            iVar28 = iVar26;
            iVar14 = iVar27;
          }
          iVar27 = iVar24 + 6;
          if (dVar35 <= dVar36) {
            dVar35 = dVar36;
          }
          dVar36 = ABS(*(double *)(param_1 + (param_2 * piVar2[-9] + iVar24 + 4) * 2));
          iVar23 = piVar2[-9];
          if (dVar36 <= dVar35) {
            iVar23 = iVar14;
          }
          iVar26 = iVar24 + 7;
          dVar33 = dVar36;
          if (dVar36 <= dVar35) {
            dVar33 = dVar35;
          }
          bVar30 = dVar33 < ABS(*(double *)(param_1 + (param_2 * piVar2[-8] + iVar11) * 2));
          if (dVar35 < dVar36) {
            iVar28 = iVar24 + 4;
          }
          iVar24 = iVar24 + 8;
          dVar36 = ABS(*(double *)(param_1 + (param_2 * piVar2[-8] + iVar11) * 2));
          if (!bVar30) {
            dVar36 = dVar33;
          }
          dVar35 = ABS(*(double *)(param_1 + (param_2 * piVar2[-7] + iVar27) * 2));
          if (bVar30) {
            iVar23 = piVar2[-8];
          }
          bVar31 = dVar36 < dVar35;
          if (!bVar30) {
            iVar11 = iVar28;
          }
          if (bVar31) {
            iVar23 = piVar2[-7];
            dVar36 = dVar35;
          }
          if (!bVar31) {
            iVar27 = iVar11;
          }
          dVar35 = ABS(*(double *)(param_1 + (param_2 * piVar2[-6] + iVar26) * 2));
          iVar11 = piVar2[-6];
          if (ABS(*(double *)(param_1 + (param_2 * piVar2[-6] + iVar26) * 2)) <= dVar36) {
            dVar35 = dVar36;
            iVar11 = iVar23;
            iVar26 = iVar27;
          }
          piVar2 = piVar2 + 8;
        } while (iVar19 < param_6 + -7);
      }
      piVar2 = local_b0 + iVar24;
      do {
        if (dVar35 < ABS(*(double *)(param_1 + (param_2 * *piVar2 + iVar24) * 2))) {
          dVar35 = ABS(*(double *)(param_1 + (param_2 * *piVar2 + iVar24) * 2));
          iVar11 = *piVar2;
          iVar26 = iVar24;
        }
        iVar24 = iVar24 + 1;
        piVar2 = piVar2 + 1;
      } while (iVar24 < param_6);
      iVar24 = iVar11 * param_2;
      dVar36 = *(double *)(param_1 + (iVar24 + iVar26) * 2);
      dVar35 = ABS(dVar36);
      if (dVar35 <= 2.220446049250313e-16) break;
      pdVar3 = param_3 + iVar26;
      pdVar6 = param_3 + iVar11;
      dVar34 = (*pdVar3 - *pdVar6) * 0.5;
      dVar33 = ABS(dVar34);
      if (dVar33 < dVar35) {
        dVar32 = (dVar34 / dVar36) * (dVar34 / dVar36) + 1.0;
        if (dVar32 < 0.0) {
          sqrt(dVar32);
        }
        dVar32 = dVar35 * SQRT(dVar32);
      }
      else if (dVar33 <= 0.0) {
        dVar32 = 0.0;
      }
      else {
        dVar32 = (dVar36 / dVar34) * (dVar36 / dVar34) + 1.0;
        if (dVar32 < 0.0) {
          sqrt(dVar32);
        }
        dVar32 = dVar33 * SQRT(dVar32);
      }
      dVar33 = dVar33 + dVar32;
      dVar32 = ABS(dVar33);
      if (dVar32 < dVar35) {
        dVar32 = (dVar33 / dVar36) * (dVar33 / dVar36) + 1.0;
        if (dVar32 < 0.0) {
          sqrt(dVar32);
        }
        dVar35 = dVar35 * SQRT(dVar32);
      }
      else if (dVar32 <= 0.0) {
        dVar35 = 0.0;
      }
      else {
        dVar35 = (dVar36 / dVar33) * (dVar36 / dVar33) + 1.0;
        if (dVar35 < 0.0) {
          sqrt(dVar35);
        }
        dVar35 = dVar32 * SQRT(dVar35);
      }
      dVar32 = dVar36 / dVar35;
      dVar36 = dVar36 * (dVar36 / dVar33);
      *(double *)(param_1 + (iVar24 + iVar26) * 2) = 0.0;
      if (dVar34 < 0.0) {
        dVar36 = -dVar36;
      }
      dVar33 = dVar33 / dVar35;
      *pdVar6 = *pdVar6 - dVar36;
      *pdVar3 = *pdVar3 + dVar36;
      if (dVar34 < 0.0) {
        dVar32 = -dVar32;
      }
      if (0 < iVar11) {
        iVar19 = 0;
        pdVar3 = (double *)(param_1 + iVar11 * 2);
        pdVar6 = (double *)(param_1 + iVar26 * 2);
        do {
          dVar36 = *pdVar6;
          iVar19 = iVar19 + 1;
          dVar35 = *pdVar3;
          *pdVar3 = dVar33 * dVar35 - dVar32 * dVar36;
          pdVar3 = pdVar3 + param_2;
          *pdVar6 = dVar33 * dVar36 + dVar32 * dVar35;
          pdVar6 = pdVar6 + param_2;
        } while (iVar11 != iVar19);
      }
      iVar19 = iVar11 + 1;
      if (iVar19 < iVar26) {
        iVar28 = iVar26 + -3;
        iVar27 = iVar11 + 2;
        bVar31 = SBORROW4(iVar26,-0x7ffffffd);
        iVar14 = iVar26 + 0x7ffffffd;
        bVar30 = iVar26 == -0x7ffffffd;
        if (-0x7ffffffe < iVar26) {
          bVar31 = SBORROW4(iVar28,iVar27);
          iVar14 = iVar28 - iVar27;
          bVar30 = iVar28 == iVar27;
        }
        iVar27 = iVar19;
        if (!(bVar30 || iVar14 < 0 != bVar31)) {
          iVar23 = param_2 + param_2 + iVar24;
          iVar14 = param_2 + iVar23;
          pdVar6 = (double *)(param_1 + (param_2 + iVar24 + iVar26) * 2);
          pdVar4 = (double *)(param_1 + (iVar23 + iVar26) * 2);
          pdVar21 = (double *)(param_1 + (param_2 + iVar14 + iVar26) * 2);
          pdVar3 = (double *)(param_1 + (iVar14 + iVar26) * 2);
          puVar1 = param_1 + (iVar11 + 10 + iVar24) * 2;
          do {
            dVar36 = *pdVar6;
            iVar14 = iVar27 + 5;
            dVar35 = *(double *)(puVar1 + -0x12);
            HintPreloadData(puVar1);
            iVar27 = iVar27 + 4;
            *(double *)(puVar1 + -0x12) = dVar33 * dVar35 - dVar32 * dVar36;
            *pdVar6 = dVar33 * dVar36 + dVar32 * dVar35;
            pdVar6 = pdVar6 + param_2 * 4;
            dVar36 = *pdVar4;
            dVar35 = *(double *)(puVar1 + -0x10);
            *(double *)(puVar1 + -0x10) = dVar33 * dVar35 - dVar32 * dVar36;
            *pdVar4 = dVar32 * dVar35 + dVar33 * dVar36;
            pdVar4 = pdVar4 + param_2 * 4;
            dVar36 = *pdVar3;
            dVar35 = *(double *)(puVar1 + -0xe);
            *(double *)(puVar1 + -0xe) = dVar33 * dVar35 - dVar32 * dVar36;
            *pdVar3 = dVar32 * dVar35 + dVar33 * dVar36;
            pdVar3 = pdVar3 + param_2 * 4;
            dVar36 = *pdVar21;
            dVar35 = *(double *)(puVar1 + -0xc);
            *(double *)(puVar1 + -0xc) = dVar33 * dVar35 - dVar32 * dVar36;
            *pdVar21 = dVar32 * dVar35 + dVar33 * dVar36;
            pdVar21 = pdVar21 + param_2 * 4;
            puVar1 = puVar1 + 8;
          } while (iVar14 < iVar28);
        }
        pdVar3 = (double *)(param_1 + (iVar24 + iVar27) * 2);
        pdVar6 = (double *)(param_1 + (iVar27 * param_2 + iVar26) * 2);
        do {
          dVar36 = *pdVar6;
          iVar27 = iVar27 + 1;
          dVar35 = *pdVar3;
          *pdVar3 = dVar33 * dVar35 - dVar32 * dVar36;
          pdVar3 = pdVar3 + 1;
          *pdVar6 = dVar32 * dVar35 + dVar33 * dVar36;
          pdVar6 = pdVar6 + param_2;
        } while (iVar27 < iVar26);
      }
      iVar14 = iVar26 + 1;
      if (iVar14 < param_6) {
        iVar27 = iVar14;
        if (iVar26 + 2 < param_6 + -3) {
          puVar1 = param_1 + (iVar24 + iVar26 + 10) * 2;
          puVar12 = param_1 + (iVar26 + 10 + iVar26 * param_2) * 2;
          do {
            dVar34 = *(double *)(puVar12 + -0x12);
            dVar35 = *(double *)(puVar1 + -0x12);
            HintPreloadData(puVar12);
            iVar28 = iVar27 + 5;
            HintPreloadData(puVar1);
            iVar27 = iVar27 + 4;
            *(double *)(puVar1 + -0x12) = dVar33 * dVar35 - dVar32 * dVar34;
            dVar36 = *(double *)(puVar12 + -0x10);
            *(double *)(puVar12 + -0x12) = dVar33 * dVar34 + dVar32 * dVar35;
            dVar35 = *(double *)(puVar1 + -0x10);
            *(double *)(puVar1 + -0x10) = dVar33 * dVar35 - dVar32 * dVar36;
            dVar34 = *(double *)(puVar12 + -0xe);
            *(double *)(puVar12 + -0x10) = dVar32 * dVar35 + dVar33 * dVar36;
            dVar35 = *(double *)(puVar1 + -0xe);
            *(double *)(puVar1 + -0xe) = dVar33 * dVar35 - dVar32 * dVar34;
            dVar36 = *(double *)(puVar12 + -0xc);
            *(double *)(puVar12 + -0xe) = dVar32 * dVar35 + dVar33 * dVar34;
            dVar35 = *(double *)(puVar1 + -0xc);
            *(double *)(puVar1 + -0xc) = dVar33 * dVar35 - dVar32 * dVar36;
            *(double *)(puVar12 + -0xc) = dVar32 * dVar35 + dVar33 * dVar36;
            puVar1 = puVar1 + 8;
            puVar12 = puVar12 + 8;
          } while (iVar28 < param_6 + -3);
        }
        pdVar6 = (double *)(param_1 + (iVar24 + iVar27) * 2);
        pdVar3 = (double *)(param_1 + (iVar26 * param_2 + iVar27) * 2);
        do {
          dVar36 = *pdVar3;
          iVar27 = iVar27 + 1;
          dVar35 = *pdVar6;
          *pdVar6 = dVar33 * dVar35 - dVar32 * dVar36;
          pdVar6 = pdVar6 + 1;
          *pdVar3 = dVar32 * dVar35 + dVar33 * dVar36;
          pdVar3 = pdVar3 + 1;
        } while (iVar27 < param_6);
      }
      if (param_4 != (undefined8 *)0x0) {
        if (param_6 < 5) {
          iVar24 = 0;
        }
        else {
          iVar24 = 0;
          puVar8 = param_4 + param_5 * iVar11 + 9;
          puVar13 = param_4 + param_5 * iVar26 + 9;
          do {
            dVar34 = (double)puVar13[-9];
            iVar24 = iVar24 + 4;
            dVar35 = (double)puVar8[-9];
            HintPreloadData(puVar13);
            HintPreloadData(puVar8);
            puVar8[-9] = dVar33 * dVar35 - dVar32 * dVar34;
            dVar36 = (double)puVar13[-8];
            puVar13[-9] = dVar33 * dVar34 + dVar32 * dVar35;
            dVar35 = (double)puVar8[-8];
            puVar8[-8] = dVar33 * dVar35 - dVar32 * dVar36;
            dVar34 = (double)puVar13[-7];
            puVar13[-8] = dVar32 * dVar35 + dVar33 * dVar36;
            dVar35 = (double)puVar8[-7];
            puVar8[-7] = dVar33 * dVar35 - dVar32 * dVar34;
            dVar36 = (double)puVar13[-6];
            puVar13[-7] = dVar32 * dVar35 + dVar33 * dVar34;
            dVar35 = (double)puVar8[-6];
            puVar8[-6] = dVar33 * dVar35 - dVar32 * dVar36;
            puVar13[-6] = dVar32 * dVar35 + dVar33 * dVar36;
            puVar8 = puVar8 + 4;
            puVar13 = puVar13 + 4;
          } while (iVar24 != (param_6 - 5U & 0xfffffffc) + 4);
        }
        pdVar6 = (double *)(param_4 + param_5 * iVar11 + iVar24);
        pdVar3 = (double *)(param_4 + param_5 * iVar26 + iVar24);
        do {
          dVar36 = *pdVar3;
          dVar35 = *pdVar6;
          iVar24 = iVar24 + 1;
          *pdVar6 = dVar33 * dVar35 - dVar32 * dVar36;
          pdVar6 = pdVar6 + 1;
          *pdVar3 = dVar32 * dVar35 + dVar33 * dVar36;
          pdVar3 = pdVar3 + 1;
        } while (iVar24 < param_6);
      }
      iVar24 = 0;
      do {
        if (iVar24 == 0) {
          iVar27 = iVar19;
          iVar28 = iVar11;
        }
        else {
          iVar27 = iVar14;
          iVar28 = iVar26;
        }
        if (iVar28 < iVar9) {
          iVar23 = iVar28 + 2;
          iVar22 = iVar28 * param_2;
          dVar35 = ABS(*(double *)(param_1 + (iVar27 + iVar22) * 2));
          if (iVar23 < param_6) {
            iVar29 = iVar28 + 3;
            if (iVar29 < param_6 + -3) {
              puVar1 = param_1 + (iVar28 + iVar22) * 2;
              do {
                iVar7 = iVar23 + 2;
                iVar10 = iVar23 + 3;
                if (dVar35 < ABS(*(double *)(puVar1 + 4))) {
                  iVar27 = iVar23;
                  dVar35 = ABS(*(double *)(puVar1 + 4));
                }
                iVar23 = iVar23 + 4;
                dVar36 = dVar35;
                if (dVar35 < ABS(*(double *)(puVar1 + 6))) {
                  iVar27 = iVar29;
                  dVar36 = ABS(*(double *)(puVar1 + 6));
                }
                iVar29 = iVar29 + 4;
                if (dVar36 < ABS(*(double *)(puVar1 + 8))) {
                  iVar27 = iVar7;
                  dVar36 = ABS(*(double *)(puVar1 + 8));
                }
                dVar35 = ABS(*(double *)(puVar1 + 10));
                if (dVar36 < dVar35) {
                  iVar27 = iVar10;
                }
                else {
                  dVar35 = dVar36;
                }
                HintPreloadData(puVar1 + 0x2a);
                puVar1 = puVar1 + 8;
              } while (iVar29 < param_6 + -3);
            }
            pdVar3 = (double *)(param_1 + (iVar22 + iVar23) * 2);
            do {
              dVar36 = *pdVar3;
              pdVar3 = pdVar3 + 1;
              if (dVar35 < ABS(dVar36)) {
                dVar35 = ABS(dVar36);
                iVar27 = iVar23;
              }
              iVar23 = iVar23 + 1;
            } while (iVar23 < param_6);
          }
          local_ac[iVar28] = iVar27;
          if (0 < iVar28) goto LAB_002ccb76;
        }
        else {
LAB_002ccb76:
          dVar35 = ABS(*(double *)(param_1 + iVar28 * 2));
          if (iVar28 < 2) {
            local_b0[iVar28] = 0;
          }
          else {
            iVar23 = 0;
            iVar27 = 1;
            pdVar3 = (double *)(param_1 + (iVar28 + param_2) * 2);
            do {
              dVar36 = *pdVar3;
              pdVar3 = pdVar3 + param_2;
              if (dVar35 < ABS(dVar36)) {
                dVar35 = ABS(dVar36);
                iVar23 = iVar27;
              }
              iVar27 = iVar27 + 1;
            } while (iVar28 != iVar27);
            local_b0[iVar28] = iVar23;
          }
        }
        iVar24 = iVar24 + 1;
      } while (iVar24 != 2);
      local_98 = local_98 + 1;
    } while (local_98 != local_7c);
  }
LAB_002cc99c:
  local_bc = param_6 + -1;
  iVar11 = 2;
  iVar16 = 0;
  iVar9 = 0;
  pdVar3 = param_3;
  local_b8 = param_4;
  if (0 < local_bc) {
    do {
      iVar26 = iVar9 + 1;
      if (iVar26 < param_6) {
        dVar36 = *pdVar3;
        HintPreloadData(pdVar3 + 1);
        iVar19 = iVar26;
        iVar24 = iVar9;
        dVar35 = dVar36;
        if (iVar11 < param_6 + -3) {
          pdVar6 = pdVar3 + 0x11;
          iVar28 = iVar9 + 3;
          iVar27 = iVar11;
          iVar14 = iVar9;
          do {
            iVar14 = iVar14 + 4;
            if (dVar35 < pdVar6[-0x10]) {
              iVar24 = iVar19;
              dVar35 = pdVar6[-0x10];
            }
            iVar19 = iVar19 + 4;
            if (dVar35 < pdVar6[-0xf]) {
              iVar24 = iVar27;
              dVar35 = pdVar6[-0xf];
            }
            iVar27 = iVar27 + 4;
            if (dVar35 < pdVar6[-0xe]) {
              iVar24 = iVar28;
              dVar35 = pdVar6[-0xe];
            }
            iVar28 = iVar28 + 4;
            if (dVar35 < pdVar6[-0xd]) {
              dVar35 = pdVar6[-0xd];
              iVar24 = iVar14;
            }
            HintPreloadData(pdVar6);
            pdVar6 = pdVar6 + 4;
          } while (iVar27 < param_6 + -3);
        }
        pdVar6 = param_3 + iVar19;
        do {
          pdVar4 = pdVar6;
          pdVar6 = pdVar4 + 1;
          dVar33 = *pdVar4;
          iVar14 = iVar19;
          if (*pdVar4 <= dVar35) {
            pdVar4 = param_3 + iVar24;
            dVar33 = dVar35;
            iVar14 = iVar24;
          }
          iVar24 = iVar14;
          dVar35 = dVar33;
          iVar19 = iVar19 + 1;
        } while (iVar19 < param_6);
        if (iVar9 != iVar24) {
          *pdVar4 = dVar36;
          *pdVar3 = dVar35;
          if (param_4 != (undefined8 *)0x0) {
            if (param_6 < 5) {
              iVar9 = 0;
            }
            else {
              iVar9 = 0;
              puVar8 = local_b8;
              puVar13 = param_4 + iVar24 * param_5 + 0xc;
              do {
                uVar17 = *(undefined4 *)(puVar13 + -0xc);
                uVar18 = *(undefined4 *)((int)puVar13 + -0x5c);
                iVar9 = iVar9 + 4;
                HintPreloadData(puVar13);
                puVar13[-0xc] = *puVar8;
                *(undefined4 *)puVar8 = uVar17;
                *(undefined4 *)((int)puVar8 + 4) = uVar18;
                uVar17 = *(undefined4 *)(puVar13 + -0xb);
                uVar18 = *(undefined4 *)((int)puVar13 + -0x54);
                puVar13[-0xb] = puVar8[1];
                *(undefined4 *)(puVar8 + 1) = uVar17;
                *(undefined4 *)((int)puVar8 + 0xc) = uVar18;
                uVar17 = *(undefined4 *)(puVar13 + -10);
                uVar18 = *(undefined4 *)((int)puVar13 + -0x4c);
                puVar13[-10] = puVar8[2];
                *(undefined4 *)(puVar8 + 2) = uVar17;
                *(undefined4 *)((int)puVar8 + 0x14) = uVar18;
                uVar17 = *(undefined4 *)(puVar13 + -9);
                uVar18 = *(undefined4 *)((int)puVar13 + -0x44);
                puVar13[-9] = puVar8[3];
                *(undefined4 *)(puVar8 + 3) = uVar17;
                *(undefined4 *)((int)puVar8 + 0x1c) = uVar18;
                puVar8 = puVar8 + 4;
                puVar13 = puVar13 + 4;
              } while ((param_6 - 5U & 0xfffffffc) + 4 != iVar9);
            }
            puVar8 = param_4 + iVar24 * param_5 + iVar9;
            puVar13 = param_4 + iVar9 + iVar16;
            do {
              uVar17 = *(undefined4 *)puVar8;
              uVar18 = *(undefined4 *)((int)puVar8 + 4);
              iVar9 = iVar9 + 1;
              uVar25 = *(undefined4 *)((int)puVar13 + 4);
              *(undefined4 *)puVar8 = *(undefined4 *)puVar13;
              *(undefined4 *)((int)puVar8 + 4) = uVar25;
              *(undefined4 *)puVar13 = uVar17;
              *(undefined4 *)((int)puVar13 + 4) = uVar18;
              puVar8 = puVar8 + 1;
              puVar13 = puVar13 + 1;
            } while (iVar9 < param_6);
          }
        }
      }
      iVar11 = iVar11 + 1;
      iVar16 = iVar16 + param_5;
      local_b8 = (undefined8 *)((int)local_b8 + local_84);
      iVar9 = iVar26;
      pdVar3 = pdVar3 + 1;
    } while (iVar26 < local_bc);
  }
  return 1;
}

