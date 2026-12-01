// rea decompile_all
// name: FUN_00380910
// address: 0x380910
// body: available
// range: 0x380910-0x380ac7 inclusive
// range: 0x380acc-0x380efb inclusive
// range: 0x380f10-0x381529 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint * FUN_00380910(float param_1,int *param_2,int param_3,uint param_4,uint *param_5,int param_6)

{
  bool bVar1;
  double *pdVar2;
  double *pdVar3;
  double *pdVar4;
  double *pdVar5;
  double *pdVar6;
  double *pdVar7;
  double *pdVar8;
  double *pdVar9;
  byte bVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int *piVar18;
  int *piVar17;
  double *pdVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  uint uVar25;
  int iVar26;
  size_t __n;
  double *pdVar27;
  int iVar28;
  int iVar29;
  double *pdVar30;
  int *piVar31;
  int *piVar32;
  code *pcVar33;
  double *pdVar34;
  int *piVar35;
  uint uVar36;
  double *pdVar37;
  uint in_fpscr;
  double dVar38;
  double dVar39;
  double dVar40;
  double dVar41;
  double dVar42;
  double dVar43;
  double dVar44;
  double dVar45;
  double dVar46;
  double dVar47;
  double dVar48;
  double dVar49;
  double dVar50;
  double dVar51;
  double dVar52;
  double dVar53;
  double dVar54;
  double dVar55;
  int *local_10bc;
  uint local_10b8;
  double *local_10a8;
  uint local_10a4;
  uint *local_1090;
  uint *puStack_1084;
  int *local_1080;
  uint local_107c;
  int local_1078 [1031];
  
  iVar11 = FUN_0037ebc8(param_2[4],param_4);
  uVar36 = *(uint *)(param_3 + 0x20);
  iVar12 = FUN_0037d3c0(param_2[4]);
  uVar16 = *(uint *)(*(int *)(*(int *)(param_2[4] + 0x44) + 0x10) + iVar11 * 4);
  iVar11 = iVar12 * (uVar16 + 3);
  if ((iVar12 < 3) || (uVar21 = *(uint *)(param_2[4] + 0x70), (int)uVar16 <= (int)uVar21)) {
    iVar22 = uVar16 << 2;
  }
  else {
    if ((int)uVar36 <= (int)uVar21) {
      uVar21 = uVar36;
    }
    iVar22 = (iVar12 * uVar21 + uVar16) * 4;
  }
  uVar21 = (iVar11 + (uVar16 + 1) * 2) * 4 + iVar22;
  local_1080 = local_1078;
  if (uVar21 < 0x1009) {
    local_107c = 0x1008;
    local_10bc = local_1080;
  }
  else {
    local_107c = uVar21;
    local_10bc = operator_new__(uVar21);
  }
  local_1080 = local_10bc;
  if (param_6 == 0) {
    uVar23 = uVar21 + uVar36 * 8;
    if (local_107c < uVar23) {
      if (local_10bc != local_1078) {
        operator_delete__(local_10bc);
        local_1080 = local_1078;
      }
      local_107c = uVar23;
      if (uVar23 < 0x1009) {
        local_10bc = local_1078;
      }
      else {
        local_10bc = operator_new__(uVar23);
        local_1080 = local_10bc;
      }
    }
    param_6 = (int)local_10bc + uVar21;
  }
  __n = iVar12 * 4;
  piVar31 = local_10bc + iVar12;
  pdVar34 = (double *)(piVar31 + iVar12 * 2);
  pdVar27 = (double *)((int)pdVar34 + (iVar11 + iVar12 * -3) * 4 + 7 & 0xfffffff8);
  piVar13 = (int *)(**(code **)(*(int *)param_2[4] + 0x34))
                             ((int *)param_2[4],param_3,param_4,param_6);
  piVar32 = (int *)param_2[4];
  pcVar33 = *(code **)(*piVar32 + 0x28);
  if (pcVar33 == (code *)&LAB_003796e4_1) {
    if (*(char *)((int)piVar32 + 0x22) == '\0') {
      iVar11 = 0;
    }
    else {
      iVar11 = (**(code **)(*piVar32 + 0x34))(piVar32,param_3,piVar32[3]);
      piVar32 = (int *)param_2[4];
    }
  }
  else {
    iVar11 = (*pcVar33)(piVar32,param_3,param_6 + uVar36 * 4);
    piVar32 = (int *)param_2[4];
  }
  dVar55 = (double)param_1;
  iVar22 = *(int *)(piVar32[0x1b] + 0x10);
  if ((-1 < (int)uVar16) && (0 < iVar12)) {
    uVar21 = 0xffffffff;
    piVar35 = local_10bc + iVar12 * 2;
    do {
      uVar21 = uVar21 + 1;
      memset(piVar35,0,__n);
      piVar35 = piVar35 + iVar12;
    } while (uVar16 != uVar21);
  }
  if (0 < (int)uVar36) {
    piVar35 = (int *)(iVar11 + -4);
    piVar17 = piVar13;
    do {
      piVar18 = piVar17 + 1;
      iVar11 = *piVar17;
      if (iVar11 == 0xffff) {
        if (piVar32[0x10] == 0) {
          iVar11 = 0xffff;
        }
        else {
          iVar11 = -1;
        }
      }
      piVar35 = piVar35 + 1;
      iVar11 = iVar12 * iVar11 + *piVar35;
      *(int *)((int)pdVar34 + iVar11 * 4) = *(int *)((int)pdVar34 + iVar11 * 4) + 1;
      piVar17 = piVar18;
    } while (piVar18 != piVar13 + uVar36);
  }
  uVar21 = uVar16;
  pdVar30 = pdVar34;
  if (iVar12 < 3) {
    local_10a8 = pdVar27 + uVar16;
    if (0 < (int)uVar16) {
      if ((int)uVar16 < 9) {
        iVar11 = 0;
      }
      else {
        piVar13 = (int *)((int)pdVar34 + 4);
        iVar11 = 0;
        iVar14 = (int)local_10a8 + 0x5c;
        do {
          iVar11 = iVar11 + 8;
          *(int **)(iVar14 + -0x58) = piVar13 + 2;
          *(int **)(iVar14 + -0x54) = piVar13 + 4;
          *(int **)(iVar14 + -0x50) = piVar13 + 6;
          piVar17 = piVar13 + 10;
          piVar35 = piVar13 + 0xc;
          *(int **)(iVar14 + -0x4c) = piVar13 + 8;
          piVar32 = piVar13 + 0xe;
          *(int **)(iVar14 + -0x5c) = piVar13;
          HintPreloadData(iVar14);
          piVar13 = piVar13 + 0x10;
          *(int **)(iVar14 + -0x48) = piVar17;
          *(int **)(iVar14 + -0x44) = piVar35;
          *(int **)(iVar14 + -0x40) = piVar32;
          iVar14 = iVar14 + 0x20;
        } while (iVar11 != (uVar16 - 9 & 0xfffffff8) + 8);
      }
      iVar14 = (int)pdVar34 + iVar11 * 8 + 4;
      piVar13 = (int *)((int)local_10a8 + iVar11 * 4);
      do {
        iVar11 = iVar11 + 1;
        *piVar13 = iVar14;
        iVar14 = iVar14 + 8;
        piVar13 = piVar13 + 1;
      } while (iVar11 < (int)uVar16);
    }
    FUN_0037a334(local_10a8,uVar16);
    uVar36 = 0;
    local_10b8 = uVar16;
    if (0 < iVar12) {
      local_1090 = (uint *)0x0;
      goto LAB_00380b7e;
    }
    local_1090 = (uint *)0x0;
    if (0 < (int)uVar16) goto LAB_00380bbc;
LAB_00381414:
    dVar54 = 0.0;
    if ((int)uVar36 < (int)local_10b8) {
LAB_00380cca:
      dVar53 = 0.0;
      iVar11 = (iVar12 - 5U & 0xfffffffc) + 4;
      uVar21 = 0;
      bVar1 = false;
      local_10a4 = 0xffffffff;
      do {
        if (iVar12 == 2) {
          iVar14 = *(int *)((int)local_10a8 + uVar36 * 4) - (int)pdVar34;
          iVar14 = (iVar14 >> 2) - (iVar14 >> 0x1f) >> 1;
        }
        else {
          uVar20 = uVar36 ^ (int)uVar36 >> 1;
          uVar25 = uVar20 ^ uVar21;
          uVar23 = uVar25;
          if ((int)uVar25 < 0x10000) {
            uVar23 = 0;
          }
          if (0xffff < (int)uVar25) {
            uVar23 = 0x10;
          }
          bVar1 = (int)uVar20 < (int)uVar21;
          iVar14 = VectorSignedToFloat((uVar25 | (int)uVar25 >> 0x10) & 0xffff,
                                       (byte)(in_fpscr >> 0x16) & 3);
          iVar14 = (iVar14 >> 0x17) + -0x7f + uVar23;
          uVar21 = uVar20;
        }
        dVar38 = pdVar27[iVar14];
        uVar23 = in_fpscr & 0xfffffff;
        in_fpscr = uVar23;
        if (1.1920928955078125e-07 <= dVar38) {
          iVar14 = iVar12 * iVar14;
          if (bVar1) {
            if (iVar12 < 1) {
              dVar42 = 0.0;
              dVar40 = dVar42;
            }
            else {
              dVar42 = 0.0;
              dVar40 = dVar42;
              if (iVar12 < 5) {
                iVar24 = 0;
              }
              else {
                iVar24 = 0;
                piVar13 = local_10bc;
                piVar32 = piVar31;
                iVar26 = iVar22 + 0x40;
                iVar28 = (int)pdVar34 + iVar14 * 4 + 0x20;
                do {
                  iVar24 = iVar24 + 4;
                  iVar15 = *piVar13 - *(int *)(iVar28 + -0x20);
                  HintPreloadData(iVar28);
                  HintPreloadData(iVar26);
                  iVar29 = *(int *)(iVar28 + -0x20) + *piVar32;
                  dVar47 = *(double *)(iVar26 + -0x40) * *(double *)(iVar26 + -0x40);
                  dVar46 = (double)VectorSignedToFloat(iVar15,(byte)(uVar23 >> 0x16) & 3);
                  dVar50 = (double)VectorSignedToFloat(iVar29,(byte)(uVar23 >> 0x16) & 3);
                  *piVar13 = iVar15;
                  dVar41 = *(double *)(iVar26 + -0x38);
                  *piVar32 = iVar29;
                  iVar15 = piVar32[1] + *(int *)(iVar28 + -0x1c);
                  dVar43 = *(double *)(iVar26 + -0x30);
                  iVar29 = piVar13[1] - *(int *)(iVar28 + -0x1c);
                  piVar13[1] = iVar29;
                  dVar41 = dVar41 * dVar41;
                  dVar44 = (double)VectorSignedToFloat(iVar15,(byte)(uVar23 >> 0x16) & 3);
                  dVar51 = (double)VectorSignedToFloat(iVar29,(byte)(uVar23 >> 0x16) & 3);
                  piVar32[1] = iVar15;
                  iVar15 = piVar32[2] + *(int *)(iVar28 + -0x18);
                  iVar29 = piVar13[2] - *(int *)(iVar28 + -0x18);
                  dVar48 = *(double *)(iVar26 + -0x28);
                  dVar43 = dVar43 * dVar43;
                  dVar39 = (double)VectorSignedToFloat(iVar15,(byte)(uVar23 >> 0x16) & 3);
                  dVar49 = (double)VectorSignedToFloat(iVar29,(byte)(uVar23 >> 0x16) & 3);
                  piVar13[2] = iVar29;
                  piVar32[2] = iVar15;
                  iVar15 = piVar32[3] + *(int *)(iVar28 + -0x14);
                  iVar29 = piVar13[3] - *(int *)(iVar28 + -0x14);
                  dVar48 = dVar48 * dVar48;
                  dVar52 = (double)VectorSignedToFloat(iVar15,(byte)(uVar23 >> 0x16) & 3);
                  dVar45 = (double)VectorSignedToFloat(iVar29,(byte)(uVar23 >> 0x16) & 3);
                  piVar13[3] = iVar29;
                  piVar32[3] = iVar15;
                  dVar42 = dVar42 + dVar47 * dVar46 * dVar46 + dVar51 * dVar41 * dVar51 +
                           dVar49 * dVar43 * dVar49 + dVar45 * dVar48 * dVar45;
                  dVar40 = dVar40 + dVar47 * dVar50 * dVar50 + dVar44 * dVar41 * dVar44 +
                           dVar39 * dVar43 * dVar39 + dVar52 * dVar48 * dVar52;
                  piVar13 = piVar13 + 4;
                  piVar32 = piVar32 + 4;
                  iVar26 = iVar26 + 0x20;
                  iVar28 = iVar28 + 0x10;
                } while (iVar24 != iVar11);
              }
              pdVar30 = (double *)(iVar22 + iVar24 * 8);
              piVar13 = piVar31 + iVar24;
              piVar32 = local_10bc + iVar24;
              piVar35 = (int *)((int)pdVar34 + iVar24 * 4 + iVar14 * 4);
              do {
                iVar24 = iVar24 + 1;
                dVar46 = *pdVar30;
                pdVar30 = pdVar30 + 1;
                iVar14 = *piVar32 - *piVar35;
                iVar26 = *piVar35 + *piVar13;
                *piVar32 = iVar14;
                dVar46 = dVar46 * dVar46;
                dVar45 = (double)VectorSignedToFloat(iVar14,(byte)(uVar23 >> 0x16) & 3);
                dVar44 = (double)VectorSignedToFloat(iVar26,(byte)(uVar23 >> 0x16) & 3);
                *piVar13 = iVar26;
                dVar42 = dVar42 + dVar45 * dVar46 * dVar45;
                dVar40 = dVar40 + dVar44 * dVar46 * dVar44;
                piVar13 = piVar13 + 1;
                piVar32 = piVar32 + 1;
                piVar35 = piVar35 + 1;
              } while (iVar24 < iVar12);
            }
            dVar53 = dVar53 - dVar38;
            dVar54 = dVar54 + dVar38;
          }
          else {
            dVar42 = 0.0;
            dVar40 = dVar42;
            if (iVar12 < 1) {
              dVar53 = dVar53 + dVar38;
              dVar54 = dVar54 - dVar38;
            }
            else {
              if (iVar12 < 5) {
                iVar24 = 0;
              }
              else {
                iVar24 = 0;
                piVar13 = local_10bc;
                piVar32 = piVar31;
                iVar26 = iVar22 + 0x40;
                iVar28 = (int)pdVar34 + iVar14 * 4 + 0x20;
                do {
                  iVar24 = iVar24 + 4;
                  iVar29 = *piVar13 + *(int *)(iVar28 + -0x20);
                  HintPreloadData(iVar28);
                  HintPreloadData(iVar26);
                  iVar15 = *piVar32 - *(int *)(iVar28 + -0x20);
                  dVar47 = *(double *)(iVar26 + -0x40) * *(double *)(iVar26 + -0x40);
                  dVar46 = (double)VectorSignedToFloat(iVar29,(byte)(uVar23 >> 0x16) & 3);
                  dVar50 = (double)VectorSignedToFloat(iVar15,(byte)(uVar23 >> 0x16) & 3);
                  *piVar13 = iVar29;
                  dVar41 = *(double *)(iVar26 + -0x38);
                  *piVar32 = iVar15;
                  iVar15 = piVar32[1] - *(int *)(iVar28 + -0x1c);
                  dVar43 = *(double *)(iVar26 + -0x30);
                  iVar29 = *(int *)(iVar28 + -0x1c) + piVar13[1];
                  piVar13[1] = iVar29;
                  dVar41 = dVar41 * dVar41;
                  dVar44 = (double)VectorSignedToFloat(iVar15,(byte)(uVar23 >> 0x16) & 3);
                  dVar51 = (double)VectorSignedToFloat(iVar29,(byte)(uVar23 >> 0x16) & 3);
                  piVar32[1] = iVar15;
                  iVar15 = piVar32[2] - *(int *)(iVar28 + -0x18);
                  iVar29 = *(int *)(iVar28 + -0x18) + piVar13[2];
                  dVar48 = *(double *)(iVar26 + -0x28);
                  dVar43 = dVar43 * dVar43;
                  dVar39 = (double)VectorSignedToFloat(iVar15,(byte)(uVar23 >> 0x16) & 3);
                  dVar49 = (double)VectorSignedToFloat(iVar29,(byte)(uVar23 >> 0x16) & 3);
                  piVar13[2] = iVar29;
                  piVar32[2] = iVar15;
                  iVar15 = piVar32[3] - *(int *)(iVar28 + -0x14);
                  iVar29 = *(int *)(iVar28 + -0x14) + piVar13[3];
                  dVar48 = dVar48 * dVar48;
                  dVar52 = (double)VectorSignedToFloat(iVar15,(byte)(uVar23 >> 0x16) & 3);
                  dVar45 = (double)VectorSignedToFloat(iVar29,(byte)(uVar23 >> 0x16) & 3);
                  piVar13[3] = iVar29;
                  piVar32[3] = iVar15;
                  dVar42 = dVar42 + dVar47 * dVar46 * dVar46 + dVar51 * dVar41 * dVar51 +
                           dVar49 * dVar43 * dVar49 + dVar45 * dVar48 * dVar45;
                  dVar40 = dVar40 + dVar47 * dVar50 * dVar50 + dVar44 * dVar41 * dVar44 +
                           dVar39 * dVar43 * dVar39 + dVar52 * dVar48 * dVar52;
                  piVar13 = piVar13 + 4;
                  piVar32 = piVar32 + 4;
                  iVar26 = iVar26 + 0x20;
                  iVar28 = iVar28 + 0x10;
                } while (iVar24 != iVar11);
              }
              pdVar30 = (double *)(iVar22 + iVar24 * 8);
              piVar13 = piVar31 + iVar24;
              piVar32 = local_10bc + iVar24;
              piVar35 = (int *)((int)pdVar34 + iVar24 * 4 + iVar14 * 4);
              do {
                iVar24 = iVar24 + 1;
                dVar46 = *pdVar30;
                pdVar30 = pdVar30 + 1;
                iVar14 = *piVar32 + *piVar35;
                iVar26 = *piVar13 - *piVar35;
                *piVar32 = iVar14;
                dVar46 = dVar46 * dVar46;
                dVar45 = (double)VectorSignedToFloat(iVar14,(byte)(uVar23 >> 0x16) & 3);
                dVar44 = (double)VectorSignedToFloat(iVar26,(byte)(uVar23 >> 0x16) & 3);
                *piVar13 = iVar26;
                dVar42 = dVar42 + dVar45 * dVar46 * dVar45;
                dVar40 = dVar40 + dVar44 * dVar46 * dVar44;
                piVar13 = piVar13 + 1;
                piVar32 = piVar32 + 1;
                piVar35 = piVar35 + 1;
              } while (iVar24 < iVar12);
              dVar53 = dVar53 + dVar38;
              dVar54 = dVar54 - dVar38;
            }
          }
          uVar20 = uVar23 | (uint)(dVar53 < 1.1920928955078125e-07) << 0x1f |
                   (uint)(dVar53 == 1.1920928955078125e-07) << 0x1e;
          in_fpscr = uVar20 | (uint)NAN(dVar53) << 0x1c;
          bVar10 = (byte)(uVar20 >> 0x18);
          if ((!(bool)(bVar10 >> 6 & 1) && bVar10 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) &&
             (uVar20 = uVar23 | (uint)(dVar54 < 1.1920928955078125e-07) << 0x1f |
                       (uint)(dVar54 == 1.1920928955078125e-07) << 0x1e,
             in_fpscr = uVar20 | (uint)NAN(dVar54) << 0x1c, bVar10 = (byte)(uVar20 >> 0x18),
             !(bool)(bVar10 >> 6 & 1) && bVar10 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1))) {
            dVar38 = (dVar53 * dVar40 + dVar54 * dVar42) / (dVar53 * dVar54);
            uVar23 = uVar23 | (uint)(dVar38 < dVar55) << 0x1f | (uint)(dVar38 == dVar55) << 0x1e;
            in_fpscr = uVar23 | (uint)(NAN(dVar38) || NAN(dVar55)) << 0x1c;
            bVar10 = (byte)(uVar23 >> 0x18);
            if (!(bool)(bVar10 >> 6 & 1) && bVar10 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
              local_10a4 = uVar36;
              dVar55 = dVar38;
            }
          }
        }
        uVar36 = uVar36 + 1;
      } while (uVar36 != local_10b8);
      if (-1 < (int)local_10a4) {
        if (param_5 == (uint *)0x0) {
          piVar13 = (int *)param_2[4];
          if (*(code **)(*piVar13 + 0x4c) == FUN_0037b08c + 1) {
            iVar11 = piVar13[0x27];
            puStack_1084 = *(uint **)(iVar11 + 0x38);
            if (puStack_1084 == (uint *)0x0) {
              FUN_002dddb0(iVar11,0,&puStack_1084);
              piVar31 = (int *)param_2[4];
            }
            else {
              uVar36 = *puStack_1084;
              iVar22 = *(int *)(iVar11 + 0x3c);
              *(uint *)(iVar11 + 0x38) = puStack_1084[1];
              *puStack_1084 = uVar36 & 0x3ffffff;
              *(int *)(iVar11 + 0x3c) = iVar22 + 1;
              piVar31 = piVar13;
            }
            param_5 = puStack_1084;
            iVar11 = piVar13[4];
            *puStack_1084 = 0;
            puStack_1084[2] = 0;
            iVar22 = iVar11 + 0x1f;
            iVar11 = iVar11 + 0x3e;
            if (-1 < iVar22) {
              iVar11 = iVar22;
            }
            puStack_1084[1] = 0x80000000;
            puStack_1084[3] = 0xbf800000;
            if (0 < iVar11 >> 5) {
              memset(puStack_1084 + 5,0,(iVar11 >> 5) << 2);
            }
            param_5[4] = 0;
          }
          else {
            param_5 = (uint *)(**(code **)(*piVar13 + 0x4c))(0xbf800000,piVar13,0);
            piVar31 = (int *)param_2[4];
          }
        }
        else {
          piVar31 = (int *)param_2[4];
        }
        iVar11 = piVar31[4];
        *param_5 = param_4;
        iVar22 = iVar11 + 0x1f;
        iVar11 = iVar11 + 0x3e;
        if (-1 < iVar22) {
          iVar11 = iVar22;
        }
        param_5[3] = (uint)(float)dVar55;
        memset(param_5 + 5,0,(iVar11 >> 5) << 2);
        if (iVar12 == 2) {
          if ((int)local_10a4 < 8) {
            iVar11 = 0;
          }
          else {
            iVar11 = 0;
            pdVar27 = local_10a8 + 7;
            do {
              iVar11 = iVar11 + 8;
              HintPreloadData(pdVar27);
              iVar12 = *(int *)(pdVar27 + -7) - (int)pdVar34 >> 8;
              uVar16 = *(int *)((int)pdVar27 + -0x34) - (int)pdVar34;
              iVar22 = (int)uVar16 >> 8;
              iVar14 = *(int *)(pdVar27 + -6);
              param_5[iVar12 + 5] =
                   param_5[iVar12 + 5] | 1 << ((*(int *)(pdVar27 + -7) - (int)pdVar34 & 0xffU) >> 3)
              ;
              iVar12 = iVar14 - (int)pdVar34 >> 8;
              uVar36 = *(int *)((int)pdVar27 + -0x2c) - (int)pdVar34;
              param_5[iVar22 + 5] = param_5[iVar22 + 5] | 1 << ((uVar16 & 0xff) >> 3);
              iVar22 = (int)uVar36 >> 8;
              iVar24 = *(int *)(pdVar27 + -5);
              param_5[iVar12 + 5] =
                   param_5[iVar12 + 5] | 1 << ((iVar14 - (int)pdVar34 & 0xffU) >> 3);
              iVar12 = iVar24 - (int)pdVar34 >> 8;
              uVar16 = *(int *)((int)pdVar27 + -0x24) - (int)pdVar34;
              param_5[iVar22 + 5] = param_5[iVar22 + 5] | 1 << ((uVar36 & 0xff) >> 3);
              iVar22 = (int)uVar16 >> 8;
              iVar14 = *(int *)(pdVar27 + -4);
              param_5[iVar12 + 5] =
                   param_5[iVar12 + 5] | 1 << ((iVar24 - (int)pdVar34 & 0xffU) >> 3);
              iVar12 = iVar14 - (int)pdVar34 >> 8;
              uVar36 = *(int *)((int)pdVar27 + -0x1c) - (int)pdVar34;
              param_5[iVar22 + 5] = param_5[iVar22 + 5] | 1 << ((uVar16 & 0xff) >> 3);
              iVar22 = (int)uVar36 >> 8;
              param_5[iVar12 + 5] =
                   1 << ((iVar14 - (int)pdVar34 & 0xffU) >> 3) | param_5[iVar12 + 5];
              param_5[iVar22 + 5] = 1 << ((uVar36 & 0xff) >> 3) | param_5[iVar22 + 5];
              pdVar27 = pdVar27 + 4;
            } while (iVar11 != (local_10a4 - 8 & 0xfffffff8) + 8);
          }
          piVar13 = (int *)((int)local_10a8 + iVar11 * 4);
          do {
            iVar11 = iVar11 + 1;
            iVar12 = *piVar13 - (int)pdVar34 >> 8;
            param_5[iVar12 + 5] =
                 1 << ((*piVar13 - (int)pdVar34 & 0xffU) >> 3) | param_5[iVar12 + 5];
            piVar13 = piVar13 + 1;
          } while (iVar11 <= (int)local_10a4);
        }
        else if (0 < (int)uVar16) {
          if (local_1090 == (uint *)0x0) {
            uVar36 = 0;
            do {
              if (((int)local_10a4 >> (uVar36 & 0xff)) << 0x1f < 0) {
                param_5[((int)uVar36 >> 5) + 5] =
                     param_5[((int)uVar36 >> 5) + 5] | 1 << (uVar36 & 0x1f);
              }
              uVar36 = uVar36 + 1;
            } while (uVar16 != uVar36);
          }
          else {
            uVar36 = 0;
            do {
              if (((int)local_10a4 >> (*local_1090 & 0xff)) << 0x1f < 0) {
                param_5[((int)uVar36 >> 5) + 5] =
                     param_5[((int)uVar36 >> 5) + 5] | 1 << (uVar36 & 0x1f);
              }
              uVar36 = uVar36 + 1;
              local_1090 = local_1090 + 1;
            } while (uVar16 != uVar36);
          }
        }
        goto LAB_00380fe8;
      }
    }
  }
  else {
    uVar21 = piVar32[0x1c];
    if ((int)uVar21 < (int)uVar16) {
      if ((int)uVar36 <= (int)uVar21) {
        uVar21 = uVar36;
      }
      pdVar30 = pdVar27 + uVar16;
      local_1090 = (uint *)((int)pdVar30 + uVar21 * iVar12 * 4);
      (**(code **)(*param_2 + 0x78))(param_2,pdVar34,uVar16,iVar12,pdVar30,uVar21,local_1090);
    }
    else {
      local_1090 = (uint *)0x0;
      uVar21 = uVar16;
    }
    uVar36 = 1;
    local_10a8 = (double *)0x0;
    local_10b8 = 1 << (uVar21 & 0xff);
LAB_00380b7e:
    piVar13 = local_10bc + -1;
    piVar32 = piVar31;
    pdVar37 = pdVar30;
    do {
      iVar11 = 0;
      if (0 < (int)uVar21) {
        uVar23 = 0;
        pdVar19 = pdVar37;
        do {
          iVar14 = *(int *)pdVar19;
          uVar23 = uVar23 + 1;
          pdVar19 = (double *)((int)pdVar19 + __n);
          iVar11 = iVar11 + iVar14;
        } while (uVar23 != uVar21);
      }
      piVar35 = piVar32 + 1;
      *piVar32 = iVar11;
      pdVar37 = (double *)((int)pdVar37 + 4);
      piVar13 = piVar13 + 1;
      *piVar13 = 0;
      piVar32 = piVar35;
    } while (piVar35 != (int *)((int)pdVar34 + iVar12 * -4));
    pdVar34 = pdVar30;
    if ((int)uVar21 < 1) goto LAB_00381414;
LAB_00380bbc:
    dVar54 = 0.0;
    iVar11 = 0;
    uVar23 = 0;
    pdVar30 = pdVar27;
    pdVar37 = pdVar34;
    do {
      if (iVar12 < 1) {
        dVar53 = 0.0;
      }
      else {
        dVar53 = 0.0;
        if (iVar12 < 9) {
          iVar14 = 0;
        }
        else {
          iVar24 = iVar22 + 0x78;
          iVar14 = 0;
          pdVar19 = pdVar37;
          do {
            iVar14 = iVar14 + 8;
            pdVar2 = (double *)(iVar24 + -0x78);
            pdVar3 = (double *)(iVar24 + -0x70);
            pdVar4 = (double *)(iVar24 + -0x68);
            dVar44 = (double)VectorSignedToFloat(*(int *)pdVar19,(byte)(in_fpscr >> 0x16) & 3);
            pdVar5 = (double *)(iVar24 + -0x60);
            pdVar6 = (double *)(iVar24 + -0x58);
            pdVar7 = (double *)(iVar24 + -0x50);
            pdVar8 = (double *)(iVar24 + -0x48);
            pdVar9 = (double *)(iVar24 + -0x40);
            HintPreloadData(iVar24);
            dVar45 = (double)VectorSignedToFloat(*(int *)((int)pdVar19 + 4),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            HintPreloadData(iVar24 + 0x20);
            iVar24 = iVar24 + 0x40;
            dVar49 = (double)VectorSignedToFloat(*(int *)(pdVar19 + 1),(byte)(in_fpscr >> 0x16) & 3)
            ;
            dVar38 = (double)VectorSignedToFloat(*(int *)((int)pdVar19 + 0xc),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            dVar40 = (double)VectorSignedToFloat(*(int *)(pdVar19 + 2),(byte)(in_fpscr >> 0x16) & 3)
            ;
            dVar46 = (double)VectorSignedToFloat(*(int *)(pdVar19 + 3),(byte)(in_fpscr >> 0x16) & 3)
            ;
            dVar42 = (double)VectorSignedToFloat(*(int *)((int)pdVar19 + 0x14),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            dVar50 = (double)VectorSignedToFloat(*(int *)((int)pdVar19 + 0x1c),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            dVar53 = dVar53 + dVar44 * *pdVar2 + dVar45 * *pdVar3 + dVar49 * *pdVar4 +
                     dVar38 * *pdVar5 + dVar40 * *pdVar6 + dVar42 * *pdVar7 + dVar46 * *pdVar8 +
                     dVar50 * *pdVar9;
            pdVar19 = pdVar19 + 4;
          } while (iVar14 != (iVar12 - 9U & 0xfffffff8) + 8);
        }
        pdVar19 = (double *)(iVar22 + iVar14 * 8);
        piVar13 = (int *)((int)pdVar34 + (iVar14 + iVar11) * 4);
        do {
          iVar24 = *piVar13;
          piVar13 = piVar13 + 1;
          iVar14 = iVar14 + 1;
          dVar38 = *pdVar19;
          pdVar19 = pdVar19 + 1;
          dVar40 = (double)VectorSignedToFloat(iVar24,(byte)(in_fpscr >> 0x16) & 3);
          dVar53 = dVar53 + dVar40 * dVar38;
        } while (iVar14 < iVar12);
      }
      uVar23 = uVar23 + 1;
      HintPreloadData(pdVar30 + 2);
      dVar54 = dVar54 + dVar53;
      iVar11 = iVar11 + iVar12;
      *pdVar30 = dVar53;
      pdVar30 = pdVar30 + 1;
      pdVar37 = (double *)((int)pdVar37 + __n);
    } while (uVar23 != uVar21);
    if ((int)uVar36 < (int)local_10b8) goto LAB_00380cca;
  }
  param_5 = (uint *)0x0;
LAB_00380fe8:
  if (local_1080 != (int *)0x0 && local_1080 != local_1078) {
    operator_delete__(local_1080);
  }
  return param_5;
}

