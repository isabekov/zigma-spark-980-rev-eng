// rea decompile_all
// name: FUN_002a4398
// address: 0x2a4398
// body: available
// range: 0x2a4398-0x2a4c8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002a4398(uint param_1,int param_2,uint *param_3,double *param_4,int param_5,double *param_6
                 ,int param_7)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  double *pdVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  double *pdVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint *puVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint in_fpscr;
  double dVar23;
  float fVar24;
  double dVar25;
  float fVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  int local_168;
  uint local_154;
  int local_148 [34];
  int local_c0 [35];
  
  if ((int)param_1 < 6) {
    uVar18 = 0;
    iVar10 = param_1 - 1;
    *(int *)param_4 = 0;
    *(int *)((int)param_4 + (param_1 + 0x3fffffff) * 4) = iVar10;
    if (param_1 != 4) {
      if (((1 < iVar10) && (*(int *)((int)param_4 + 4) = 1, iVar10 != 2)) &&
         (*(int *)(param_4 + 1) = 2, iVar10 != 3)) {
        *(int *)((int)param_4 + 0xc) = 3;
      }
      if (param_1 != 5) {
        return;
      }
      if (param_5 == 0x10) {
        *(int *)(param_6 + 1) = 0;
        *(int *)((int)param_6 + 0xc) = 0;
        *(int *)param_6 = 0;
        *(int *)((int)param_6 + 4) = 0x3ff00000;
        return;
      }
      *(int *)((int)param_6 + 4) = 0;
      *(int *)param_6 = 0x3f800000;
      return;
    }
    *(int *)((int)param_4 + 4) = 2;
    local_154 = 2;
    *(int *)(param_4 + 1) = 1;
  }
  else {
    uVar18 = *param_3;
    local_c0[param_2] = 1;
    local_148[param_2] = 0;
    if (0 < param_2) {
      memset(local_148,0,param_2 * 4);
      iVar10 = local_c0[param_2];
      piVar8 = local_c0 + param_2;
      puVar16 = param_3 + param_2;
      do {
        puVar16 = puVar16 + -1;
        iVar10 = *puVar16 * iVar10;
        piVar8 = piVar8 + -1;
        *piVar8 = iVar10;
      } while (piVar8 != local_c0);
    }
    pdVar9 = param_4;
    if ((param_7 != 0) && (pdVar9 = param_6, uVar18 == param_3[param_2 + 0x3fffffff])) {
      pdVar9 = param_4;
    }
    if ((uVar18 & 1) != 0) {
      iVar10 = 0;
      pdVar5 = pdVar9;
      do {
        *(int *)pdVar5 = iVar10;
        while( true ) {
          pdVar5 = (double *)((int)pdVar5 + 4);
          if (pdVar5 == (double *)((int)pdVar9 + param_1 * 4)) {
            local_154 = 0;
            goto LAB_002a44d0;
          }
          iVar10 = iVar10 + local_c0[1];
          local_148[0] = local_148[0] + 1;
          if (local_148[0] < (int)*param_3) break;
          piVar8 = local_c0 + 1;
          piVar11 = local_148;
          iVar7 = local_c0[0];
          iVar17 = local_c0[1];
          puVar16 = param_3;
          do {
            *piVar11 = 0;
            piVar11 = piVar11 + 1;
            iVar14 = *piVar11;
            puVar16 = puVar16 + 1;
            uVar18 = *puVar16;
            piVar8 = piVar8 + 1;
            iVar6 = *piVar8;
            *piVar11 = iVar14 + 1;
            iVar10 = iVar10 + (iVar6 - iVar7);
            iVar7 = iVar17;
            iVar17 = iVar6;
          } while ((int)uVar18 <= iVar14 + 1);
          *(int *)pdVar5 = iVar10;
        }
      } while( true );
    }
    local_154 = uVar18 & 1;
    iVar10 = (int)(local_c0[1] * uVar18) >> 1;
    if (uVar18 < 2) {
LAB_002a4864:
      *(int *)((int)pdVar9 + 4) = iVar10;
      *(int *)pdVar9 = 0;
    }
    else {
      do {
        local_154 = local_154 + 1;
      } while ((uint)(1 << (local_154 & 0xff)) < uVar18);
      if ((int)uVar18 < 3) goto LAB_002a4864;
      iVar7 = (int)(local_c0[1] * uVar18) >> 2;
      if ((int)uVar18 < 0x101) {
        uVar21 = 10 - local_154;
        if (uVar18 != 3) {
          uVar12 = (uint)(0xb < (int)uVar18);
          uVar15 = uVar12;
          if (0xb < (int)uVar18) {
            iVar17 = 4;
            uVar15 = 0;
            pdVar5 = pdVar9;
            do {
              HintPreloadData((int *)((int)pdVar5 + 0x8c));
              bVar1 = (&DAT_003f2db0)[iVar17 >> 2];
              iVar14 = local_c0[1] * ((int)uVar15 >> (uVar21 & 0xff));
              uVar12 = iVar17 + 4;
              iVar17 = iVar17 + 8;
              *(int *)pdVar5 = iVar14;
              iVar6 = local_c0[1] * ((int)(uint)bVar1 >> (uVar21 & 0xff));
              *(int *)(pdVar5 + 1) = iVar14 + iVar7;
              *(int *)((int)pdVar5 + 4) = iVar10 + iVar14;
              *(int *)((int)pdVar5 + 0xc) = iVar10 + iVar14 + iVar7;
              uVar15 = (uint)(byte)(&DAT_003f2db0)[(int)uVar12 >> 2];
              *(int *)(pdVar5 + 2) = iVar6;
              *(int *)((int)pdVar5 + 0x14) = iVar10 + iVar6;
              *(int *)(pdVar5 + 3) = iVar6 + iVar7;
              *(int *)((int)pdVar5 + 0x1c) = iVar10 + iVar6 + iVar7;
              pdVar5 = pdVar5 + 4;
            } while (iVar17 < (int)(uVar18 - 7));
          }
          piVar8 = (int *)((int)pdVar9 + uVar12 * 4);
          while( true ) {
            uVar12 = uVar12 + 4;
            iVar17 = local_c0[1] * ((int)uVar15 >> (uVar21 & 0xff));
            *piVar8 = iVar17;
            piVar8[1] = iVar10 + iVar17;
            piVar8[2] = iVar17 + iVar7;
            piVar8[3] = iVar10 + iVar17 + iVar7;
            if ((int)(uVar18 - 3) <= (int)uVar12) break;
            uVar15 = (uint)(byte)(&DAT_003f2db0)[(int)uVar12 >> 2];
            piVar8 = piVar8 + 4;
          }
        }
      }
      else {
        uVar19 = 0;
        uVar15 = 0x22 - local_154;
        uVar21 = 0;
        uVar12 = 0;
        uVar22 = 4;
        uVar20 = 0;
        piVar8 = (int *)((int)pdVar9 + 0x5c);
        do {
          uVar2 = uVar22 & 0x3ffff;
          uVar3 = uVar22 & 0x3ff;
          iVar17 = (int)uVar22 >> 0x1a;
          uVar4 = uVar22 & 0x3ffffff;
          HintPreloadData(piVar8);
          uVar13 = uVar22 + 4;
          iVar6 = local_c0[1] *
                  (uVar21 * 0x10000 + uVar12 * 0x1000000 + uVar19 + uVar20 * 0x100 >>
                  (uVar15 & 0xff));
          uVar22 = uVar22 + 8;
          uVar19 = (uint)(byte)(&DAT_003f2db0)[(int)uVar13 >> 0x1a];
          iVar17 = local_c0[1] *
                   ((uint)(byte)(&DAT_003f2db0)[uVar2 >> 10] * 0x10000 +
                    (uint)(byte)(&DAT_003f2db0)[uVar3 >> 2] * 0x1000000 +
                    (uint)(byte)(&DAT_003f2db0)[iVar17] +
                    (uint)(byte)(&DAT_003f2db0)[uVar4 >> 0x12] * 0x100 >> (uVar15 & 0xff));
          piVar8[-0x17] = iVar6;
          piVar8[-0x16] = iVar10 + iVar6;
          piVar8[-0x15] = iVar6 + iVar7;
          piVar8[-0x13] = iVar17;
          piVar8[-0x12] = iVar10 + iVar17;
          piVar8[-0x10] = iVar10 + iVar17 + iVar7;
          uVar20 = (uint)(byte)(&DAT_003f2db0)[(uVar13 & 0x3ffffff) >> 0x12];
          piVar8[-0x11] = iVar17 + iVar7;
          piVar8[-0x14] = iVar10 + iVar6 + iVar7;
          uVar12 = (uint)(byte)(&DAT_003f2db0)[(uVar13 & 0x3ff) >> 2];
          uVar21 = (uint)(byte)(&DAT_003f2db0)[(uVar13 & 0x3ffff) >> 10];
          piVar8 = piVar8 + 8;
        } while ((int)uVar22 < (int)(uVar18 - 4));
        piVar8 = (int *)((int)pdVar9 + uVar13 * 4);
        while( true ) {
          uVar13 = uVar13 + 4;
          iVar17 = local_c0[1] *
                   (uVar21 * 0x10000 + uVar12 * 0x1000000 + uVar19 + uVar20 * 0x100 >>
                   (uVar15 & 0xff));
          *piVar8 = iVar17;
          piVar8[1] = iVar10 + iVar17;
          piVar8[2] = iVar17 + iVar7;
          piVar8[3] = iVar10 + iVar17 + iVar7;
          if ((int)uVar18 <= (int)uVar13) break;
          uVar12 = (uint)(byte)(&DAT_003f2db0)[(uVar13 & 0x3ff) >> 2];
          uVar21 = (uint)(byte)(&DAT_003f2db0)[(uVar13 & 0x3ffff) >> 10];
          uVar20 = (uint)(byte)(&DAT_003f2db0)[(uVar13 & 0x3ffffff) >> 0x12];
          uVar19 = (uint)(byte)(&DAT_003f2db0)[(int)uVar13 >> 0x1a];
          piVar8 = piVar8 + 4;
        }
      }
    }
    local_148[1] = local_148[1] + 1;
    if ((1 < param_2) && ((int)uVar18 < (int)param_1)) {
      local_168 = (int)pdVar9 + uVar18 * 4 + 0x4c;
      iVar10 = local_c0[2];
      uVar21 = uVar18;
      while( true ) {
        if (0 < (int)uVar18) {
          if ((int)uVar18 < 9) {
            iVar7 = 0;
          }
          else {
            iVar7 = 0;
            piVar8 = (int *)((int)pdVar9 + 0x4c);
            iVar17 = local_168;
            do {
              iVar7 = iVar7 + 8;
              HintPreloadData(piVar8);
              HintPreloadData(iVar17);
              *(int *)(iVar17 + -0x4c) = piVar8[-0x13] + iVar10;
              *(int *)(iVar17 + -0x48) = piVar8[-0x12] + iVar10;
              *(int *)(iVar17 + -0x44) = piVar8[-0x11] + iVar10;
              *(int *)(iVar17 + -0x40) = piVar8[-0x10] + iVar10;
              *(int *)(iVar17 + -0x3c) = piVar8[-0xf] + iVar10;
              *(int *)(iVar17 + -0x38) = piVar8[-0xe] + iVar10;
              *(int *)(iVar17 + -0x34) = piVar8[-0xd] + iVar10;
              *(int *)(iVar17 + -0x30) = piVar8[-0xc] + iVar10;
              piVar8 = piVar8 + 8;
              iVar17 = iVar17 + 0x20;
            } while (iVar7 != (uVar18 - 9 & 0xfffffff8) + 8);
          }
          piVar8 = (int *)((int)pdVar9 + (iVar7 + uVar21) * 4);
          piVar11 = (int *)((int)pdVar9 + iVar7 * 4);
          do {
            iVar7 = iVar7 + 1;
            *piVar8 = *piVar11 + iVar10;
            piVar8 = piVar8 + 1;
            piVar11 = piVar11 + 1;
          } while (iVar7 < (int)uVar18);
        }
        uVar21 = uVar21 + uVar18;
        if ((int)param_1 <= (int)uVar21) break;
        iVar10 = iVar10 + local_c0[2];
        local_148[1] = local_148[1] + 1;
        if ((int)param_3[1] <= local_148[1]) {
          piVar8 = local_148 + 1;
          piVar11 = local_c0 + 2;
          puVar16 = param_3 + 1;
          iVar7 = local_c0[1];
          iVar17 = local_c0[2];
          do {
            *piVar8 = 0;
            piVar8 = piVar8 + 1;
            iVar14 = *piVar8;
            puVar16 = puVar16 + 1;
            uVar15 = *puVar16;
            piVar11 = piVar11 + 1;
            iVar6 = *piVar11;
            *piVar8 = iVar14 + 1;
            iVar10 = iVar10 + (iVar6 - iVar7);
            iVar7 = iVar17;
            iVar17 = iVar6;
          } while ((int)uVar15 <= iVar14 + 1);
        }
        local_168 = local_168 + uVar18 * 4;
      }
    }
LAB_002a44d0:
    if (pdVar9 != param_4) {
      uVar18 = param_1 & 1;
      iVar10 = uVar18 + 2;
      *(int *)param_4 = 0;
      if (iVar10 < (int)(param_1 - 6)) {
        piVar8 = (int *)((int)pdVar9 + (uVar18 + 0x18) * 4);
        do {
          iVar7 = piVar8[-0x17];
          HintPreloadData(piVar8);
          *(uint *)((int)param_4 + piVar8[-0x18] * 4) = uVar18;
          *(uint *)((int)param_4 + iVar7 * 4) = uVar18 + 1;
          iVar7 = piVar8[-0x15];
          *(int *)((int)param_4 + piVar8[-0x16] * 4) = iVar10;
          iVar10 = iVar10 + 8;
          *(uint *)((int)param_4 + iVar7 * 4) = uVar18 + 3;
          iVar6 = piVar8[-0x13];
          iVar17 = uVar18 + 6;
          *(uint *)((int)param_4 + piVar8[-0x14] * 4) = uVar18 + 4;
          iVar7 = uVar18 + 7;
          *(uint *)((int)param_4 + iVar6 * 4) = uVar18 + 5;
          uVar18 = uVar18 + 8;
          iVar6 = piVar8[-0x11];
          *(int *)((int)param_4 + piVar8[-0x12] * 4) = iVar17;
          *(int *)((int)param_4 + iVar6 * 4) = iVar7;
          piVar8 = piVar8 + 8;
        } while (iVar10 < (int)(param_1 - 6));
      }
      iVar10 = uVar18 + 1;
      do {
        iVar7 = *(int *)((int)pdVar9 + iVar10 * 4);
        *(uint *)((int)param_4 + *(int *)((int)pdVar9 + uVar18 * 4) * 4) = uVar18;
        uVar18 = uVar18 + 2;
        *(int *)((int)param_4 + iVar7 * 4) = iVar10;
        iVar10 = iVar10 + 2;
      } while ((int)uVar18 < (int)param_1);
    }
    uVar18 = param_1 & 1;
    if ((param_1 & param_1 - 1) != 0) {
      dVar29 = (double)VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
      dVar29 = sin(-6.283185307179586 / dVar29);
      dVar23 = 1.0 - dVar29 * dVar29;
      dVar30 = SQRT(dVar23);
      if (dVar23 < 0.0) {
        sqrt(dVar23);
      }
      goto LAB_002a45b0;
    }
  }
  dVar30 = *(double *)(&DAT_003f2bb0 + local_154 * 0x10);
  dVar29 = -*(double *)(&DAT_003f2bb8 + local_154 * 0x10);
LAB_002a45b0:
  iVar10 = (int)(param_1 + 1) / 2;
  if (param_5 == 0x10) {
    *(int *)(param_6 + 1) = 0;
    *(int *)((int)param_6 + 0xc) = 0;
    *(int *)param_6 = 0;
    *(int *)((int)param_6 + 4) = 0x3ff00000;
    if (uVar18 == 0) {
      pdVar9 = param_6 + iVar10 * 2;
      *(int *)(pdVar9 + 1) = 0;
      *(int *)((int)pdVar9 + 0xc) = 0;
      *(int *)pdVar9 = 0;
      *(int *)((int)pdVar9 + 4) = -0x40100000;
    }
    if (1 < iVar10) {
      if (iVar10 < 4) {
        iVar7 = 1;
        dVar23 = dVar30;
        dVar27 = dVar29;
      }
      else {
        iVar7 = 1;
        pdVar9 = param_6 + param_1 * 2;
        pdVar5 = param_6;
        dVar23 = dVar30;
        dVar27 = dVar29;
        do {
          iVar7 = iVar7 + 2;
          pdVar5[2] = dVar23;
          pdVar5[3] = dVar27;
          HintPreloadData(pdVar5 + 0x14);
          dVar25 = dVar30 * dVar23 - dVar29 * dVar27;
          pdVar9[-2] = dVar23;
          dVar23 = dVar30 * dVar27 + dVar29 * dVar23;
          pdVar9[-1] = -dVar27;
          pdVar5[4] = dVar25;
          pdVar5[5] = dVar23;
          dVar27 = dVar29 * dVar25 + dVar30 * dVar23;
          pdVar9[-4] = dVar25;
          pdVar9[-3] = -dVar23;
          dVar23 = dVar30 * dVar25 - dVar29 * dVar23;
          pdVar9 = pdVar9 + -4;
          pdVar5 = pdVar5 + 4;
        } while (iVar7 != (iVar10 - 4U & 0xfffffffe) + 3);
      }
      pdVar9 = param_6 + iVar7 * 2;
      pdVar5 = param_6 + (param_1 - iVar7) * 2;
      do {
        dVar28 = dVar29 * dVar27;
        iVar7 = iVar7 + 1;
        dVar25 = -dVar27;
        *pdVar9 = dVar23;
        pdVar9[1] = dVar27;
        *pdVar5 = dVar23;
        dVar27 = dVar29 * dVar23 + dVar30 * dVar27;
        pdVar5[1] = dVar25;
        pdVar9 = pdVar9 + 2;
        pdVar5 = pdVar5 + -2;
        dVar23 = dVar30 * dVar23 - dVar28;
      } while (iVar7 < iVar10);
      return;
    }
  }
  else {
    *(int *)((int)param_6 + 4) = 0;
    *(int *)param_6 = 0x3f800000;
    if (uVar18 == 0) {
      *(int *)((int)(param_6 + iVar10) + 4) = 0;
      *(int *)(param_6 + iVar10) = -0x40800000;
    }
    if (1 < iVar10) {
      if (iVar10 < 6) {
        iVar7 = 1;
        dVar23 = dVar30;
        dVar27 = dVar29;
      }
      else {
        iVar7 = 1;
        pdVar9 = param_6 + param_1;
        piVar8 = (int *)((int)param_6 + 100);
        dVar23 = dVar30;
        dVar27 = dVar29;
        do {
          iVar7 = iVar7 + 4;
          HintPreloadData(piVar8);
          dVar25 = dVar30 * dVar27 + dVar29 * dVar23;
          dVar28 = dVar30 * dVar23 - dVar29 * dVar27;
          piVar8[-0x16] = (int)(float)dVar27;
          piVar8[-0x17] = (int)(float)dVar23;
          *(float *)((int)pdVar9 + -4) = -(float)dVar27;
          *(float *)(pdVar9 + -1) = (float)dVar23;
          dVar23 = dVar30 * dVar28 - dVar29 * dVar25;
          piVar8[-0x14] = (int)(float)dVar25;
          dVar27 = dVar29 * dVar28 + dVar30 * dVar25;
          piVar8[-0x15] = (int)(float)dVar28;
          *(float *)(pdVar9 + -2) = (float)dVar28;
          *(float *)((int)pdVar9 + -0xc) = -(float)dVar25;
          dVar28 = dVar29 * dVar23 + dVar30 * dVar27;
          dVar25 = dVar30 * dVar23 - dVar29 * dVar27;
          piVar8[-0x13] = (int)(float)dVar23;
          piVar8[-0x12] = (int)(float)dVar27;
          *(float *)(pdVar9 + -3) = (float)dVar23;
          *(float *)((int)pdVar9 + -0x14) = -(float)dVar27;
          piVar8[-0x11] = (int)(float)dVar25;
          piVar8[-0x10] = (int)(float)dVar28;
          *(float *)((int)pdVar9 + -0x1c) = -(float)dVar28;
          *(float *)(pdVar9 + -4) = (float)dVar25;
          dVar27 = dVar29 * dVar25 + dVar30 * dVar28;
          dVar23 = dVar30 * dVar25 - dVar29 * dVar28;
          pdVar9 = pdVar9 + -4;
          piVar8 = piVar8 + 8;
        } while (iVar7 != (iVar10 - 6U & 0xfffffffc) + 5);
      }
      pdVar9 = param_6 + iVar7;
      pdVar5 = param_6 + (param_1 - iVar7);
      do {
        iVar7 = iVar7 + 1;
        fVar24 = (float)dVar27;
        dVar25 = dVar29 * dVar23;
        fVar26 = (float)dVar23;
        dVar23 = dVar30 * dVar23 - dVar29 * dVar27;
        dVar27 = dVar25 + dVar30 * dVar27;
        *(float *)((int)pdVar9 + 4) = fVar24;
        *(float *)pdVar9 = fVar26;
        *(float *)((int)pdVar5 + 4) = -fVar24;
        *(float *)pdVar5 = fVar26;
        pdVar9 = pdVar9 + 1;
        pdVar5 = pdVar5 + -1;
      } while (iVar7 < iVar10);
      return;
    }
  }
  return;
}

