// rea decompile_all
// name: FUN_0032be5c
// address: 0x32be5c
// body: available
// range: 0x32be5c-0x32bf89 inclusive
// range: 0x32bf90-0x32c6c5 inclusive
// range: 0x32c6cc-0x32c879 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0032be5c(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined2 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  ushort *puVar20;
  int iVar21;
  int iVar22;
  ushort *puVar23;
  undefined2 *puVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  undefined2 *puVar30;
  int iVar31;
  int *piVar32;
  bool bVar33;
  bool bVar34;
  bool bVar35;
  bool bVar36;
  uint in_fpscr;
  float fVar37;
  float fVar38;
  float fVar39;
  uint uVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  undefined2 *local_b0;
  int *local_a4;
  undefined2 *local_a0;
  int local_9c;
  int local_8c;
  int local_80;
  int local_74;
  uint local_68;
  
  iVar21 = *(int *)(param_1 + 0x74);
  iVar10 = *(int *)(param_1 + 0x78);
  iVar25 = iVar10 * iVar21;
  uVar17 = (*(uint *)(param_1 + 4) & 0xfff) >> 3;
  iVar1 = (*(int **)(param_1 + 0x2c))[1];
  iVar26 = uVar17 + 1;
  iVar4 = **(int **)(param_1 + 0x2c);
  fVar43 = (float)VectorSignedToFloat(iVar25,(byte)(in_fpscr >> 0x16) & 3);
  iVar27 = iVar1 * iVar26;
  iVar1 = __aeabi_idiv(iVar1,iVar21);
  iVar5 = *(int *)(param_1 + 0x34);
  iVar6 = *(int *)(*(int *)(param_1 + 100) + 4) * iVar26;
  local_68 = (uint)(iVar21 == 2 && iVar10 == 2);
  if (iVar21 == 2 && iVar10 == 2) {
    local_68 = uVar17 - 2;
    bVar33 = iVar26 == 1;
    uVar16 = 1;
    if (!bVar33) {
      uVar16 = local_68;
    }
    bVar35 = local_68 == 1;
    if (uVar16 == 0 || (bVar33 || bVar35)) {
      local_68 = 1;
    }
    if (uVar16 != 0 && (!bVar33 && !bVar35)) {
      local_68 = 0;
    }
  }
  iVar3 = *param_2;
  iVar11 = param_2[1];
  if (iVar11 <= iVar3) {
    return;
  }
  local_74 = iVar3 + 1;
  iVar12 = *(int *)(param_1 + 0x6c);
  local_8c = iVar10 * local_74;
  iVar28 = iVar25 + -3;
  iVar29 = iVar25 + -7;
  iVar18 = local_8c - iVar10;
  local_a0 = (undefined2 *)(iVar12 * iVar3 + *(int *)(param_1 + 0x4c));
  local_80 = iVar4 - iVar18;
  iVar19 = iVar18 - local_8c;
  local_9c = iVar18 * iVar5 + iVar26 * -2;
  bVar35 = SBORROW4(iVar28,-0x7ffffffc);
  iVar3 = iVar25 + 0x7ffffff9;
  bVar33 = iVar28 == -0x7ffffffc;
  if (-0x7ffffffd < iVar28) {
    bVar35 = SBORROW4(iVar29,4);
    iVar3 = iVar25 + -0xb;
    bVar33 = iVar29 == 4;
  }
  do {
    iVar18 = iVar26 * iVar1;
    if (iVar4 < local_8c) {
      iVar18 = 0;
    }
    if (local_8c + iVar19 < iVar4) {
      iVar13 = uVar17 * 2 + 2 + local_9c;
      iVar7 = *(int *)(param_1 + 0x14);
      if (local_68 == 0) {
        if (iVar18 < 1) {
          iVar18 = 0;
        }
        else {
          local_a4 = (int *)(*(int *)(param_1 + 0x80) + -4);
          puVar24 = local_a0;
          do {
            while( true ) {
              local_a4 = local_a4 + 1;
              iVar14 = iVar13 + *local_a4 * 2 + iVar7;
              if (iVar28 < 1) {
                fVar44 = 0.0;
                iVar31 = 0;
              }
              else {
                if (bVar33 || iVar3 < 0 != bVar35) {
                  fVar44 = 0.0;
                  iVar31 = 0;
                }
                else {
                  fVar44 = 0.0;
                  iVar31 = 0;
                  iVar22 = *(int *)(param_1 + 0x7c) + 0x6c;
                  do {
                    iVar8 = iVar31 + 0xc;
                    HintPreloadData(iVar22);
                    iVar31 = iVar31 + 8;
                    fVar39 = (float)VectorSignedToFloat((uint)*(ushort *)
                                                               (iVar14 + *(int *)(iVar22 + -100) * 2
                                                               ) +
                                                        (uint)*(ushort *)
                                                               (iVar14 + *(int *)(iVar22 + -0x6c) *
                                                                         2) +
                                                        (uint)*(ushort *)
                                                               (iVar14 + *(int *)(iVar22 + -0x68) *
                                                                         2) +
                                                        (uint)*(ushort *)
                                                               (iVar14 + *(int *)(iVar22 + -0x60) *
                                                                         2),
                                                        (byte)(in_fpscr >> 0x16) & 3);
                    fVar45 = (float)VectorSignedToFloat((uint)*(ushort *)
                                                               (iVar14 + *(int *)(iVar22 + -0x58) *
                                                                         2) +
                                                        (uint)*(ushort *)
                                                               (iVar14 + *(int *)(iVar22 + -0x5c) *
                                                                         2) +
                                                        (uint)*(ushort *)
                                                               (iVar14 + *(int *)(iVar22 + -0x54) *
                                                                         2) +
                                                        (uint)*(ushort *)
                                                               (iVar14 + *(int *)(iVar22 + -0x50) *
                                                                         2),
                                                        (byte)(in_fpscr >> 0x16) & 3);
                    fVar44 = fVar45 + fVar39 + fVar44;
                    iVar22 = iVar22 + 0x20;
                  } while (iVar8 < iVar29);
                }
                piVar2 = (int *)(*(int *)(param_1 + 0x7c) + iVar31 * 4);
                do {
                  iVar31 = iVar31 + 4;
                  fVar39 = (float)VectorSignedToFloat((uint)*(ushort *)(iVar14 + piVar2[1] * 2) +
                                                      (uint)*(ushort *)(iVar14 + *piVar2 * 2) +
                                                      (uint)*(ushort *)(iVar14 + piVar2[2] * 2) +
                                                      (uint)*(ushort *)(iVar14 + piVar2[3] * 2),
                                                      (byte)(in_fpscr >> 0x16) & 3);
                  fVar44 = fVar44 + fVar39;
                  piVar2 = piVar2 + 4;
                } while (iVar31 < iVar28);
                iVar31 = (iVar25 - 4U & 0xfffffffc) + 4;
              }
              if (iVar31 < iVar25) {
                iVar8 = iVar31 + 1;
                bVar36 = SBORROW4(iVar25,-0x7ffffff9);
                iVar22 = iVar25 + 0x7ffffff9;
                bVar34 = iVar25 == -0x7ffffff9;
                if (-0x7ffffffa < iVar25) {
                  bVar36 = SBORROW4(iVar29,iVar8);
                  iVar22 = iVar29 - iVar8;
                  bVar34 = iVar29 == iVar8;
                }
                if (!bVar34 && iVar22 < 0 == bVar36) {
                  iVar22 = *(int *)(param_1 + 0x7c) + (iVar31 + 0x13) * 4;
                  do {
                    iVar8 = iVar31;
                    HintPreloadData(iVar22);
                    iVar31 = iVar8 + 8;
                    fVar37 = (float)VectorSignedToFloat((uint)*(ushort *)
                                                               (iVar14 + *(int *)(iVar22 + -0x4c) *
                                                                         2),
                                                        (byte)(in_fpscr >> 0x16) & 3);
                    fVar41 = (float)VectorSignedToFloat((uint)*(ushort *)
                                                               (iVar14 + *(int *)(iVar22 + -0x48) *
                                                                         2),
                                                        (byte)(in_fpscr >> 0x16) & 3);
                    fVar46 = (float)VectorSignedToFloat((uint)*(ushort *)
                                                               (iVar14 + *(int *)(iVar22 + -0x44) *
                                                                         2),
                                                        (byte)(in_fpscr >> 0x16) & 3);
                    fVar39 = (float)VectorSignedToFloat((uint)*(ushort *)
                                                               (iVar14 + *(int *)(iVar22 + -0x40) *
                                                                         2),
                                                        (byte)(in_fpscr >> 0x16) & 3);
                    fVar45 = (float)VectorSignedToFloat((uint)*(ushort *)
                                                               (iVar14 + *(int *)(iVar22 + -0x3c) *
                                                                         2),
                                                        (byte)(in_fpscr >> 0x16) & 3);
                    fVar38 = (float)VectorSignedToFloat((uint)*(ushort *)
                                                               (iVar14 + *(int *)(iVar22 + -0x38) *
                                                                         2),
                                                        (byte)(in_fpscr >> 0x16) & 3);
                    fVar42 = (float)VectorSignedToFloat((uint)*(ushort *)
                                                               (iVar14 + *(int *)(iVar22 + -0x34) *
                                                                         2),
                                                        (byte)(in_fpscr >> 0x16) & 3);
                    fVar47 = (float)VectorSignedToFloat((uint)*(ushort *)
                                                               (iVar14 + *(int *)(iVar22 + -0x30) *
                                                                         2),
                                                        (byte)(in_fpscr >> 0x16) & 3);
                    fVar44 = fVar47 + fVar42 + fVar38 + fVar45 + fVar39 + fVar46 + fVar41 + fVar37 +
                                                                                            fVar44;
                    iVar22 = iVar22 + 0x20;
                  } while (iVar8 + 9 < iVar29);
                  iVar8 = iVar8 + 9;
                }
                piVar2 = (int *)(*(int *)(param_1 + 0x7c) + iVar31 * 4);
                do {
                  fVar39 = (float)VectorSignedToFloat((uint)*(ushort *)(iVar14 + *piVar2 * 2),
                                                      (byte)(in_fpscr >> 0x16) & 3);
                  fVar44 = fVar44 + fVar39;
                  bVar34 = iVar8 < iVar25;
                  piVar2 = piVar2 + 1;
                  iVar8 = iVar8 + 1;
                } while (bVar34);
              }
              uVar16 = VectorFloatToSigned((double)((1.0 / fVar43) * fVar44),
                                           (byte)(in_fpscr >> 0x16) & 3);
              if (uVar16 < 0x10000) break;
              uVar9 = 0xffff;
              if ((int)uVar16 < 1) {
                uVar9 = 0;
              }
              puVar30 = puVar24 + 1;
              *puVar24 = uVar9;
              puVar24 = puVar30;
              if (puVar30 == local_a0 + iVar18) goto LAB_0032c208;
            }
            puVar30 = puVar24 + 1;
            *puVar24 = (short)uVar16;
            puVar24 = puVar30;
          } while (puVar30 != local_a0 + iVar18);
        }
      }
      else {
        iVar13 = iVar13 + iVar7;
        iVar14 = iVar5 + iVar13;
        if (iVar26 == 1) {
          if (iVar18 < 1) goto LAB_0032c872;
          if (iVar18 < 9) {
            iVar31 = 0;
          }
          else {
            iVar31 = 0;
            iVar22 = iVar14 + 0x26;
            iVar8 = iVar13 + 0x26;
            puVar24 = local_a0 + 9;
            do {
              iVar31 = iVar31 + 8;
              HintPreloadData(iVar8);
              HintPreloadData(iVar22);
              HintPreloadData(puVar24);
              puVar24[-9] = (short)((int)((uint)*(ushort *)(iVar8 + -0x26) +
                                          (uint)*(ushort *)(iVar8 + -0x24) +
                                          (uint)*(ushort *)(iVar22 + -0x26) +
                                          (uint)*(ushort *)(iVar22 + -0x24) + 2) >> 2);
              puVar24[-8] = (short)((int)((uint)*(ushort *)(iVar8 + -0x20) +
                                          (uint)*(ushort *)(iVar8 + -0x22) +
                                          (uint)*(ushort *)(iVar22 + -0x22) +
                                          (uint)*(ushort *)(iVar22 + -0x20) + 2) >> 2);
              puVar24[-7] = (short)((int)((uint)*(ushort *)(iVar8 + -0x1c) +
                                          (uint)*(ushort *)(iVar8 + -0x1e) +
                                          (uint)*(ushort *)(iVar22 + -0x1e) +
                                          (uint)*(ushort *)(iVar22 + -0x1c) + 2) >> 2);
              puVar24[-6] = (short)((int)((uint)*(ushort *)(iVar8 + -0x1a) +
                                          (uint)*(ushort *)(iVar8 + -0x18) +
                                          (uint)*(ushort *)(iVar22 + -0x1a) +
                                          (uint)*(ushort *)(iVar22 + -0x18) + 2) >> 2);
              puVar24[-5] = (short)((int)((uint)*(ushort *)(iVar8 + -0x14) +
                                          (uint)*(ushort *)(iVar8 + -0x16) +
                                          (uint)*(ushort *)(iVar22 + -0x16) +
                                          (uint)*(ushort *)(iVar22 + -0x14) + 2) >> 2);
              puVar24[-4] = (short)((int)((uint)*(ushort *)(iVar8 + -0x10) +
                                          (uint)*(ushort *)(iVar8 + -0x12) +
                                          (uint)*(ushort *)(iVar22 + -0x12) +
                                          (uint)*(ushort *)(iVar22 + -0x10) + 2) >> 2);
              puVar24[-3] = (short)((int)((uint)*(ushort *)(iVar8 + -0xc) +
                                          (uint)*(ushort *)(iVar8 + -0xe) +
                                          (uint)*(ushort *)(iVar22 + -0xe) +
                                          (uint)*(ushort *)(iVar22 + -0xc) + 2) >> 2);
              puVar24[-2] = (short)((int)((uint)*(ushort *)(iVar8 + -10) +
                                          (uint)*(ushort *)(iVar8 + -8) +
                                          (uint)*(ushort *)(iVar22 + -10) +
                                          (uint)*(ushort *)(iVar22 + -8) + 2) >> 2);
              iVar22 = iVar22 + 0x20;
              iVar8 = iVar8 + 0x20;
              puVar24 = puVar24 + 8;
            } while (iVar31 != (iVar18 - 9U & 0xfffffff8) + 8);
          }
          iVar22 = iVar31 * 4 + 2;
          puVar24 = local_a0 + iVar31;
          do {
            puVar20 = (ushort *)(iVar13 + iVar22);
            iVar8 = iVar31 * 4;
            iVar15 = iVar31 * 4;
            iVar31 = iVar31 + 1;
            puVar23 = (ushort *)(iVar14 + iVar22);
            iVar22 = iVar22 + 4;
            *puVar24 = (short)((int)((uint)*puVar20 + (uint)*(ushort *)(iVar13 + iVar8) +
                                     (uint)*(ushort *)(iVar14 + iVar15) + (uint)*puVar23 + 2) >> 2);
            puVar24 = puVar24 + 1;
          } while (iVar31 < iVar18);
        }
        else if (iVar26 == 3) {
          if (iVar18 < 1) goto LAB_0032c872;
          if (iVar18 < 7) {
            iVar31 = 0;
          }
          else {
            iVar31 = 0;
            iVar22 = iVar14 + 0x3a;
            iVar8 = iVar13 + 0x3a;
            puVar24 = local_a0;
            do {
              iVar15 = iVar31 + 9;
              iVar31 = iVar31 + 6;
              HintPreloadData(iVar8);
              HintPreloadData(iVar22);
              *puVar24 = (short)((int)((uint)*(ushort *)(iVar8 + -0x3a) +
                                       (uint)*(ushort *)(iVar8 + -0x34) +
                                       (uint)*(ushort *)(iVar22 + -0x3a) +
                                       (uint)*(ushort *)(iVar22 + -0x34) + 2) >> 2);
              puVar24[1] = (short)((int)((uint)*(ushort *)(iVar8 + -0x38) +
                                         (uint)*(ushort *)(iVar8 + -0x32) +
                                         (uint)*(ushort *)(iVar22 + -0x38) +
                                         (uint)*(ushort *)(iVar22 + -0x32) + 2) >> 2);
              puVar24[2] = (short)((int)((uint)*(ushort *)(iVar8 + -0x36) +
                                         (uint)*(ushort *)(iVar8 + -0x30) +
                                         (uint)*(ushort *)(iVar22 + -0x36) +
                                         (uint)*(ushort *)(iVar22 + -0x30) + 2) >> 2);
              puVar24[3] = (short)((int)((uint)*(ushort *)(iVar8 + -0x2e) +
                                         (uint)*(ushort *)(iVar8 + -0x28) +
                                         (uint)*(ushort *)(iVar22 + -0x2e) +
                                         (uint)*(ushort *)(iVar22 + -0x28) + 2) >> 2);
              puVar24[4] = (short)((int)((uint)*(ushort *)(iVar8 + -0x2c) +
                                         (uint)*(ushort *)(iVar8 + -0x26) +
                                         (uint)*(ushort *)(iVar22 + -0x2c) +
                                         (uint)*(ushort *)(iVar22 + -0x26) + 2) >> 2);
              puVar24[5] = (short)((int)((uint)*(ushort *)(iVar8 + -0x2a) +
                                         (uint)*(ushort *)(iVar8 + -0x24) +
                                         (uint)*(ushort *)(iVar22 + -0x2a) +
                                         (uint)*(ushort *)(iVar22 + -0x24) + 2) >> 2);
              iVar22 = iVar22 + 0x18;
              iVar8 = iVar8 + 0x18;
              puVar24 = puVar24 + 6;
            } while (iVar15 < iVar18 + -3);
          }
          puVar20 = (ushort *)(iVar13 + iVar31 * 4);
          puVar23 = (ushort *)(iVar14 + iVar31 * 4);
          puVar24 = local_a0 + iVar31;
          do {
            iVar31 = iVar31 + 3;
            *puVar24 = (short)((int)((uint)*puVar20 + (uint)puVar20[3] + (uint)*puVar23 +
                                     (uint)puVar23[3] + 2) >> 2);
            puVar24[1] = (short)((int)((uint)puVar20[1] + (uint)puVar20[4] + (uint)puVar23[1] +
                                       (uint)puVar23[4] + 2) >> 2);
            puVar24[2] = (short)((int)((uint)puVar20[2] + (uint)puVar20[5] + (uint)puVar23[2] +
                                       (uint)puVar23[5] + 2) >> 2);
            puVar20 = puVar20 + 6;
            puVar23 = puVar23 + 6;
            puVar24 = puVar24 + 3;
          } while (iVar31 < iVar18);
          iVar18 = iVar31;
        }
        else if (iVar18 < 1) {
LAB_0032c872:
          iVar18 = 0;
        }
        else {
          if (iVar18 < 9) {
            iVar31 = 0;
          }
          else {
            iVar31 = 0;
            iVar22 = iVar13 + 0x3e;
            iVar8 = iVar14 + 0x3e;
            puVar24 = local_a0;
            do {
              iVar31 = iVar31 + 8;
              HintPreloadData(iVar22);
              HintPreloadData(iVar8);
              *puVar24 = (short)((int)((uint)*(ushort *)(iVar22 + -0x3e) +
                                       (uint)*(ushort *)(iVar22 + -0x36) +
                                       (uint)*(ushort *)(iVar8 + -0x3e) +
                                       (uint)*(ushort *)(iVar8 + -0x36) + 2) >> 2);
              puVar24[1] = (short)((int)((uint)*(ushort *)(iVar22 + -0x3c) +
                                         (uint)*(ushort *)(iVar22 + -0x34) +
                                         (uint)*(ushort *)(iVar8 + -0x3c) +
                                         (uint)*(ushort *)(iVar8 + -0x34) + 2) >> 2);
              puVar24[2] = (short)((int)((uint)*(ushort *)(iVar22 + -0x3a) +
                                         (uint)*(ushort *)(iVar22 + -0x32) +
                                         (uint)*(ushort *)(iVar8 + -0x3a) +
                                         (uint)*(ushort *)(iVar8 + -0x32) + 2) >> 2);
              puVar24[3] = (short)((int)((uint)*(ushort *)(iVar22 + -0x38) +
                                         (uint)*(ushort *)(iVar22 + -0x30) +
                                         (uint)*(ushort *)(iVar8 + -0x38) +
                                         (uint)*(ushort *)(iVar8 + -0x30) + 2) >> 2);
              puVar24[4] = (short)((int)((uint)*(ushort *)(iVar22 + -0x2e) +
                                         (uint)*(ushort *)(iVar22 + -0x26) +
                                         (uint)*(ushort *)(iVar8 + -0x2e) +
                                         (uint)*(ushort *)(iVar8 + -0x26) + 2) >> 2);
              puVar24[5] = (short)((int)((uint)*(ushort *)(iVar22 + -0x2c) +
                                         (uint)*(ushort *)(iVar22 + -0x24) +
                                         (uint)*(ushort *)(iVar8 + -0x2c) +
                                         (uint)*(ushort *)(iVar8 + -0x24) + 2) >> 2);
              puVar24[6] = (short)((int)((uint)*(ushort *)(iVar22 + -0x2a) +
                                         (uint)*(ushort *)(iVar22 + -0x22) +
                                         (uint)*(ushort *)(iVar8 + -0x2a) +
                                         (uint)*(ushort *)(iVar8 + -0x22) + 2) >> 2);
              puVar24[7] = (short)((int)((uint)*(ushort *)(iVar22 + -0x28) +
                                         (uint)*(ushort *)(iVar22 + -0x20) +
                                         (uint)*(ushort *)(iVar8 + -0x28) +
                                         (uint)*(ushort *)(iVar8 + -0x20) + 2) >> 2);
              iVar22 = iVar22 + 0x20;
              iVar8 = iVar8 + 0x20;
              puVar24 = puVar24 + 8;
            } while (iVar31 != (iVar18 - 9U & 0xfffffff8) + 8);
          }
          puVar20 = (ushort *)(iVar14 + iVar31 * 4);
          puVar23 = (ushort *)(iVar13 + iVar31 * 4);
          puVar24 = local_a0 + iVar31;
          do {
            iVar31 = iVar31 + 4;
            *puVar24 = (short)((int)((uint)*puVar23 + (uint)puVar23[4] + (uint)*puVar20 +
                                     (uint)puVar20[4] + 2) >> 2);
            puVar24[1] = (short)((int)((uint)puVar23[1] + (uint)puVar23[5] + (uint)puVar20[1] +
                                       (uint)puVar20[5] + 2) >> 2);
            puVar24[2] = (short)((int)((uint)puVar23[2] + (uint)puVar23[6] + (uint)puVar20[2] +
                                       (uint)puVar20[6] + 2) >> 2);
            puVar24[3] = (short)((int)((uint)puVar23[3] + (uint)puVar23[7] + (uint)puVar20[3] +
                                       (uint)puVar20[7] + 2) >> 2);
            puVar20 = puVar20 + 8;
            puVar23 = puVar23 + 8;
            puVar24 = puVar24 + 4;
          } while (iVar31 < iVar18);
          iVar18 = (iVar18 - 1U & 0xfffffffc) + 4;
        }
      }
LAB_0032c208:
      if (iVar18 < iVar6) {
        iVar13 = *(int *)(param_1 + 0x80);
        piVar2 = (int *)(iVar13 + iVar18 * 4);
        local_b0 = local_a0 + iVar18;
        do {
          piVar32 = piVar2 + 1;
          iVar18 = *piVar2;
          if (iVar27 <= iVar18) {
            *local_b0 = 0;
          }
          if (iVar10 < 1) {
            fVar39 = 0.0;
            fVar44 = 0.0;
          }
          else {
            iVar22 = 0;
            fVar39 = 0.0;
            iVar31 = 0;
            iVar14 = local_9c + iVar18 * 2 + iVar7;
            do {
              if ((0 < iVar26 * iVar21) && (iVar18 < iVar27)) {
                iVar8 = iVar26;
                do {
                  iVar15 = iVar8 + iVar26;
                  iVar31 = iVar31 + 1;
                  fVar44 = (float)VectorSignedToFloat((uint)*(ushort *)(iVar14 + iVar8 * 2),
                                                      (byte)(in_fpscr >> 0x16) & 3);
                  fVar39 = fVar39 + fVar44;
                  if (iVar26 * iVar21 <= iVar8) break;
                  iVar8 = iVar15;
                } while ((iVar18 - iVar26) + iVar15 < iVar27);
              }
              iVar22 = iVar22 + 1;
            } while ((iVar10 != iVar22) && (iVar14 = iVar14 + iVar5, local_80 != iVar22));
            fVar44 = (float)VectorSignedToFloat(iVar31,(byte)(in_fpscr >> 0x16) & 3);
          }
          uVar40 = VectorFloatToSigned((double)(fVar39 / fVar44),(byte)(in_fpscr >> 0x16) & 3);
          uVar16 = uVar40;
          if ((0xffff < uVar40) && (uVar16 = 0xffffffff, (int)uVar40 < 1)) {
            uVar16 = 0;
          }
          *local_b0 = (short)uVar16;
          piVar2 = piVar32;
          local_b0 = local_b0 + 1;
        } while (piVar32 != (int *)(iVar13 + iVar6 * 4));
      }
    }
    else if (0 < iVar6) {
      memset(local_a0,0,iVar6 * 2);
    }
    local_8c = local_8c + iVar10;
    local_a0 = (undefined2 *)((int)local_a0 + iVar12);
    local_80 = local_80 - iVar10;
    local_9c = local_9c + iVar10 * iVar5;
    if (local_74 == iVar11) {
      return;
    }
    local_74 = local_74 + 1;
  } while( true );
}

