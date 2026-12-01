// rea decompile_all
// name: FUN_00331e9c
// address: 0x331e9c
// body: available
// range: 0x331e9c-0x332235 inclusive
// range: 0x33223c-0x33250b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00331e9c(uint *param_1,int *param_2,int *param_3,int *param_4,int param_5,int param_6,
                 undefined8 *param_7)

{
  short *psVar1;
  short *psVar2;
  uint uVar3;
  uint uVar4;
  undefined2 *puVar5;
  int iVar6;
  float *pfVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  short *psVar12;
  undefined2 uVar13;
  int iVar14;
  float *pfVar15;
  float *pfVar16;
  ushort *puVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  short *psVar23;
  uint uVar24;
  bool bVar25;
  bool bVar26;
  uint in_fpscr;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  int iVar33;
  int iVar34;
  float fVar35;
  float fVar36;
  int iVar37;
  float fVar38;
  short *local_f8;
  ushort *local_f4;
  undefined2 *local_ec;
  int local_e8;
  undefined2 *local_e0;
  int local_94;
  int local_8c;
  uint local_70;
  uint local_6c;
  int local_68 [4];
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48 [9];
  
  iVar14 = ((*param_1 & 0xfff) >> 3) + 1;
  uVar3 = param_1[4];
  uVar19 = param_1[0xc] >> 1;
  uVar4 = ((uint *)param_1[10])[1];
  uVar9 = *(uint *)param_1[10];
  iVar33 = VectorFloatToSigned(*param_7,(byte)(in_fpscr >> 0x16) & 3);
  local_8c = *(int *)param_2[10];
  iVar10 = ((int *)param_2[10])[1];
  if (iVar33 + 0x8000U < 0x10000) {
    uVar22 = (uint)(short)iVar33;
  }
  else if (iVar33 < 1) {
    uVar22 = 0xffff8000;
  }
  else {
    uVar22 = 0x7fff;
  }
  iVar33 = VectorFloatToSigned(param_7[1],(byte)(in_fpscr >> 0x16) & 3);
  if (iVar33 + 0x8000U < 0x10000) {
    iVar33 = (int)(short)iVar33;
  }
  else if (iVar33 < 1) {
    iVar33 = -0x8000;
  }
  else {
    iVar33 = 0x7fff;
  }
  iVar34 = VectorFloatToSigned(param_7[2],(byte)(in_fpscr >> 0x16) & 3);
  if (iVar34 + 0x8000U < 0x10000) {
    uVar24 = (uint)(short)iVar34;
  }
  else if (iVar34 < 1) {
    uVar24 = 0xffff8000;
  }
  else {
    uVar24 = 0x7fff;
  }
  iVar34 = VectorFloatToSigned(param_7[3],(byte)(in_fpscr >> 0x16) & 3);
  if (iVar34 + 0x8000U < 0x10000) {
    iVar34 = (int)(short)iVar34;
  }
  else if (iVar34 < 1) {
    iVar34 = -0x8000;
  }
  else {
    iVar34 = 0x7fff;
  }
  local_6c = uVar24 & 0xffff | iVar34 << 0x10;
  local_70 = uVar22 & 0xffff | iVar33 << 0x10;
  uVar22 = uVar4 - 7 & ~((int)(uVar4 - 7) >> 0x1f);
  uVar24 = uVar9 - 7 & ~((int)(uVar9 - 7) >> 0x1f);
  iVar33 = param_6;
  if (param_6 == 5) {
    iVar33 = 4;
  }
  if (((*param_2 << 0x11 < 0) && (*param_3 << 0x11 < 0)) && (*param_4 << 0x11 < 0)) {
    iVar10 = local_8c * iVar10;
    local_8c = 1;
  }
  else if (local_8c < 1) {
    return;
  }
  if (0 < iVar10) {
    uVar21 = param_1[0xc] & 0xfffffffe;
    local_94 = 0;
    do {
      iVar34 = param_4[0xc];
      iVar11 = param_4[4];
      local_f8 = (short *)(param_3[4] + param_3[0xc] * local_94 + 2);
      local_ec = (undefined2 *)(param_2[4] + param_2[0xc] * local_94 + -2);
      local_f4 = (ushort *)(iVar11 + iVar34 * local_94);
      do {
        puVar17 = local_f4 + 1;
        pfVar7 = (float *)(param_5 + (uint)*local_f4 * 0x100);
        uVar18 = (int)local_f8[-1] - 3;
        uVar20 = (int)*local_f8 - 3;
        bVar26 = uVar18 <= uVar22;
        bVar25 = uVar22 == uVar18;
        if (bVar26 && !bVar25) {
          bVar26 = uVar20 <= uVar24;
          bVar25 = uVar24 == uVar20;
        }
        if (!bVar26 || bVar25) {
          if ((param_6 != 5) ||
             (((uint)(int)local_f8[-1] < uVar4 && ((uint)(int)*local_f8 < uVar9)))) {
            if ((iVar33 == 0) &&
               (((int)uVar9 <= (int)uVar20 || ((int)uVar4 <= (int)uVar18 || (int)uVar18 < -7)) ||
                (int)uVar20 < -7)) {
              memcpy(local_ec + 1,&local_70,iVar14 * 2);
            }
            else {
              iVar37 = 0;
              do {
                iVar6 = FUN_00351ffc(uVar18 + iVar37,uVar4,iVar33);
                local_68[iVar37] = iVar14 * iVar6;
                iVar6 = FUN_00351ffc(uVar20 + iVar37,uVar9,iVar33);
                local_48[iVar37] = iVar6;
                iVar37 = iVar37 + 1;
              } while (iVar37 != 8);
              local_e0 = local_ec;
              local_e8 = 0;
              uVar18 = uVar3;
              do {
                fVar28 = (float)VectorSignedToFloat((int)*(short *)((int)local_68 +
                                                                   local_e8 * 2 + -8),
                                                    (byte)(in_fpscr >> 0x16) & 3);
                piVar8 = &local_4c;
                fVar27 = fVar28;
                pfVar15 = pfVar7;
                do {
                  piVar8 = piVar8 + 1;
                  if (-1 < *piVar8) {
                    iVar37 = uVar19 * 2 * *piVar8 + uVar18;
                    if (-1 < local_68[0]) {
                      fVar29 = (float)VectorSignedToFloat((int)*(short *)(iVar37 + local_68[0] * 2),
                                                          (byte)(in_fpscr >> 0x16) & 3);
                      fVar27 = fVar27 + (fVar29 - fVar28) * *pfVar15;
                    }
                    if (-1 < local_68[1]) {
                      fVar29 = (float)VectorSignedToFloat((int)*(short *)(iVar37 + local_68[1] * 2),
                                                          (byte)(in_fpscr >> 0x16) & 3);
                      fVar27 = fVar27 + (fVar29 - fVar28) * pfVar15[1];
                    }
                    if (-1 < local_68[2]) {
                      fVar29 = (float)VectorSignedToFloat((int)*(short *)(iVar37 + local_68[2] * 2),
                                                          (byte)(in_fpscr >> 0x16) & 3);
                      fVar27 = fVar27 + (fVar29 - fVar28) * pfVar15[2];
                    }
                    if (-1 < local_68[3]) {
                      fVar29 = (float)VectorSignedToFloat((int)*(short *)(iVar37 + local_68[3] * 2),
                                                          (byte)(in_fpscr >> 0x16) & 3);
                      fVar27 = fVar27 + (fVar29 - fVar28) * pfVar15[3];
                    }
                    if (-1 < local_58) {
                      fVar29 = (float)VectorSignedToFloat((int)*(short *)(iVar37 + local_58 * 2),
                                                          (byte)(in_fpscr >> 0x16) & 3);
                      fVar27 = fVar27 + (fVar29 - fVar28) * pfVar15[4];
                    }
                    if (-1 < local_54) {
                      fVar29 = (float)VectorSignedToFloat((int)*(short *)(iVar37 + local_54 * 2),
                                                          (byte)(in_fpscr >> 0x16) & 3);
                      fVar27 = fVar27 + (fVar29 - fVar28) * pfVar15[5];
                    }
                    if (-1 < local_50) {
                      fVar29 = (float)VectorSignedToFloat((int)*(short *)(iVar37 + local_50 * 2),
                                                          (byte)(in_fpscr >> 0x16) & 3);
                      fVar27 = fVar27 + (fVar29 - fVar28) * pfVar15[6];
                    }
                    if (-1 < local_4c) {
                      fVar29 = (float)VectorSignedToFloat((int)*(short *)(iVar37 + local_4c * 2),
                                                          (byte)(in_fpscr >> 0x16) & 3);
                      fVar27 = fVar27 + (fVar29 - fVar28) * pfVar15[7];
                    }
                  }
                  pfVar15 = pfVar15 + 8;
                } while (local_48 + 7 != piVar8);
                iVar37 = VectorFloatToSigned((double)fVar27,(byte)(in_fpscr >> 0x16) & 3);
                if (iVar37 + 0x8000U < 0x10000) {
                  uVar13 = (undefined2)iVar37;
                }
                else {
                  uVar13 = 0x8000;
                  if (0 < iVar37) {
                    uVar13 = 0x7fff;
                  }
                }
                uVar18 = uVar18 + 2;
                local_e0 = local_e0 + 1;
                *local_e0 = uVar13;
                local_e8 = local_e8 + 1;
              } while (local_e8 != iVar14);
            }
          }
        }
        else {
          psVar23 = (short *)(uVar3 + (uVar20 * uVar19 + iVar14 * uVar18) * 2);
          puVar5 = local_ec;
          do {
            fVar27 = 0.0;
            psVar12 = psVar23;
            pfVar15 = pfVar7 + 8;
            do {
              pfVar16 = pfVar15 + 8;
              fVar38 = (float)VectorSignedToFloat((int)*psVar12,(byte)(in_fpscr >> 0x16) & 3);
              fVar31 = (float)VectorSignedToFloat((int)psVar12[iVar14],(byte)(in_fpscr >> 0x16) & 3)
              ;
              fVar35 = (float)VectorSignedToFloat((int)psVar12[iVar14 * 2],
                                                  (byte)(in_fpscr >> 0x16) & 3);
              fVar28 = (float)VectorSignedToFloat((int)psVar12[iVar14 * 3],
                                                  (byte)(in_fpscr >> 0x16) & 3);
              fVar29 = (float)VectorSignedToFloat((int)psVar12[iVar14 * 4],
                                                  (byte)(in_fpscr >> 0x16) & 3);
              fVar30 = (float)VectorSignedToFloat((int)psVar12[iVar14 * 5],
                                                  (byte)(in_fpscr >> 0x16) & 3);
              psVar1 = psVar12 + iVar14 * 6;
              psVar2 = psVar12 + iVar14 * 7;
              psVar12 = (short *)((int)psVar12 + uVar21);
              fVar32 = (float)VectorSignedToFloat((int)*psVar1,(byte)(in_fpscr >> 0x16) & 3);
              fVar36 = (float)VectorSignedToFloat((int)*psVar2,(byte)(in_fpscr >> 0x16) & 3);
              fVar27 = fVar27 + fVar38 * pfVar15[-8] + fVar31 * pfVar15[-7] + fVar35 * pfVar15[-6] +
                                fVar28 * pfVar15[-5] + fVar29 * pfVar15[-4] + fVar30 * pfVar15[-3] +
                                fVar32 * pfVar15[-2] + fVar36 * pfVar15[-1];
              pfVar15 = pfVar16;
            } while (pfVar16 != pfVar7 + 0x48);
            psVar23 = psVar23 + uVar19 * -8 + uVar21 * 4 + 1;
            iVar37 = VectorFloatToSigned((double)fVar27,(byte)(in_fpscr >> 0x16) & 3);
            if (iVar37 + 0x8000U < 0x10000) {
              uVar13 = (undefined2)iVar37;
            }
            else {
              uVar13 = 0x8000;
              if (0 < iVar37) {
                uVar13 = 0x7fff;
              }
            }
            puVar5 = puVar5 + 1;
            *puVar5 = uVar13;
          } while (local_ec + iVar14 != puVar5);
        }
        local_ec = local_ec + iVar14;
        local_f8 = local_f8 + 2;
        local_f4 = puVar17;
      } while ((ushort *)(iVar11 + iVar34 * local_94 + iVar10 * 2) != puVar17);
      local_94 = local_94 + 1;
    } while (local_94 < local_8c);
  }
  return;
}

