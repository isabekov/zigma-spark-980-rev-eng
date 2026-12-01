// rea decompile_all
// name: FUN_00221150
// address: 0x221150
// body: available
// range: 0x221150-0x221563 inclusive
// range: 0x221580-0x221adb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


double * FUN_00221150(double *param_1,double *param_2,uint param_3)

{
  char cVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  double *pdVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  double *pdVar11;
  int iVar12;
  double *pdVar13;
  double *pdVar14;
  double *pdVar15;
  int iVar16;
  double *pdVar17;
  uint uVar18;
  int iVar19;
  undefined4 uVar20;
  double *pdVar21;
  int iVar22;
  double *pdVar23;
  double *pdVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double *local_c8;
  int local_c4;
  double *local_b4;
  double *local_b0;
  double *local_ac;
  double *local_a4;
  double *local_a0;
  double *local_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  double *pdStack_84;
  undefined4 local_80;
  uint local_7c;
  undefined4 local_78;
  double *local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  double *pdStack_64;
  uint local_60;
  uint local_5c;
  undefined4 local_58;
  
  if ((((*(char *)((int)param_1 + 0x81) == '\0') || (*(int *)(param_1 + 0x12) != 2)) ||
      (*(int *)((int)param_1 + 0x94) != 3)) || (param_3 != *(uint *)(param_1 + 0x11))) {
    *(uint *)(param_1 + 0x11) = param_3;
    *(undefined1 *)(param_1 + 0x10) = 0;
    *(uint *)((int)param_1 + 0x83) =
         (param_3 & 7) >> 2 | ((param_3 & 0xf) >> 3) << 8 | ((param_3 & 0x1f) >> 4) << 0x10 |
         ((param_3 & 0x3f) >> 5) << 0x18;
    *(undefined4 *)(param_1 + 0x12) = 2;
    *(undefined4 *)(param_1 + 0x13) = 2;
    *(undefined4 *)((int)param_1 + 0x94) = 3;
    *(undefined1 *)((int)param_1 + 0x81) = 1;
  }
  dVar25 = ABS(param_2[2]);
  if (ABS(param_2[2]) <= ABS(param_2[1])) {
    dVar25 = ABS(param_2[1]);
  }
  dVar27 = ABS(*param_2);
  if (dVar25 <= dVar27) {
    dVar25 = dVar27;
  }
  dVar27 = ABS(param_2[5]);
  if (ABS(param_2[5]) <= ABS(param_2[4])) {
    dVar27 = ABS(param_2[4]);
  }
  if (dVar27 <= ABS(param_2[3])) {
    dVar27 = ABS(param_2[3]);
  }
  if (dVar27 <= dVar25) {
    dVar27 = dVar25;
  }
  if (dVar27 == 0.0) {
    dVar27 = 1.0;
  }
  dVar32 = *param_2 / dVar27;
  pdVar23 = param_1 + 0x1a;
  pdVar7 = param_1 + 0x16;
  param_1[0x3a] = dVar32;
  dVar30 = param_2[1] / dVar27;
  param_1[0x3b] = dVar30;
  dVar29 = param_2[2] / dVar27;
  param_1[0x3c] = dVar29;
  dVar28 = param_2[3] / dVar27;
  param_1[0x3d] = dVar28;
  dVar26 = param_2[4] / dVar27;
  param_1[0x3e] = dVar26;
  dVar25 = param_2[5];
  param_1[0x30] = dVar26;
  param_1[0x1c] = dVar26;
  param_1[0x32] = dVar28;
  dVar25 = dVar25 / dVar27;
  param_1[0x1e] = dVar28;
  param_1[0x2f] = dVar29;
  param_1[0x1b] = dVar29;
  param_1[0x31] = dVar30;
  param_1[0x1d] = dVar30;
  param_1[0x2e] = dVar32;
  param_1[0x1a] = dVar32;
  param_1[0x3f] = dVar25;
  param_1[0x33] = dVar25;
  param_1[0x1f] = dVar25;
  FUN_0021edf0(pdVar23);
  uVar18 = (uint)*(byte *)((int)param_1 + 0x85);
  *(undefined4 *)(param_1 + 0x17) = *(undefined4 *)(param_1 + 0x1d);
  *(undefined4 *)((int)param_1 + 0xbc) = *(undefined4 *)((int)param_1 + 0xec);
  param_1[0x18] = 0.0;
  *(undefined4 *)(param_1 + 0x16) = *(undefined4 *)(param_1 + 0x1a);
  *(undefined4 *)((int)param_1 + 0xb4) = *(undefined4 *)((int)param_1 + 0xd4);
  *(undefined4 *)(param_1 + 0x19) = *(undefined4 *)(param_1 + 0x1e);
  *(undefined4 *)((int)param_1 + 0xcc) = *(undefined4 *)((int)param_1 + 0xf4);
  if (uVar18 == 0) {
    if (*(char *)((int)param_1 + 0x86) == '\0') {
      cVar1 = *(char *)((int)param_1 + 0x83);
    }
    else {
      pdVar11 = param_1 + 4;
      local_70 = param_1 + 5;
      local_90 = param_1 + 0x1f;
      param_1[4] = 1.0;
      param_1[5] = 0.0;
      param_1[6] = 0.0;
      param_1[7] = 0.0;
      param_1[8] = 1.0;
      param_1[9] = 0.0;
      param_1[10] = 0.0;
      param_1[0xb] = 0.0;
      param_1[0xc] = 1.0;
      uStack_6c = 2;
      local_80 = 2;
      local_60 = 1;
      uStack_8c = 1;
      local_7c = 1;
      local_58 = 3;
      local_78 = 3;
      pdStack_84 = pdVar23;
      pdStack_64 = pdVar11;
      local_5c = uVar18;
      FUN_0021e628(&local_70,&local_90,param_1 + 0x21,param_1 + 0x34);
      local_90 = param_1 + 0x1b;
      uStack_6c = 3;
      local_58 = 3;
      uStack_8c = 2;
      local_80 = 1;
      local_78 = 3;
      pdStack_84 = pdVar23;
      local_7c = uVar18;
      local_70 = pdVar11;
      pdStack_64 = pdVar11;
      local_60 = uVar18;
      local_5c = uVar18;
      FUN_0021e628(&local_70,&local_90,param_1 + 0x20,param_1 + 0x34);
      cVar1 = *(char *)((int)param_1 + 0x83);
    }
  }
  else {
    pdVar11 = param_1 + 4;
    local_70 = param_1 + 8;
    local_90 = param_1 + 0x1f;
    param_1[4] = 1.0;
    param_1[5] = 0.0;
    param_1[6] = 0.0;
    param_1[7] = 0.0;
    param_1[8] = 1.0;
    param_1[9] = 0.0;
    param_1[10] = 0.0;
    param_1[0xb] = 0.0;
    param_1[0xc] = 1.0;
    uStack_6c = 2;
    local_68 = 2;
    local_80 = 2;
    local_60 = 1;
    local_5c = 1;
    uStack_8c = 1;
    local_7c = 1;
    local_58 = 3;
    local_78 = 3;
    pdStack_84 = pdVar23;
    pdStack_64 = pdVar11;
    FUN_0021e230(&local_70,&local_90,param_1 + 0x21,param_1 + 0x34);
    local_90 = param_1 + 0x1b;
    uStack_6c = 3;
    local_68 = 3;
    local_58 = 3;
    uStack_8c = 2;
    local_80 = 1;
    local_78 = 3;
    local_60 = 0;
    local_5c = 0;
    local_7c = 0;
    pdStack_84 = pdVar23;
    local_70 = pdVar11;
    pdStack_64 = pdVar11;
    FUN_0021e230(&local_70,&local_90,param_1 + 0x20,param_1 + 0x34);
    cVar1 = *(char *)((int)param_1 + 0x83);
  }
  if ((cVar1 == '\0') && (*(char *)((int)param_1 + 0x84) == '\0')) {
    dVar25 = param_1[0x16];
    dVar26 = param_1[0x19];
  }
  else {
    iVar4 = *(int *)(param_1 + 0x22);
    iVar8 = *(int *)((int)param_1 + 0x114);
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)((int)param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 1) = 0;
    *(undefined4 *)((int)param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 2) = 0;
    *(undefined4 *)((int)param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 3) = 0;
    *(undefined4 *)((int)param_1 + 0x1c) = 0;
    *(undefined4 *)(param_1 + iVar4) = 0;
    *(undefined4 *)((int)(param_1 + iVar4) + 4) = 0x3ff00000;
    *(undefined4 *)(param_1 + iVar8 + 2) = 0;
    *(undefined4 *)((int)param_1 + iVar8 * 8 + 0x14) = 0x3ff00000;
    dVar25 = param_1[0x16];
    dVar26 = param_1[0x19];
  }
  iVar4 = *(int *)(param_1 + 0x13);
  dVar28 = ABS(dVar26);
  if (ABS(dVar26) <= ABS(dVar25)) {
    dVar28 = ABS(dVar25);
  }
  do {
    if (iVar4 < 2) break;
    local_c4 = 1;
    local_a4 = param_1 + 7;
    bVar3 = true;
    local_b4 = pdVar7;
    local_b0 = param_1 + 0x19;
    local_ac = param_1 + 0x18;
    pdVar23 = param_1;
    do {
      local_a0 = pdVar23 + 2;
      iVar8 = 0;
      pdVar11 = local_b0;
      iVar4 = 0;
      pdVar14 = param_1 + 0x18;
      pdVar17 = pdVar7;
      pdVar13 = param_1 + 0x19;
      pdVar21 = local_ac;
      pdVar24 = param_1 + 4;
      local_c8 = param_1 + 4;
      do {
        iVar22 = iVar4;
        HintPreloadData(pdVar11);
        dVar25 = dVar28 * 4.440892098500626e-16;
        if (dVar28 * 4.440892098500626e-16 <= 2.2250738585072014e-308) {
          dVar25 = 2.2250738585072014e-308;
        }
        if ((dVar25 < ABS(pdVar11[-2])) || (dVar25 < ABS(*pdVar21))) {
          FUN_0021e030(pdVar7,local_c4,iVar22,&local_90,&local_70);
          dVar25 = (double)CONCAT44(uStack_8c,local_90);
          dVar26 = (double)CONCAT44(pdStack_84,local_88);
          if (dVar26 != 0.0 || dVar25 != 1.0) {
            dVar32 = *pdVar17;
            dVar30 = -dVar26;
            dVar29 = local_b0[-2];
            cVar1 = *(char *)((int)param_1 + 0x83);
            local_b0[-2] = dVar26 * dVar32 + dVar25 * dVar29;
            dVar31 = pdVar17[2];
            *pdVar17 = dVar25 * dVar32 + dVar29 * dVar30;
            dVar29 = *local_b0;
            *local_b0 = dVar26 * dVar31 + dVar25 * dVar29;
            pdVar17[2] = dVar25 * dVar31 + dVar30 * dVar29;
            if ((cVar1 != '\0') || (*(char *)((int)param_1 + 0x84) != '\0')) {
              pdVar15 = (double *)((int)param_1 + iVar8);
              dVar32 = *pdVar15;
              dVar29 = *local_a0;
              *local_a0 = dVar26 * dVar32 + dVar25 * dVar29;
              dVar31 = pdVar15[1];
              *pdVar15 = dVar25 * dVar32 + dVar30 * dVar29;
              dVar29 = pdVar23[3];
              pdVar23[3] = dVar26 * dVar31 + dVar25 * dVar29;
              pdVar15[1] = dVar25 * dVar31 + dVar30 * dVar29;
            }
          }
          dVar25 = (double)CONCAT44(uStack_6c,local_70);
          dVar26 = (double)CONCAT44(pdStack_64,local_68);
          dVar29 = -dVar26;
          if (dVar26 != 0.0 || dVar25 != 1.0) {
            dVar32 = pdVar14[-2];
            HintPreloadData(pdVar14);
            pdVar15 = pdVar7 + local_c4 * 2;
            dVar30 = *pdVar15;
            cVar1 = *(char *)((int)param_1 + 0x85);
            HintPreloadData(pdVar14 + 1);
            *pdVar15 = dVar29 * dVar32 + dVar25 * dVar30;
            dVar31 = pdVar14[-1];
            pdVar14[-2] = dVar25 * dVar32 + dVar26 * dVar30;
            dVar30 = pdVar15[1];
            pdVar15[1] = dVar29 * dVar31 + dVar25 * dVar30;
            pdVar14[-1] = dVar25 * dVar31 + dVar26 * dVar30;
            pdVar15 = pdVar24;
            if (cVar1 == '\0') {
              if (*(char *)((int)param_1 + 0x86) == '\0') goto LAB_002215e2;
              pdVar15 = local_c8;
            }
            dVar30 = *pdVar15;
            dVar31 = *local_a4;
            *local_a4 = dVar31 * dVar25 + dVar30 * dVar29;
            dVar32 = pdVar15[1];
            *pdVar15 = dVar31 * dVar26 + dVar30 * dVar25;
            dVar30 = local_a4[1];
            local_a4[1] = dVar29 * dVar32 + dVar25 * dVar30;
            dVar31 = pdVar15[2];
            pdVar15[1] = dVar25 * dVar32 + dVar26 * dVar30;
            dVar30 = local_a4[2];
            local_a4[2] = dVar29 * dVar31 + dVar25 * dVar30;
            pdVar15[2] = dVar25 * dVar31 + dVar26 * dVar30;
          }
LAB_002215e2:
          HintPreloadData(pdVar13);
          bVar3 = false;
          dVar25 = ABS(pdVar13[-3]);
          if (ABS(pdVar13[-3]) <= ABS(local_b4[3])) {
            dVar25 = ABS(local_b4[3]);
          }
          if (dVar28 < dVar25) {
            dVar28 = dVar25;
          }
        }
        pdVar21 = pdVar21 + 1;
        pdVar13 = pdVar13 + 3;
        pdVar24 = pdVar24 + 3;
        iVar8 = iVar8 + 0x10;
        local_c8 = local_c8 + 3;
        pdVar11 = pdVar11 + 2;
        pdVar17 = pdVar17 + 1;
        pdVar14 = pdVar14 + 2;
        iVar4 = iVar22 + 1;
      } while (iVar22 + 1 != local_c4);
      local_b4 = local_b4 + 3;
      iVar4 = *(int *)(param_1 + 0x13);
      local_c4 = iVar22 + 2;
      local_a4 = local_a4 + 3;
      local_ac = local_ac + 2;
      local_b0 = local_b0 + 1;
      pdVar23 = local_a0;
    } while (local_c4 < iVar4);
  } while (!bVar3);
  if (iVar4 < 1) {
    *(int *)((int)param_1 + 0x8c) = iVar4;
    param_1[0xe] = param_1[0xe] * dVar27;
    param_1[0xf] = param_1[0xf] * dVar27;
  }
  else {
    cVar1 = *(char *)((int)param_1 + 0x83);
    pdVar23 = param_1 + 0xe;
    if (cVar1 == '\0') {
      cVar2 = *(char *)((int)param_1 + 0x84);
      pdVar17 = param_1 + 1;
      pdVar11 = pdVar23;
      pdVar14 = param_1;
      do {
        dVar25 = *pdVar7;
        pdVar7 = pdVar7 + 3;
        *pdVar11 = ABS(dVar25);
        pdVar11 = pdVar11 + 1;
        if ((cVar2 != '\0') && (dVar25 < 0.0)) {
          pdVar17[-1] = -pdVar17[-1];
          pdVar14[1] = -pdVar14[1];
        }
        pdVar14 = pdVar14 + 2;
        pdVar17 = pdVar17 + 2;
      } while (pdVar23 + iVar4 != pdVar11);
    }
    else {
      pdVar17 = param_1 + 1;
      pdVar11 = pdVar23;
      pdVar14 = param_1;
      do {
        dVar25 = *pdVar7;
        pdVar7 = pdVar7 + 3;
        *pdVar11 = ABS(dVar25);
        pdVar11 = pdVar11 + 1;
        if (dVar25 < 0.0) {
          pdVar17[-1] = -pdVar17[-1];
          pdVar14[1] = -pdVar14[1];
        }
        pdVar14 = pdVar14 + 2;
        pdVar17 = pdVar17 + 2;
      } while (pdVar23 + iVar4 != pdVar11);
    }
    iVar22 = 0;
    pdVar17 = pdVar23 + (2 - iVar4);
    *(int *)((int)param_1 + 0x8c) = iVar4;
    pdVar14 = param_1 + 10;
    param_1[0xe] = param_1[0xe] * dVar27;
    param_1[0xf] = param_1[0xf] * dVar27;
    iVar8 = iVar4;
    pdVar7 = param_1;
    pdVar11 = pdVar23;
    do {
      dVar25 = *pdVar17;
      if (iVar8 < 2) {
        if (dVar25 == 0.0) goto LAB_002218c4;
      }
      else {
        if (iVar8 < 6) {
          iVar12 = 0;
          iVar5 = 1;
        }
        else {
          iVar19 = 2;
          iVar5 = 1;
          iVar9 = 0;
          pdVar13 = pdVar17;
          do {
            pdVar21 = pdVar13 + 1;
            iVar16 = iVar5 + 2;
            pdVar24 = pdVar13 + 2;
            iVar12 = iVar5 + 3;
            pdVar15 = pdVar13 + 3;
            HintPreloadData(pdVar13 + 0x18);
            pdVar13 = pdVar13 + 4;
            if (dVar25 < *pdVar21) {
              iVar9 = iVar5;
              dVar25 = *pdVar21;
            }
            iVar5 = iVar5 + 4;
            dVar27 = dVar25;
            if (dVar25 < *pdVar24) {
              iVar9 = iVar19;
              dVar27 = *pdVar24;
            }
            dVar25 = *pdVar13;
            iVar19 = iVar19 + 4;
            if (dVar27 < *pdVar15) {
              iVar9 = iVar16;
              dVar27 = *pdVar15;
            }
            if (dVar25 <= dVar27) {
              iVar12 = iVar9;
              dVar25 = dVar27;
            }
            iVar9 = iVar12;
          } while (iVar19 < iVar8 + -3);
        }
        pdVar13 = pdVar17 + iVar5;
        do {
          dVar27 = *pdVar13;
          pdVar13 = pdVar13 + 1;
          if (dVar25 < dVar27) {
            dVar25 = dVar27;
            iVar12 = iVar5;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar8);
        if (dVar25 == 0.0) {
LAB_002218c4:
          *(int *)((int)param_1 + 0x8c) = iVar22;
          break;
        }
        if (iVar12 != 0) {
          iVar12 = iVar12 + iVar22;
          uVar6 = *(undefined4 *)pdVar11;
          uVar10 = *(undefined4 *)((int)pdVar11 + 4);
          pdVar13 = pdVar23 + iVar12;
          uVar20 = *(undefined4 *)((int)pdVar13 + 4);
          *(undefined4 *)pdVar11 = *(undefined4 *)pdVar13;
          *(undefined4 *)((int)pdVar11 + 4) = uVar20;
          *(undefined4 *)pdVar13 = uVar6;
          *(undefined4 *)((int)pdVar13 + 4) = uVar10;
          if ((cVar1 != '\0') || (*(char *)((int)param_1 + 0x84) != '\0')) {
            uVar20 = *(undefined4 *)((int)pdVar7 + 4);
            pdVar13 = param_1 + iVar12 * 2;
            uVar6 = *(undefined4 *)pdVar13;
            uVar10 = *(undefined4 *)((int)pdVar13 + 4);
            *(undefined4 *)pdVar13 = *(undefined4 *)pdVar7;
            *(undefined4 *)((int)pdVar13 + 4) = uVar20;
            uVar20 = *(undefined4 *)((int)pdVar7 + 0xc);
            *(undefined4 *)pdVar7 = uVar6;
            *(undefined4 *)((int)pdVar7 + 4) = uVar10;
            uVar6 = *(undefined4 *)(pdVar13 + 1);
            uVar10 = *(undefined4 *)((int)pdVar13 + 0xc);
            *(undefined4 *)(pdVar13 + 1) = *(undefined4 *)(pdVar7 + 1);
            *(undefined4 *)((int)pdVar13 + 0xc) = uVar20;
            *(undefined4 *)(pdVar7 + 1) = uVar6;
            *(undefined4 *)((int)pdVar7 + 0xc) = uVar10;
          }
          if ((*(char *)((int)param_1 + 0x85) != '\0') || (*(char *)((int)param_1 + 0x86) != '\0'))
          {
            uVar20 = *(undefined4 *)((int)pdVar14 + -0x2c);
            HintPreloadData(pdVar14);
            HintPreloadData(pdVar14 + 1);
            pdVar13 = param_1 + iVar12 * 3 + 4;
            uVar6 = *(undefined4 *)pdVar13;
            uVar10 = *(undefined4 *)((int)pdVar13 + 4);
            *(undefined4 *)pdVar13 = *(undefined4 *)(pdVar14 + -6);
            *(undefined4 *)((int)pdVar13 + 4) = uVar20;
            uVar20 = *(undefined4 *)((int)pdVar14 + -0x24);
            *(undefined4 *)(pdVar14 + -6) = uVar6;
            *(undefined4 *)((int)pdVar14 + -0x2c) = uVar10;
            uVar6 = *(undefined4 *)(pdVar13 + 1);
            uVar10 = *(undefined4 *)((int)pdVar13 + 0xc);
            *(undefined4 *)(pdVar13 + 1) = *(undefined4 *)(pdVar14 + -5);
            *(undefined4 *)((int)pdVar13 + 0xc) = uVar20;
            uVar20 = *(undefined4 *)((int)pdVar14 + -0x1c);
            *(undefined4 *)(pdVar14 + -5) = uVar6;
            *(undefined4 *)((int)pdVar14 + -0x24) = uVar10;
            uVar6 = *(undefined4 *)(pdVar13 + 2);
            uVar10 = *(undefined4 *)((int)pdVar13 + 0x14);
            *(undefined4 *)(pdVar13 + 2) = *(undefined4 *)(pdVar14 + -4);
            *(undefined4 *)((int)pdVar13 + 0x14) = uVar20;
            *(undefined4 *)(pdVar14 + -4) = uVar6;
            *(undefined4 *)((int)pdVar14 + -0x1c) = uVar10;
          }
        }
      }
      iVar22 = iVar22 + 1;
      pdVar17 = pdVar17 + 1;
      iVar8 = iVar8 + -1;
      pdVar14 = pdVar14 + 3;
      pdVar7 = pdVar7 + 2;
      pdVar11 = pdVar11 + 1;
    } while (iVar22 != iVar4);
  }
  *(undefined1 *)(param_1 + 0x10) = 1;
  return param_1;
}

