// rea decompile_all
// name: FUN_0032b424
// address: 0x32b424
// body: available
// range: 0x32b424-0x32b555 inclusive
// range: 0x32b55c-0x32bb2b inclusive
// range: 0x32bb30-0x32be5b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0032b424(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined2 uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int *piVar20;
  int iVar21;
  short *psVar22;
  uint uVar23;
  int iVar24;
  short *psVar25;
  undefined2 *puVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  undefined2 *puVar31;
  int iVar32;
  bool bVar33;
  bool bVar34;
  bool bVar35;
  bool bVar36;
  uint in_fpscr;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  undefined2 *local_b4;
  undefined2 *local_a8;
  int local_a4;
  int local_8c;
  int local_80;
  int local_7c;
  uint local_6c;
  
  iVar21 = *(int *)(param_1 + 0x74);
  iVar13 = *(int *)(param_1 + 0x78);
  iVar3 = iVar13 * iVar21;
  iVar27 = **(int **)(param_1 + 0x2c);
  iVar4 = (*(int **)(param_1 + 0x2c))[1];
  uVar23 = (*(uint *)(param_1 + 4) & 0xfff) >> 3;
  iVar29 = uVar23 + 1;
  fVar42 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
  iVar30 = iVar4 * iVar29;
  iVar4 = __aeabi_idiv(iVar4,iVar21);
  iVar6 = *(int *)(param_1 + 0x34);
  iVar7 = *(int *)(*(int *)(param_1 + 100) + 4) * iVar29;
  local_6c = (uint)(iVar21 == 2 && iVar13 == 2);
  if (iVar21 == 2 && iVar13 == 2) {
    local_6c = uVar23 - 2;
    bVar33 = iVar29 == 1;
    uVar2 = 1;
    if (!bVar33) {
      uVar2 = local_6c;
    }
    bVar35 = local_6c == 1;
    if (uVar2 == 0 || (bVar33 || bVar35)) {
      local_6c = 1;
    }
    if (uVar2 != 0 && (!bVar33 && !bVar35)) {
      local_6c = 0;
    }
  }
  iVar14 = param_2[1];
  iVar28 = *param_2;
  if (iVar14 <= iVar28) {
    return;
  }
  local_7c = iVar28 + 1;
  local_8c = iVar13 * local_7c;
  iVar15 = *(int *)(param_1 + 0x6c);
  iVar16 = local_8c - iVar13;
  iVar8 = iVar3 + -3;
  iVar9 = iVar3 + -7;
  local_80 = iVar27 - iVar16;
  local_a4 = iVar16 * iVar6 + iVar29 * -2;
  iVar16 = iVar16 - local_8c;
  bVar35 = SBORROW4(iVar8,-0x7ffffffc);
  iVar1 = iVar3 + 0x7ffffff9;
  bVar33 = iVar8 == -0x7ffffffc;
  if (-0x7ffffffd < iVar8) {
    bVar35 = SBORROW4(iVar9,4);
    iVar1 = iVar3 + -0xb;
    bVar33 = iVar9 == 4;
  }
  local_a8 = (undefined2 *)(iVar15 * iVar28 + *(int *)(param_1 + 0x4c));
  do {
    iVar28 = iVar29 * iVar4;
    if (iVar27 < local_8c) {
      iVar28 = 0;
    }
    if (local_8c + iVar16 < iVar27) {
      iVar10 = uVar23 * 2 + 2 + local_a4;
      iVar17 = *(int *)(param_1 + 0x14);
      if (local_6c == 0) {
        if (iVar28 < 1) {
          iVar28 = 0;
        }
        else {
          piVar20 = (int *)(*(int *)(param_1 + 0x80) + -4);
          puVar26 = local_a8;
          do {
            piVar20 = piVar20 + 1;
            iVar18 = iVar10 + *piVar20 * 2 + iVar17;
            if (iVar8 < 1) {
              fVar43 = 0.0;
              iVar32 = 0;
            }
            else {
              if (bVar33 || iVar1 < 0 != bVar35) {
                fVar43 = 0.0;
                iVar32 = 0;
              }
              else {
                fVar43 = 0.0;
                iVar32 = 0;
                iVar24 = *(int *)(param_1 + 0x7c) + 0x6c;
                do {
                  iVar11 = iVar32 + 0xc;
                  HintPreloadData(iVar24);
                  iVar32 = iVar32 + 8;
                  fVar39 = (float)VectorSignedToFloat((int)*(short *)(iVar18 + *(int *)(iVar24 + 
                                                  -100) * 2) +
                                                  (int)*(short *)(iVar18 + *(int *)(iVar24 + -0x6c)
                                                                           * 2) +
                                                  (int)*(short *)(iVar18 + *(int *)(iVar24 + -0x68)
                                                                           * 2) +
                                                  (int)*(short *)(iVar18 + *(int *)(iVar24 + -0x60)
                                                                           * 2),
                                                  (byte)(in_fpscr >> 0x16) & 3);
                  fVar44 = (float)VectorSignedToFloat((int)*(short *)(iVar18 + *(int *)(iVar24 + 
                                                  -0x58) * 2) +
                                                  (int)*(short *)(iVar18 + *(int *)(iVar24 + -0x5c)
                                                                           * 2) +
                                                  (int)*(short *)(iVar18 + *(int *)(iVar24 + -0x54)
                                                                           * 2) +
                                                  (int)*(short *)(iVar18 + *(int *)(iVar24 + -0x50)
                                                                           * 2),
                                                  (byte)(in_fpscr >> 0x16) & 3);
                  fVar43 = fVar44 + fVar39 + fVar43;
                  iVar24 = iVar24 + 0x20;
                } while (iVar11 < iVar9);
              }
              piVar5 = (int *)(*(int *)(param_1 + 0x7c) + iVar32 * 4);
              do {
                iVar32 = iVar32 + 4;
                fVar39 = (float)VectorSignedToFloat((int)*(short *)(iVar18 + piVar5[1] * 2) +
                                                    (int)*(short *)(iVar18 + *piVar5 * 2) +
                                                    (int)*(short *)(iVar18 + piVar5[2] * 2) +
                                                    (int)*(short *)(iVar18 + piVar5[3] * 2),
                                                    (byte)(in_fpscr >> 0x16) & 3);
                fVar43 = fVar43 + fVar39;
                piVar5 = piVar5 + 4;
              } while (iVar32 < iVar8);
              iVar32 = (iVar3 - 4U & 0xfffffffc) + 4;
            }
            if (iVar32 < iVar3) {
              iVar11 = iVar32 + 1;
              bVar36 = SBORROW4(iVar3,-0x7ffffff9);
              iVar24 = iVar3 + 0x7ffffff9;
              bVar34 = iVar3 == -0x7ffffff9;
              if (-0x7ffffffa < iVar3) {
                bVar36 = SBORROW4(iVar9,iVar11);
                iVar24 = iVar9 - iVar11;
                bVar34 = iVar9 == iVar11;
              }
              if (!bVar34 && iVar24 < 0 == bVar36) {
                iVar24 = *(int *)(param_1 + 0x7c) + (iVar32 + 0x13) * 4;
                do {
                  iVar11 = iVar32;
                  HintPreloadData(iVar24);
                  iVar32 = iVar11 + 8;
                  fVar37 = (float)VectorSignedToFloat((int)*(short *)(iVar18 + *(int *)(iVar24 + 
                                                  -0x4c) * 2),(byte)(in_fpscr >> 0x16) & 3);
                  fVar40 = (float)VectorSignedToFloat((int)*(short *)(iVar18 + *(int *)(iVar24 + 
                                                  -0x48) * 2),(byte)(in_fpscr >> 0x16) & 3);
                  fVar45 = (float)VectorSignedToFloat((int)*(short *)(iVar18 + *(int *)(iVar24 + 
                                                  -0x44) * 2),(byte)(in_fpscr >> 0x16) & 3);
                  fVar39 = (float)VectorSignedToFloat((int)*(short *)(iVar18 + *(int *)(iVar24 + 
                                                  -0x40) * 2),(byte)(in_fpscr >> 0x16) & 3);
                  fVar44 = (float)VectorSignedToFloat((int)*(short *)(iVar18 + *(int *)(iVar24 + 
                                                  -0x3c) * 2),(byte)(in_fpscr >> 0x16) & 3);
                  fVar38 = (float)VectorSignedToFloat((int)*(short *)(iVar18 + *(int *)(iVar24 + 
                                                  -0x38) * 2),(byte)(in_fpscr >> 0x16) & 3);
                  fVar41 = (float)VectorSignedToFloat((int)*(short *)(iVar18 + *(int *)(iVar24 + 
                                                  -0x34) * 2),(byte)(in_fpscr >> 0x16) & 3);
                  fVar46 = (float)VectorSignedToFloat((int)*(short *)(iVar18 + *(int *)(iVar24 + 
                                                  -0x30) * 2),(byte)(in_fpscr >> 0x16) & 3);
                  fVar43 = fVar46 + fVar41 + fVar38 + fVar44 + fVar39 + fVar45 + fVar40 + fVar37 + 
                                                  fVar43;
                  iVar24 = iVar24 + 0x20;
                } while (iVar11 + 9 < iVar9);
                iVar11 = iVar11 + 9;
              }
              piVar5 = (int *)(*(int *)(param_1 + 0x7c) + iVar32 * 4);
              do {
                fVar39 = (float)VectorSignedToFloat((int)*(short *)(iVar18 + *piVar5 * 2),
                                                    (byte)(in_fpscr >> 0x16) & 3);
                fVar43 = fVar43 + fVar39;
                bVar34 = iVar11 < iVar3;
                piVar5 = piVar5 + 1;
                iVar11 = iVar11 + 1;
              } while (bVar34);
            }
            iVar18 = VectorFloatToSigned((double)((1.0 / fVar42) * fVar43),
                                         (byte)(in_fpscr >> 0x16) & 3);
            if (iVar18 + 0x8000U < 0x10000) {
              uVar12 = (undefined2)iVar18;
            }
            else {
              uVar12 = 0x8000;
              if (0 < iVar18) {
                uVar12 = 0x7fff;
              }
            }
            puVar31 = puVar26 + 1;
            *puVar26 = uVar12;
            puVar26 = puVar31;
          } while (puVar31 != local_a8 + iVar28);
        }
      }
      else {
        iVar10 = iVar10 + iVar17;
        iVar18 = iVar6 + iVar10;
        if (iVar29 == 1) {
          if (iVar28 < 1) goto LAB_0032be54;
          if (iVar28 < 9) {
            iVar32 = 0;
          }
          else {
            iVar32 = 0;
            iVar24 = iVar18 + 0x26;
            iVar11 = iVar10 + 0x26;
            puVar26 = local_a8 + 9;
            do {
              iVar32 = iVar32 + 8;
              HintPreloadData(iVar11);
              HintPreloadData(iVar24);
              HintPreloadData(puVar26);
              puVar26[-9] = (short)((int)*(short *)(iVar11 + -0x26) +
                                    (int)*(short *)(iVar11 + -0x24) +
                                    (int)*(short *)(iVar24 + -0x26) +
                                    (int)*(short *)(iVar24 + -0x24) + 2 >> 2);
              puVar26[-8] = (short)((int)*(short *)(iVar11 + -0x20) +
                                    (int)*(short *)(iVar11 + -0x22) +
                                    (int)*(short *)(iVar24 + -0x22) +
                                    (int)*(short *)(iVar24 + -0x20) + 2 >> 2);
              puVar26[-7] = (short)((int)*(short *)(iVar11 + -0x1c) +
                                    (int)*(short *)(iVar11 + -0x1e) +
                                    (int)*(short *)(iVar24 + -0x1e) +
                                    (int)*(short *)(iVar24 + -0x1c) + 2 >> 2);
              puVar26[-6] = (short)((int)*(short *)(iVar11 + -0x1a) +
                                    (int)*(short *)(iVar11 + -0x18) +
                                    (int)*(short *)(iVar24 + -0x1a) +
                                    (int)*(short *)(iVar24 + -0x18) + 2 >> 2);
              puVar26[-5] = (short)((int)*(short *)(iVar11 + -0x14) +
                                    (int)*(short *)(iVar11 + -0x16) +
                                    (int)*(short *)(iVar24 + -0x16) +
                                    (int)*(short *)(iVar24 + -0x14) + 2 >> 2);
              puVar26[-4] = (short)((int)*(short *)(iVar11 + -0x10) +
                                    (int)*(short *)(iVar11 + -0x12) +
                                    (int)*(short *)(iVar24 + -0x12) +
                                    (int)*(short *)(iVar24 + -0x10) + 2 >> 2);
              puVar26[-3] = (short)((int)*(short *)(iVar11 + -0xe) + (int)*(short *)(iVar11 + -0xc)
                                    + (int)*(short *)(iVar24 + -0xe) +
                                    (int)*(short *)(iVar24 + -0xc) + 2 >> 2);
              puVar26[-2] = (short)((int)*(short *)(iVar11 + -10) + (int)*(short *)(iVar11 + -8) +
                                    (int)*(short *)(iVar24 + -10) + (int)*(short *)(iVar24 + -8) + 2
                                   >> 2);
              iVar24 = iVar24 + 0x20;
              iVar11 = iVar11 + 0x20;
              puVar26 = puVar26 + 8;
            } while (iVar32 != (iVar28 - 9U & 0xfffffff8) + 8);
          }
          iVar24 = iVar32 * 4 + 2;
          puVar26 = local_a8 + iVar32;
          do {
            psVar22 = (short *)(iVar10 + iVar24);
            iVar11 = iVar32 * 4;
            iVar19 = iVar32 * 4;
            iVar32 = iVar32 + 1;
            psVar25 = (short *)(iVar18 + iVar24);
            iVar24 = iVar24 + 4;
            *puVar26 = (short)((int)*psVar22 + (int)*(short *)(iVar10 + iVar11) +
                               (int)*(short *)(iVar18 + iVar19) + (int)*psVar25 + 2 >> 2);
            puVar26 = puVar26 + 1;
          } while (iVar32 < iVar28);
        }
        else if (iVar29 == 3) {
          if (iVar28 < 1) goto LAB_0032be54;
          if (iVar28 < 7) {
            iVar32 = 0;
          }
          else {
            iVar32 = 0;
            iVar24 = iVar18 + 0x3a;
            iVar11 = iVar10 + 0x3a;
            puVar26 = local_a8;
            do {
              iVar19 = iVar32 + 9;
              iVar32 = iVar32 + 6;
              HintPreloadData(iVar11);
              HintPreloadData(iVar24);
              *puVar26 = (short)((int)*(short *)(iVar11 + -0x3a) + (int)*(short *)(iVar11 + -0x34) +
                                 (int)*(short *)(iVar24 + -0x3a) + (int)*(short *)(iVar24 + -0x34) +
                                 2 >> 2);
              puVar26[1] = (short)((int)*(short *)(iVar11 + -0x38) + (int)*(short *)(iVar11 + -0x32)
                                   + (int)*(short *)(iVar24 + -0x38) +
                                   (int)*(short *)(iVar24 + -0x32) + 2 >> 2);
              puVar26[2] = (short)((int)*(short *)(iVar11 + -0x36) + (int)*(short *)(iVar11 + -0x30)
                                   + (int)*(short *)(iVar24 + -0x36) +
                                   (int)*(short *)(iVar24 + -0x30) + 2 >> 2);
              puVar26[3] = (short)((int)*(short *)(iVar11 + -0x2e) + (int)*(short *)(iVar11 + -0x28)
                                   + (int)*(short *)(iVar24 + -0x2e) +
                                   (int)*(short *)(iVar24 + -0x28) + 2 >> 2);
              puVar26[4] = (short)((int)*(short *)(iVar11 + -0x2c) + (int)*(short *)(iVar11 + -0x26)
                                   + (int)*(short *)(iVar24 + -0x2c) +
                                   (int)*(short *)(iVar24 + -0x26) + 2 >> 2);
              puVar26[5] = (short)((int)*(short *)(iVar11 + -0x2a) + (int)*(short *)(iVar11 + -0x24)
                                   + (int)*(short *)(iVar24 + -0x2a) +
                                   (int)*(short *)(iVar24 + -0x24) + 2 >> 2);
              iVar24 = iVar24 + 0x18;
              iVar11 = iVar11 + 0x18;
              puVar26 = puVar26 + 6;
            } while (iVar19 < iVar28 + -3);
          }
          psVar22 = (short *)(iVar10 + iVar32 * 4);
          psVar25 = (short *)(iVar18 + iVar32 * 4);
          puVar26 = local_a8 + iVar32;
          do {
            iVar32 = iVar32 + 3;
            *puVar26 = (short)((int)*psVar22 + (int)psVar22[3] + (int)*psVar25 + (int)psVar25[3] + 2
                              >> 2);
            puVar26[1] = (short)((int)psVar22[1] + (int)psVar22[4] + (int)psVar25[1] +
                                 (int)psVar25[4] + 2 >> 2);
            puVar26[2] = (short)((int)psVar22[2] + (int)psVar22[5] + (int)psVar25[2] +
                                 (int)psVar25[5] + 2 >> 2);
            psVar22 = psVar22 + 6;
            psVar25 = psVar25 + 6;
            puVar26 = puVar26 + 3;
          } while (iVar32 < iVar28);
          iVar28 = iVar32;
        }
        else if (iVar28 < 1) {
LAB_0032be54:
          iVar28 = 0;
        }
        else {
          if (iVar28 < 9) {
            iVar32 = 0;
          }
          else {
            iVar32 = 0;
            iVar24 = iVar10 + 0x3e;
            iVar11 = iVar18 + 0x3e;
            puVar26 = local_a8;
            do {
              iVar32 = iVar32 + 8;
              HintPreloadData(iVar24);
              HintPreloadData(iVar11);
              *puVar26 = (short)((int)*(short *)(iVar24 + -0x3e) + (int)*(short *)(iVar24 + -0x36) +
                                 (int)*(short *)(iVar11 + -0x3e) + (int)*(short *)(iVar11 + -0x36) +
                                 2 >> 2);
              puVar26[1] = (short)((int)*(short *)(iVar24 + -0x3c) + (int)*(short *)(iVar24 + -0x34)
                                   + (int)*(short *)(iVar11 + -0x3c) +
                                   (int)*(short *)(iVar11 + -0x34) + 2 >> 2);
              puVar26[2] = (short)((int)*(short *)(iVar24 + -0x3a) + (int)*(short *)(iVar24 + -0x32)
                                   + (int)*(short *)(iVar11 + -0x3a) +
                                   (int)*(short *)(iVar11 + -0x32) + 2 >> 2);
              puVar26[3] = (short)((int)*(short *)(iVar24 + -0x38) + (int)*(short *)(iVar24 + -0x30)
                                   + (int)*(short *)(iVar11 + -0x38) +
                                   (int)*(short *)(iVar11 + -0x30) + 2 >> 2);
              puVar26[4] = (short)((int)*(short *)(iVar24 + -0x2e) + (int)*(short *)(iVar24 + -0x26)
                                   + (int)*(short *)(iVar11 + -0x2e) +
                                   (int)*(short *)(iVar11 + -0x26) + 2 >> 2);
              puVar26[5] = (short)((int)*(short *)(iVar24 + -0x2c) + (int)*(short *)(iVar24 + -0x24)
                                   + (int)*(short *)(iVar11 + -0x2c) +
                                   (int)*(short *)(iVar11 + -0x24) + 2 >> 2);
              puVar26[6] = (short)((int)*(short *)(iVar24 + -0x2a) + (int)*(short *)(iVar24 + -0x22)
                                   + (int)*(short *)(iVar11 + -0x2a) +
                                   (int)*(short *)(iVar11 + -0x22) + 2 >> 2);
              puVar26[7] = (short)((int)*(short *)(iVar24 + -0x28) + (int)*(short *)(iVar24 + -0x20)
                                   + (int)*(short *)(iVar11 + -0x28) +
                                   (int)*(short *)(iVar11 + -0x20) + 2 >> 2);
              iVar24 = iVar24 + 0x20;
              iVar11 = iVar11 + 0x20;
              puVar26 = puVar26 + 8;
            } while (iVar32 != (iVar28 - 9U & 0xfffffff8) + 8);
          }
          psVar22 = (short *)(iVar18 + iVar32 * 4);
          psVar25 = (short *)(iVar10 + iVar32 * 4);
          puVar26 = local_a8 + iVar32;
          do {
            iVar32 = iVar32 + 4;
            *puVar26 = (short)((int)*psVar25 + (int)psVar25[4] + (int)*psVar22 + (int)psVar22[4] + 2
                              >> 2);
            puVar26[1] = (short)((int)psVar25[1] + (int)psVar25[5] + (int)psVar22[1] +
                                 (int)psVar22[5] + 2 >> 2);
            puVar26[2] = (short)((int)psVar25[2] + (int)psVar25[6] + (int)psVar22[2] +
                                 (int)psVar22[6] + 2 >> 2);
            puVar26[3] = (short)((int)psVar25[3] + (int)psVar25[7] + (int)psVar22[3] +
                                 (int)psVar22[7] + 2 >> 2);
            psVar22 = psVar22 + 8;
            psVar25 = psVar25 + 8;
            puVar26 = puVar26 + 4;
          } while (iVar32 < iVar28);
          iVar28 = (iVar28 - 1U & 0xfffffffc) + 4;
        }
      }
      if (iVar28 < iVar7) {
        iVar10 = *(int *)(param_1 + 0x80);
        piVar20 = (int *)(iVar10 + iVar28 * 4);
        local_b4 = local_a8 + iVar28;
        do {
          piVar5 = piVar20 + 1;
          iVar28 = *piVar20;
          if (iVar30 <= iVar28) {
            *local_b4 = 0;
          }
          if (iVar13 < 1) {
            fVar39 = 0.0;
            fVar43 = 0.0;
          }
          else {
            iVar24 = 0;
            fVar39 = 0.0;
            iVar32 = 0;
            iVar18 = local_a4 + iVar28 * 2 + iVar17;
            do {
              if ((0 < iVar29 * iVar21) && (iVar28 < iVar30)) {
                iVar11 = iVar29;
                do {
                  iVar19 = iVar11 + iVar29;
                  iVar32 = iVar32 + 1;
                  fVar43 = (float)VectorSignedToFloat((int)*(short *)(iVar18 + iVar11 * 2),
                                                      (byte)(in_fpscr >> 0x16) & 3);
                  fVar39 = fVar39 + fVar43;
                  if (iVar29 * iVar21 <= iVar11) break;
                  iVar11 = iVar19;
                } while ((iVar28 - iVar29) + iVar19 < iVar30);
              }
              iVar24 = iVar24 + 1;
            } while ((iVar13 != iVar24) && (iVar18 = iVar18 + iVar6, local_80 != iVar24));
            fVar43 = (float)VectorSignedToFloat(iVar32,(byte)(in_fpscr >> 0x16) & 3);
          }
          iVar28 = VectorFloatToSigned((double)(fVar39 / fVar43),(byte)(in_fpscr >> 0x16) & 3);
          if (iVar28 + 0x8000U < 0x10000) {
            uVar12 = (undefined2)iVar28;
          }
          else {
            uVar12 = 0x8000;
            if (0 < iVar28) {
              uVar12 = 0x7fff;
            }
          }
          *local_b4 = uVar12;
          piVar20 = piVar5;
          local_b4 = local_b4 + 1;
        } while (piVar5 != (int *)(iVar10 + iVar7 * 4));
      }
    }
    else if (0 < iVar7) {
      memset(local_a8,0,iVar7 * 2);
    }
    local_8c = local_8c + iVar13;
    local_a8 = (undefined2 *)((int)local_a8 + iVar15);
    local_80 = local_80 - iVar13;
    local_a4 = local_a4 + iVar13 * iVar6;
    if (local_7c == iVar14) {
      return;
    }
    local_7c = local_7c + 1;
  } while( true );
}

