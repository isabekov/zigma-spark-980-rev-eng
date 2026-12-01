// rea decompile_all
// name: FUN_002ee688
// address: 0x2ee688
// body: available
// range: 0x2ee688-0x2eebf3 inclusive
// range: 0x2eec00-0x2ef31d inclusive
// range: 0x2ef332-0x2ef337 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002ee688(int param_1,int param_2,int param_3)

{
  bool bVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  ushort uVar10;
  float *pfVar11;
  ushort *puVar12;
  float *pfVar13;
  ushort *puVar14;
  float *pfVar15;
  float *pfVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  float *pfVar20;
  ushort *puVar21;
  ushort *puVar22;
  uint uVar23;
  float fVar24;
  int iVar25;
  int iVar26;
  float *pfVar27;
  float *pfVar28;
  ushort *puVar29;
  uint uVar30;
  int iVar31;
  float *pfVar32;
  uint uVar33;
  float *pfVar34;
  uint uVar35;
  int iVar36;
  ushort *puVar37;
  float *pfVar38;
  bool bVar39;
  uint in_fpscr;
  double in_d0;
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
  double dVar56;
  double dVar57;
  double dVar58;
  double dVar59;
  double dVar60;
  double dVar61;
  double dVar62;
  double dVar63;
  double dVar64;
  double dVar65;
  double dVar66;
  double dVar67;
  double dVar68;
  double dVar69;
  double dVar70;
  double dVar71;
  double dVar72;
  double dVar73;
  double dVar74;
  float fVar75;
  float fVar76;
  float fVar77;
  float fVar78;
  float fVar79;
  float fVar80;
  float fVar81;
  float fVar82;
  float fVar83;
  double dVar84;
  double dVar85;
  double dVar86;
  double dVar87;
  double dVar88;
  double dVar89;
  double dVar90;
  double dVar91;
  double dVar92;
  float *local_10e0;
  ushort *local_10d8;
  int local_10d4;
  ushort *local_10c8;
  int local_10c0;
  int local_10bc;
  int local_10b8;
  float *local_10b4;
  ushort *local_10b0;
  int local_10a8;
  int local_10a0;
  ushort *local_1098;
  int local_1094;
  int local_1090;
  float *local_108c;
  float local_1060 [1031];
  
  uVar33 = *(uint *)(param_1 + 0x30);
  if (*(int *)(param_3 + 8) < 2) {
    uVar18 = 0;
  }
  else {
    uVar18 = *(uint *)(param_3 + 0x30);
  }
  puVar22 = *(ushort **)(param_1 + 0x10);
  uVar30 = *(uint *)(param_2 + 0x30);
  if (1 < *(int *)(param_3 + 8)) {
    uVar18 = uVar18 >> 2;
  }
  uVar23 = uVar33 >> 1;
  local_1094 = *(int *)(param_2 + 0x10);
  iVar36 = **(int **)(param_1 + 0x28);
  pfVar15 = *(float **)(param_3 + 0x10);
  iVar19 = (*(int **)(param_1 + 0x28))[1];
  uVar35 = iVar36 * 4;
  iVar17 = 0;
  if (pfVar15 != (float *)0x0) {
    iVar17 = *(int *)(param_3 + 0xc) - iVar19;
  }
  bVar1 = iVar17 < 0 != (pfVar15 != (float *)0x0 && SBORROW4(*(int *)(param_3 + 0xc),iVar19));
  if (bVar1) {
    uVar35 = iVar36 * 0x14;
  }
  if (uVar35 < 0x1009) {
    bVar39 = false;
    pfVar13 = local_1060;
  }
  else {
    pfVar13 = operator_new__(uVar35);
    bVar39 = pfVar13 != local_1060;
  }
  if (pfVar15 == (float *)0x0) {
LAB_002eec98:
    if (0 < iVar19) {
      uVar33 = uVar33 & 0xfffffffe;
      uVar18 = iVar36 - 9U & 0xfffffff8;
      uVar30 = uVar30 & 0xfffffffc;
      local_10a8 = local_1094 + 0x10;
      local_10b8 = 0;
      local_10b0 = puVar22;
      do {
        if (0 < iVar36) {
          if (iVar36 < 9) {
            iVar17 = 0;
          }
          else {
            iVar17 = 0;
            puVar37 = local_10b0;
            pfVar15 = pfVar13 + 0x11;
            do {
              iVar17 = iVar17 + 8;
              HintPreloadData(pfVar15);
              fVar24 = (float)VectorUnsignedToFloat((uint)*puVar37,(byte)(in_fpscr >> 0x16) & 3);
              fVar82 = (float)VectorUnsignedToFloat
                                        ((uint)puVar37[uVar23],(byte)(in_fpscr >> 0x16) & 3);
              fVar75 = (float)VectorUnsignedToFloat
                                        ((uint)puVar37[uVar23 * 2],(byte)(in_fpscr >> 0x16) & 3);
              fVar83 = (float)VectorUnsignedToFloat
                                        ((uint)puVar37[uVar23 * 3],(byte)(in_fpscr >> 0x16) & 3);
              fVar81 = (float)VectorUnsignedToFloat
                                        ((uint)puVar37[uVar23 * 4],(byte)(in_fpscr >> 0x16) & 3);
              puVar21 = puVar37 + uVar23 * 6;
              fVar76 = (float)VectorUnsignedToFloat
                                        ((uint)puVar37[uVar23 * 5],(byte)(in_fpscr >> 0x16) & 3);
              uVar10 = puVar37[uVar23 * 7];
              puVar37 = puVar37 + uVar23 * 8;
              fVar77 = (float)VectorUnsignedToFloat((uint)*puVar21,(byte)(in_fpscr >> 0x16) & 3);
              pfVar15[-0x11] = fVar24;
              pfVar15[-0x10] = fVar82;
              pfVar15[-0xf] = fVar75;
              fVar24 = (float)VectorUnsignedToFloat((uint)uVar10,(byte)(in_fpscr >> 0x16) & 3);
              pfVar15[-0xe] = fVar83;
              pfVar15[-0xd] = fVar81;
              pfVar15[-0xc] = fVar76;
              pfVar15[-0xb] = fVar77;
              pfVar15[-10] = fVar24;
              pfVar15 = pfVar15 + 8;
            } while (iVar17 != uVar18 + 8);
          }
          puVar37 = puVar22 + iVar17 * uVar23 + local_10b8;
          pfVar15 = pfVar13 + iVar17;
          do {
            uVar10 = *puVar37;
            iVar17 = iVar17 + 1;
            puVar37 = puVar37 + uVar23;
            fVar24 = (float)VectorUnsignedToFloat((uint)uVar10,(byte)(in_fpscr >> 0x16) & 3);
            *pfVar15 = fVar24;
            pfVar15 = pfVar15 + 1;
          } while (iVar17 < iVar36);
        }
        if (local_10b8 < iVar19 + -3) {
          local_10d4 = local_10b8;
          local_10d8 = local_10b0;
          iVar17 = local_10a8;
          do {
            dVar47 = 0.0;
            dVar56 = dVar47;
            dVar65 = dVar47;
            dVar74 = dVar47;
            if (0 < iVar36) {
              if (iVar36 < 9) {
                iVar26 = 0;
                puVar37 = local_10d8;
              }
              else {
                iVar26 = 0;
                puVar21 = (ushort *)((int)local_10d8 + uVar33);
                pfVar15 = pfVar13 + 9;
                puVar12 = local_10d8;
                do {
                  iVar26 = iVar26 + 8;
                  dVar66 = (double)pfVar15[-9];
                  dVar57 = (double)VectorSignedToFloat((uint)*puVar12,(byte)(in_fpscr >> 0x16) & 3);
                  iVar25 = uVar33 * 5;
                  dVar85 = (double)VectorSignedToFloat((uint)puVar12[1],(byte)(in_fpscr >> 0x16) & 3
                                                      );
                  dVar84 = (double)VectorSignedToFloat((uint)puVar12[2],(byte)(in_fpscr >> 0x16) & 3
                                                      );
                  iVar31 = uVar33 * 7;
                  dVar48 = (double)VectorSignedToFloat((uint)puVar12[3],(byte)(in_fpscr >> 0x16) & 3
                                                      );
                  dVar58 = (double)pfVar15[-8];
                  dVar67 = (double)VectorSignedToFloat((uint)*puVar21,(byte)(in_fpscr >> 0x16) & 3);
                  dVar86 = (double)VectorSignedToFloat((uint)puVar21[1],(byte)(in_fpscr >> 0x16) & 3
                                                      );
                  dVar40 = (double)VectorSignedToFloat((uint)puVar21[2],(byte)(in_fpscr >> 0x16) & 3
                                                      );
                  dVar49 = (double)VectorSignedToFloat((uint)puVar21[3],(byte)(in_fpscr >> 0x16) & 3
                                                      );
                  dVar68 = (double)pfVar15[-7];
                  dVar59 = (double)VectorSignedToFloat((uint)puVar12[uVar33],
                                                       (byte)(in_fpscr >> 0x16) & 3);
                  dVar87 = (double)VectorSignedToFloat((uint)puVar12[uVar33 + 1],
                                                       (byte)(in_fpscr >> 0x16) & 3);
                  dVar41 = (double)VectorSignedToFloat((uint)puVar12[uVar33 + 2],
                                                       (byte)(in_fpscr >> 0x16) & 3);
                  dVar50 = (double)VectorSignedToFloat((uint)puVar12[uVar33 + 3],
                                                       (byte)(in_fpscr >> 0x16) & 3);
                  dVar60 = (double)pfVar15[-6];
                  dVar42 = (double)VectorSignedToFloat((uint)puVar21[uVar33 + 2],
                                                       (byte)(in_fpscr >> 0x16) & 3);
                  dVar69 = (double)VectorSignedToFloat((uint)puVar21[uVar33],
                                                       (byte)(in_fpscr >> 0x16) & 3);
                  dVar51 = (double)VectorSignedToFloat((uint)puVar21[uVar33 + 3],
                                                       (byte)(in_fpscr >> 0x16) & 3);
                  dVar88 = (double)VectorSignedToFloat((uint)puVar21[uVar33 + 1],
                                                       (byte)(in_fpscr >> 0x16) & 3);
                  puVar37 = puVar12 + uVar33 * 4;
                  dVar70 = (double)pfVar15[-5];
                  dVar89 = (double)VectorSignedToFloat((uint)puVar12[uVar33 * 2],
                                                       (byte)(in_fpscr >> 0x16) & 3);
                  dVar43 = (double)VectorSignedToFloat((uint)puVar12[uVar33 * 2 + 1],
                                                       (byte)(in_fpscr >> 0x16) & 3);
                  dVar61 = (double)VectorSignedToFloat((uint)puVar12[uVar33 * 2 + 3],
                                                       (byte)(in_fpscr >> 0x16) & 3);
                  dVar52 = (double)VectorSignedToFloat((uint)puVar12[uVar33 * 2 + 2],
                                                       (byte)(in_fpscr >> 0x16) & 3);
                  dVar62 = (double)VectorSignedToFloat((uint)puVar21[uVar33 * 2 + 1],
                                                       (byte)(in_fpscr >> 0x16) & 3);
                  dVar71 = (double)pfVar15[-4];
                  dVar90 = (double)VectorSignedToFloat((uint)puVar21[uVar33 * 2],
                                                       (byte)(in_fpscr >> 0x16) & 3);
                  HintPreloadData(pfVar15);
                  dVar44 = (double)VectorSignedToFloat((uint)puVar21[uVar33 * 2 + 2],
                                                       (byte)(in_fpscr >> 0x16) & 3);
                  dVar53 = (double)VectorSignedToFloat((uint)puVar21[uVar33 * 2 + 3],
                                                       (byte)(in_fpscr >> 0x16) & 3);
                  dVar63 = (double)pfVar15[-3];
                  dVar91 = (double)VectorSignedToFloat((uint)*(ushort *)((int)puVar21 + uVar33 * 5),
                                                       (byte)(in_fpscr >> 0x16) & 3);
                  dVar45 = (double)VectorSignedToFloat((uint)*(ushort *)((int)puVar21 + iVar25 + 4),
                                                       (byte)(in_fpscr >> 0x16) & 3);
                  dVar54 = (double)VectorSignedToFloat((uint)*(ushort *)((int)puVar21 + iVar25 + 6),
                                                       (byte)(in_fpscr >> 0x16) & 3);
                  dVar72 = (double)VectorSignedToFloat((uint)*(ushort *)((int)puVar21 + iVar25 + 2),
                                                       (byte)(in_fpscr >> 0x16) & 3);
                  dVar73 = (double)pfVar15[-2];
                  dVar92 = (double)VectorSignedToFloat((uint)*(ushort *)((int)puVar12 + uVar33 * 7),
                                                       (byte)(in_fpscr >> 0x16) & 3);
                  dVar46 = (double)VectorSignedToFloat((uint)*(ushort *)((int)puVar12 + iVar31 + 2),
                                                       (byte)(in_fpscr >> 0x16) & 3);
                  dVar55 = (double)VectorSignedToFloat((uint)*(ushort *)((int)puVar12 + iVar31 + 4),
                                                       (byte)(in_fpscr >> 0x16) & 3);
                  dVar64 = (double)VectorSignedToFloat((uint)*(ushort *)((int)puVar12 + iVar31 + 6),
                                                       (byte)(in_fpscr >> 0x16) & 3);
                  dVar47 = dVar47 + dVar57 * dVar66 + dVar67 * dVar58 + dVar59 * dVar68 +
                           dVar69 * dVar60 + dVar89 * dVar70 + dVar90 * dVar71 + dVar91 * dVar63 +
                           dVar92 * dVar73;
                  dVar56 = dVar56 + dVar85 * dVar66 + dVar86 * dVar58 + dVar87 * dVar68 +
                           dVar88 * dVar60 + dVar43 * dVar70 + dVar62 * dVar71 + dVar72 * dVar63 +
                           dVar46 * dVar73;
                  dVar65 = dVar65 + dVar84 * dVar66 + dVar40 * dVar58 + dVar41 * dVar68 +
                           dVar42 * dVar60 + dVar52 * dVar70 + dVar44 * dVar71 + dVar45 * dVar63 +
                           dVar55 * dVar73;
                  dVar74 = dVar74 + dVar48 * dVar66 + dVar49 * dVar58 + dVar50 * dVar68 +
                           dVar51 * dVar60 + dVar61 * dVar70 + dVar53 * dVar71 + dVar54 * dVar63 +
                           dVar64 * dVar73;
                  puVar21 = puVar21 + uVar33 * 4;
                  pfVar15 = pfVar15 + 8;
                  puVar12 = puVar37;
                } while (iVar26 != uVar18 + 8);
              }
              pfVar15 = pfVar13 + iVar26;
              do {
                iVar26 = iVar26 + 1;
                fVar24 = *pfVar15;
                pfVar15 = pfVar15 + 1;
                dVar41 = (double)fVar24;
                dVar40 = (double)VectorSignedToFloat((uint)*puVar37,(byte)(in_fpscr >> 0x16) & 3);
                puVar21 = puVar37 + 2;
                dVar84 = (double)VectorSignedToFloat((uint)puVar37[1],(byte)(in_fpscr >> 0x16) & 3);
                dVar47 = dVar47 + dVar40 * dVar41;
                puVar12 = puVar37 + 3;
                puVar37 = (ushort *)((int)puVar37 + uVar33);
                dVar40 = (double)VectorSignedToFloat((uint)*puVar21,(byte)(in_fpscr >> 0x16) & 3);
                dVar56 = dVar56 + dVar84 * dVar41;
                dVar65 = dVar65 + dVar40 * dVar41;
                dVar84 = (double)VectorSignedToFloat((uint)*puVar12,(byte)(in_fpscr >> 0x16) & 3);
                dVar74 = dVar74 + dVar84 * dVar41;
              } while (iVar26 < iVar36);
            }
            local_10d8 = local_10d8 + 4;
            HintPreloadData(iVar17);
            local_10d4 = local_10d4 + 4;
            HintPreloadData(iVar17 + 4);
            HintPreloadData(iVar17 + 8);
            *(float *)(iVar17 + -0x10) = (float)(in_d0 * dVar47);
            *(float *)(iVar17 + -0xc) = (float)(in_d0 * dVar56);
            *(float *)(iVar17 + -8) = (float)(in_d0 * dVar65);
            HintPreloadData(iVar17 + 0xc);
            *(float *)(iVar17 + -4) = (float)(in_d0 * dVar74);
            iVar17 = iVar17 + 0x10;
          } while (local_10d4 < iVar19 + -3);
          iVar17 = ((iVar19 + -4) - local_10b8 & 0xfffffffcU) + local_10b8 + 4;
        }
        else {
          iVar17 = local_10b8;
        }
        if (iVar17 < iVar19) {
          local_10e0 = (float *)(local_1094 + iVar17 * 4);
          puVar37 = puVar22 + iVar17;
          do {
            dVar56 = 0.0;
            if (0 < iVar36) {
              if (iVar36 < 9) {
                iVar26 = 0;
                puVar21 = puVar37;
              }
              else {
                puVar14 = (ushort *)((int)puVar37 + uVar33);
                iVar26 = 0;
                pfVar15 = pfVar13 + 0x13;
                puVar12 = puVar37;
                do {
                  puVar29 = (ushort *)((int)puVar14 + uVar33 * 5);
                  pfVar20 = pfVar15 + -0x13;
                  iVar26 = iVar26 + 8;
                  pfVar11 = pfVar15 + -0x12;
                  pfVar34 = pfVar15 + -0x11;
                  dVar74 = (double)VectorSignedToFloat((uint)*puVar12,(byte)(in_fpscr >> 0x16) & 3);
                  dVar47 = (double)VectorSignedToFloat((uint)*puVar14,(byte)(in_fpscr >> 0x16) & 3);
                  pfVar16 = pfVar15 + -0x10;
                  dVar40 = (double)VectorSignedToFloat((uint)puVar12[uVar33],
                                                       (byte)(in_fpscr >> 0x16) & 3);
                  dVar43 = (double)VectorSignedToFloat((uint)puVar14[uVar33],
                                                       (byte)(in_fpscr >> 0x16) & 3);
                  pfVar28 = pfVar15 + -0xf;
                  dVar42 = (double)VectorSignedToFloat((uint)puVar12[uVar33 * 2],
                                                       (byte)(in_fpscr >> 0x16) & 3);
                  puVar21 = puVar14 + uVar33 * 2;
                  puVar14 = puVar14 + uVar33 * 4;
                  pfVar8 = pfVar15 + -0xe;
                  pfVar9 = pfVar15 + -0xd;
                  dVar65 = (double)VectorSignedToFloat((uint)*puVar21,(byte)(in_fpscr >> 0x16) & 3);
                  dVar84 = (double)VectorSignedToFloat((uint)*puVar29,(byte)(in_fpscr >> 0x16) & 3);
                  pfVar2 = pfVar15 + -0xc;
                  HintPreloadData(pfVar15);
                  pfVar15 = pfVar15 + 8;
                  dVar41 = (double)VectorSignedToFloat((uint)*(ushort *)((int)puVar12 + uVar33 * 7),
                                                       (byte)(in_fpscr >> 0x16) & 3);
                  dVar56 = dVar56 + dVar74 * (double)*pfVar20 + dVar47 * (double)*pfVar11 +
                           dVar40 * (double)*pfVar34 + dVar43 * (double)*pfVar16 +
                           dVar42 * (double)*pfVar28 + dVar65 * (double)*pfVar8 +
                           dVar84 * (double)*pfVar9 + dVar41 * (double)*pfVar2;
                  puVar21 = puVar12 + uVar33 * 4;
                  puVar12 = puVar12 + uVar33 * 4;
                } while (iVar26 != uVar18 + 8);
              }
              pfVar15 = pfVar13 + iVar26;
              do {
                uVar10 = *puVar21;
                iVar26 = iVar26 + 1;
                fVar24 = *pfVar15;
                pfVar15 = pfVar15 + 1;
                puVar21 = (ushort *)((int)puVar21 + uVar33);
                dVar65 = (double)VectorSignedToFloat((uint)uVar10,(byte)(in_fpscr >> 0x16) & 3);
                dVar56 = dVar56 + dVar65 * (double)fVar24;
              } while (iVar26 < iVar36);
            }
            iVar17 = iVar17 + 1;
            puVar37 = puVar37 + 1;
            *local_10e0 = (float)(in_d0 * dVar56);
            local_10e0 = local_10e0 + 1;
          } while (iVar17 != iVar19);
        }
        local_1094 = local_1094 + uVar30;
        local_10b8 = local_10b8 + 1;
        local_10b0 = local_10b0 + 1;
        local_10a8 = local_10a8 + uVar30 + 4;
      } while (local_10b8 != iVar19);
    }
  }
  else {
    if (bVar1) {
      pfVar20 = pfVar13 + iVar36;
      if (0 < iVar36) {
        if (iVar36 < 3) {
          iVar17 = 0;
        }
        else {
          iVar17 = 0;
          pfVar11 = pfVar15;
          pfVar34 = pfVar20;
          do {
            fVar24 = *pfVar11;
            pfVar16 = pfVar11 + uVar18;
            iVar17 = iVar17 + 2;
            HintPreloadData(pfVar34 + 0x33);
            pfVar11 = pfVar16 + uVar18;
            pfVar34[3] = fVar24;
            pfVar34[2] = fVar24;
            pfVar34[1] = fVar24;
            *pfVar34 = fVar24;
            fVar24 = *pfVar16;
            pfVar34[7] = fVar24;
            pfVar34[6] = fVar24;
            pfVar34[5] = fVar24;
            pfVar34[4] = fVar24;
            pfVar34 = pfVar34 + 8;
          } while (iVar17 != (iVar36 - 3U & 0xfffffffe) + 2);
        }
        pfVar15 = (float *)(iVar17 * uVar18 * 4 + (int)pfVar15);
        pfVar11 = pfVar20 + iVar17 * 4;
        do {
          fVar24 = *pfVar15;
          iVar17 = iVar17 + 1;
          pfVar15 = pfVar15 + uVar18;
          pfVar11[3] = fVar24;
          pfVar11[2] = fVar24;
          pfVar11[1] = fVar24;
          *pfVar11 = fVar24;
          pfVar11 = pfVar11 + 4;
        } while (iVar17 < iVar36);
      }
      if (uVar18 != 0) {
        uVar18 = 4;
      }
      pfVar15 = pfVar20;
      if (pfVar20 == (float *)0x0) goto LAB_002eec98;
    }
    else {
      pfVar20 = pfVar15;
      pfVar15 = (float *)0x0;
    }
    if (0 < iVar19) {
      uVar33 = uVar33 & 0xfffffffe;
      uVar30 = uVar30 & 0xfffffffc;
      pfVar11 = pfVar13 + iVar36;
      iVar17 = iVar19 + -3;
      local_1090 = local_1094 + 0x40;
      local_10a0 = 0;
      local_1098 = puVar22;
      local_108c = pfVar20;
      if (pfVar15 == (float *)0x0) goto LAB_002eec00;
LAB_002ee82c:
      if (0 < iVar36) {
        pfVar34 = pfVar15;
        pfVar16 = pfVar13;
        puVar37 = local_1098;
        do {
          uVar10 = *puVar37;
          puVar37 = puVar37 + uVar23;
          fVar24 = *pfVar34;
          pfVar34 = pfVar34 + uVar18;
          fVar82 = (float)VectorSignedToFloat((uint)uVar10,(byte)(in_fpscr >> 0x16) & 3);
          *pfVar16 = fVar82 - fVar24;
          pfVar16 = pfVar16 + 1;
        } while (pfVar16 != pfVar11);
      }
LAB_002ee85a:
      if (iVar17 <= local_10a0) goto LAB_002eec3a;
LAB_002ee864:
      iVar31 = local_10a0 << 2;
      iVar26 = local_1090;
      iVar25 = local_10a0;
      puVar37 = local_1098;
      do {
        if (pfVar15 == (float *)0x0) {
          pfVar34 = (float *)((int)pfVar20 + iVar31);
          if (0 < iVar36) goto LAB_002ee898;
LAB_002eec64:
          dVar47 = 0.0;
          dVar56 = dVar47;
          dVar65 = dVar47;
          dVar74 = dVar47;
        }
        else {
          pfVar34 = pfVar15;
          if (iVar36 < 1) goto LAB_002eec64;
LAB_002ee898:
          dVar47 = 0.0;
          pfVar16 = pfVar13;
          puVar21 = puVar37;
          dVar56 = dVar47;
          dVar65 = dVar47;
          dVar74 = dVar47;
          do {
            fVar82 = *pfVar34;
            pfVar28 = pfVar34 + 1;
            pfVar8 = pfVar34 + 2;
            pfVar9 = pfVar34 + 3;
            pfVar34 = pfVar34 + uVar18;
            fVar24 = (float)VectorSignedToFloat((uint)*puVar21,(byte)(in_fpscr >> 0x16) & 3);
            fVar83 = *pfVar16;
            pfVar16 = pfVar16 + 1;
            puVar12 = puVar21 + 2;
            fVar75 = (float)VectorSignedToFloat((uint)puVar21[1],(byte)(in_fpscr >> 0x16) & 3);
            dVar84 = (double)fVar83;
            puVar14 = puVar21 + 3;
            puVar21 = (ushort *)((int)puVar21 + uVar33);
            fVar83 = (float)VectorSignedToFloat((uint)*puVar12,(byte)(in_fpscr >> 0x16) & 3);
            fVar81 = (float)VectorSignedToFloat((uint)*puVar14,(byte)(in_fpscr >> 0x16) & 3);
            dVar47 = dVar47 + (double)(fVar24 - fVar82) * dVar84;
            dVar56 = dVar56 + (double)(fVar75 - *pfVar28) * dVar84;
            dVar65 = dVar65 + (double)(fVar83 - *pfVar8) * dVar84;
            dVar74 = dVar74 + (double)(fVar81 - *pfVar9) * dVar84;
          } while (pfVar16 != pfVar11);
        }
        iVar25 = iVar25 + 4;
        HintPreloadData(iVar26);
        iVar31 = iVar31 + 0x10;
        puVar37 = puVar37 + 4;
        *(float *)(iVar26 + -0x40) = (float)(in_d0 * dVar47);
        *(float *)(iVar26 + -0x3c) = (float)(in_d0 * dVar56);
        *(float *)(iVar26 + -0x38) = (float)(in_d0 * dVar65);
        *(float *)(iVar26 + -0x34) = (float)(in_d0 * dVar74);
        iVar26 = iVar26 + 0x10;
      } while (iVar25 < iVar17);
      local_10c0 = ((iVar19 + -4) - local_10a0 & 0xfffffffcU) + local_10a0 + 4;
      do {
        if (local_10c0 < iVar19) {
          local_10bc = local_10c0 * 4;
          local_10c8 = puVar22 + local_10c0;
          local_10b4 = (float *)(local_1094 + local_10bc);
          do {
            if (pfVar15 == (float *)0x0) {
              pfVar34 = (float *)((int)pfVar20 + local_10bc);
              if (0 < iVar36) goto LAB_002ee9bc;
LAB_002eec4e:
              dVar56 = 0.0;
            }
            else {
              pfVar34 = pfVar15;
              if (iVar36 < 1) goto LAB_002eec4e;
LAB_002ee9bc:
              if (iVar36 < 9) {
                dVar56 = 0.0;
                iVar26 = 0;
                puVar37 = local_10c8;
              }
              else {
                pfVar28 = pfVar34 + uVar18;
                dVar56 = 0.0;
                pfVar16 = pfVar13 + 0xf;
                puVar12 = (ushort *)((int)local_10c8 + uVar33);
                iVar26 = 0;
                puVar21 = local_10c8;
                do {
                  pfVar32 = pfVar28 + uVar18 * 2;
                  fVar77 = *pfVar34;
                  pfVar38 = pfVar34 + uVar18 * 2;
                  fVar80 = *pfVar28;
                  pfVar8 = pfVar16 + -0xf;
                  iVar26 = iVar26 + 8;
                  puVar37 = (ushort *)((int)puVar12 + uVar33 * 5);
                  fVar83 = (float)VectorSignedToFloat((uint)*puVar21,(byte)(in_fpscr >> 0x16) & 3);
                  pfVar28 = pfVar28 + uVar18 * 8;
                  pfVar9 = pfVar16 + -0xe;
                  fVar78 = (float)VectorSignedToFloat((uint)*puVar12,(byte)(in_fpscr >> 0x16) & 3);
                  fVar82 = (float)VectorSignedToFloat((uint)puVar21[uVar33],
                                                      (byte)(in_fpscr >> 0x16) & 3);
                  pfVar2 = pfVar16 + -0xd;
                  fVar81 = (float)VectorSignedToFloat((uint)puVar12[uVar33],
                                                      (byte)(in_fpscr >> 0x16) & 3);
                  pfVar3 = pfVar16 + -0xc;
                  pfVar27 = pfVar38 + uVar18 * 2;
                  fVar24 = (float)VectorSignedToFloat((uint)puVar21[uVar33 * 2],
                                                      (byte)(in_fpscr >> 0x16) & 3);
                  pfVar4 = pfVar16 + -0xb;
                  fVar75 = (float)VectorSignedToFloat((uint)puVar12[uVar33 * 2],
                                                      (byte)(in_fpscr >> 0x16) & 3);
                  pfVar5 = pfVar16 + -10;
                  pfVar34 = pfVar27 + uVar18 * 3 + uVar18;
                  puVar12 = puVar12 + uVar33 * 4;
                  fVar76 = (float)VectorSignedToFloat((uint)*puVar37,(byte)(in_fpscr >> 0x16) & 3);
                  puVar37 = puVar21 + uVar33 * 4;
                  pfVar6 = pfVar16 + -9;
                  fVar79 = (float)VectorSignedToFloat((uint)*(ushort *)((int)puVar21 + uVar33 * 7),
                                                      (byte)(in_fpscr >> 0x16) & 3);
                  pfVar7 = pfVar16 + -8;
                  HintPreloadData(pfVar16);
                  pfVar16 = pfVar16 + 8;
                  dVar56 = dVar56 + (double)(fVar83 - fVar77) * (double)*pfVar8 +
                           (double)(fVar78 - fVar80) * (double)*pfVar9 +
                           (double)(fVar82 - *pfVar38) * (double)*pfVar2 +
                           (double)(fVar81 - *pfVar32) * (double)*pfVar3 +
                           (double)(fVar24 - *pfVar27) * (double)*pfVar4 +
                           (double)(fVar75 - pfVar32[uVar18 * 2]) * (double)*pfVar5 +
                           (double)(fVar76 - (pfVar32 + uVar18 * 2)[uVar18]) * (double)*pfVar6 +
                           (double)(fVar79 - pfVar27[uVar18 * 3]) * (double)*pfVar7;
                  puVar21 = puVar37;
                } while (iVar26 != (iVar36 - 9U & 0xfffffff8) + 8);
              }
              pfVar16 = pfVar13 + iVar26;
              do {
                uVar10 = *puVar37;
                iVar26 = iVar26 + 1;
                fVar75 = *pfVar34;
                fVar24 = *pfVar16;
                pfVar16 = pfVar16 + 1;
                puVar37 = (ushort *)((int)puVar37 + uVar33);
                pfVar34 = pfVar34 + uVar18;
                fVar82 = (float)VectorSignedToFloat((uint)uVar10,(byte)(in_fpscr >> 0x16) & 3);
                dVar56 = dVar56 + (double)(fVar82 - fVar75) * (double)fVar24;
              } while (iVar26 < iVar36);
            }
            local_10bc = local_10bc + 4;
            local_10c0 = local_10c0 + 1;
            local_10c8 = local_10c8 + 1;
            *local_10b4 = (float)(in_d0 * dVar56);
            local_10b4 = local_10b4 + 1;
          } while (local_10c0 != iVar19);
        }
        local_1094 = local_1094 + uVar30;
        local_10a0 = local_10a0 + 1;
        local_1098 = local_1098 + 1;
        local_108c = local_108c + 1;
        local_1090 = local_1090 + uVar30 + 4;
        if (local_10a0 == iVar19) break;
        if (pfVar15 != (float *)0x0) goto LAB_002ee82c;
LAB_002eec00:
        if (iVar36 < 1) goto LAB_002ee85a;
        pfVar34 = pfVar13;
        pfVar16 = local_108c;
        puVar37 = local_1098;
        do {
          uVar10 = *puVar37;
          puVar37 = puVar37 + uVar23;
          fVar24 = *pfVar16;
          pfVar16 = pfVar16 + uVar18;
          fVar82 = (float)VectorSignedToFloat((uint)uVar10,(byte)(in_fpscr >> 0x16) & 3);
          *pfVar34 = fVar82 - fVar24;
          pfVar34 = pfVar34 + 1;
        } while (pfVar34 != pfVar11);
        if (local_10a0 < iVar17) goto LAB_002ee864;
LAB_002eec3a:
        local_10c0 = local_10a0;
      } while( true );
    }
  }
  if (bVar39) {
    operator_delete__(pfVar13);
  }
  return;
}

