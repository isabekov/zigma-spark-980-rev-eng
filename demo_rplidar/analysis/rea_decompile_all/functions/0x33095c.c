// rea decompile_all
// name: FUN_0033095c
// address: 0x33095c
// body: available
// range: 0x33095c-0x330cc3 inclusive
// range: 0x330cc8-0x330f8b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0033095c(uint *param_1,int *param_2,int *param_3,int *param_4,int param_5,int param_6,
                 undefined8 *param_7)

{
  ushort *puVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  float *pfVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  ushort *puVar14;
  undefined2 uVar15;
  float *pfVar16;
  float *pfVar17;
  ushort *puVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  ushort uVar23;
  ushort *puVar24;
  bool bVar25;
  bool bVar26;
  uint in_fpscr;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  float fVar36;
  float fVar37;
  uint uVar38;
  float fVar39;
  short *local_f8;
  ushort *local_f4;
  undefined2 *local_f0;
  int local_ec;
  undefined2 *local_e4;
  int local_98;
  int local_94;
  uint local_70 [4];
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48 [9];
  
  iVar7 = ((*param_1 & 0xfff) >> 3) + 1;
  uVar8 = param_1[0xc] >> 1;
  uVar9 = param_1[4];
  uVar10 = ((uint *)param_1[10])[1];
  uVar33 = VectorFloatToSigned(*param_7,(byte)(in_fpscr >> 0x16) & 3);
  bVar25 = uVar33 < 0x10000;
  uVar11 = *(uint *)param_1[10];
  if (bVar25) {
    uVar33 = uVar33 & 0xffff;
  }
  iVar12 = ((int *)param_2[10])[1];
  local_94 = *(int *)param_2[10];
  if (!bVar25) {
    uVar23 = 0xffff;
    if ((int)uVar33 < 1) {
      uVar23 = 0;
    }
    uVar33 = (uint)uVar23;
  }
  uVar34 = VectorFloatToSigned(param_7[1],(byte)(in_fpscr >> 0x16) & 3);
  if (uVar34 < 0x10000) {
    uVar34 = uVar34 & 0xffff;
  }
  else {
    uVar23 = 0xffff;
    if ((int)uVar34 < 1) {
      uVar23 = 0;
    }
    uVar34 = (uint)uVar23;
  }
  local_70[1] = VectorFloatToSigned(param_7[2],(byte)(in_fpscr >> 0x16) & 3);
  if (local_70[1] < 0x10000) {
    local_70[1] = local_70[1] & 0xffff;
  }
  else {
    uVar23 = 0xffff;
    if ((int)local_70[1] < 1) {
      uVar23 = 0;
    }
    local_70[1] = (uint)uVar23;
  }
  uVar35 = VectorFloatToSigned(param_7[3],(byte)(in_fpscr >> 0x16) & 3);
  if (uVar35 < 0x10000) {
    uVar35 = uVar35 & 0xffff;
  }
  else {
    uVar23 = 0xffff;
    if ((int)uVar35 < 1) {
      uVar23 = 0;
    }
    uVar35 = (uint)uVar23;
  }
  local_70[1] = local_70[1] | uVar35 << 0x10;
  local_70[0] = uVar33 & 0xffff | uVar34 << 0x10;
  uVar33 = uVar10 - 7 & ~((int)(uVar10 - 7) >> 0x1f);
  iVar21 = param_6;
  if (param_6 == 5) {
    iVar21 = 4;
  }
  uVar34 = uVar11 - 7 & ~((int)(uVar11 - 7) >> 0x1f);
  if (((*param_2 << 0x11 < 0) && (*param_3 << 0x11 < 0)) && (*param_4 << 0x11 < 0)) {
    iVar12 = local_94 * iVar12;
    local_94 = 1;
  }
  else if (local_94 < 1) {
    return;
  }
  if (0 < iVar12) {
    uVar35 = param_1[0xc] & 0xfffffffe;
    local_98 = 0;
    do {
      iVar2 = param_4[0xc];
      iVar13 = param_4[4];
      local_f8 = (short *)(param_3[4] + param_3[0xc] * local_98 + 2);
      local_f0 = (undefined2 *)(param_2[4] + param_2[0xc] * local_98 + -2);
      local_f4 = (ushort *)(iVar13 + iVar2 * local_98);
      do {
        puVar18 = local_f4 + 1;
        pfVar5 = (float *)(param_5 + (uint)*local_f4 * 0x100);
        uVar19 = (int)local_f8[-1] - 3;
        uVar22 = (int)*local_f8 - 3;
        bVar26 = uVar19 <= uVar33;
        bVar25 = uVar33 == uVar19;
        if (bVar26 && !bVar25) {
          bVar26 = uVar22 <= uVar34;
          bVar25 = uVar34 == uVar22;
        }
        if (!bVar26 || bVar25) {
          if ((param_6 != 5) ||
             (((uint)(int)local_f8[-1] < uVar10 && ((uint)(int)*local_f8 < uVar11)))) {
            if ((iVar21 == 0) &&
               (((int)uVar11 <= (int)uVar22 || ((int)uVar10 <= (int)uVar19 || (int)uVar19 < -7)) ||
                (int)uVar22 < -7)) {
              memcpy(local_f0 + 1,local_70,iVar7 * 2);
            }
            else {
              iVar20 = 0;
              do {
                iVar4 = FUN_00351ffc(uVar19 + iVar20,uVar10,iVar21);
                local_70[iVar20 + 2] = iVar7 * iVar4;
                iVar4 = FUN_00351ffc(uVar22 + iVar20,uVar11,iVar21);
                local_48[iVar20] = iVar4;
                iVar20 = iVar20 + 1;
              } while (iVar20 != 8);
              local_e4 = local_f0;
              local_ec = 0;
              uVar19 = uVar9;
              do {
                fVar28 = (float)VectorUnsignedToFloat
                                          ((uint)*(ushort *)((int)local_70 + local_ec * 2),
                                           (byte)(in_fpscr >> 0x16) & 3);
                piVar6 = &local_4c;
                fVar27 = fVar28;
                pfVar16 = pfVar5;
                do {
                  piVar6 = piVar6 + 1;
                  if (-1 < *piVar6) {
                    iVar20 = uVar8 * 2 * *piVar6 + uVar19;
                    if (-1 < (int)local_70[2]) {
                      fVar29 = (float)VectorSignedToFloat((uint)*(ushort *)
                                                                 (iVar20 + local_70[2] * 2),
                                                          (byte)(in_fpscr >> 0x16) & 3);
                      fVar27 = fVar27 + (fVar29 - fVar28) * *pfVar16;
                    }
                    if (-1 < (int)local_70[3]) {
                      fVar29 = (float)VectorSignedToFloat((uint)*(ushort *)
                                                                 (iVar20 + local_70[3] * 2),
                                                          (byte)(in_fpscr >> 0x16) & 3);
                      fVar27 = fVar27 + (fVar29 - fVar28) * pfVar16[1];
                    }
                    if (-1 < local_60) {
                      fVar29 = (float)VectorSignedToFloat((uint)*(ushort *)(iVar20 + local_60 * 2),
                                                          (byte)(in_fpscr >> 0x16) & 3);
                      fVar27 = fVar27 + (fVar29 - fVar28) * pfVar16[2];
                    }
                    if (-1 < local_5c) {
                      fVar29 = (float)VectorSignedToFloat((uint)*(ushort *)(iVar20 + local_5c * 2),
                                                          (byte)(in_fpscr >> 0x16) & 3);
                      fVar27 = fVar27 + (fVar29 - fVar28) * pfVar16[3];
                    }
                    if (-1 < local_58) {
                      fVar29 = (float)VectorSignedToFloat((uint)*(ushort *)(iVar20 + local_58 * 2),
                                                          (byte)(in_fpscr >> 0x16) & 3);
                      fVar27 = fVar27 + (fVar29 - fVar28) * pfVar16[4];
                    }
                    if (-1 < local_54) {
                      fVar29 = (float)VectorSignedToFloat((uint)*(ushort *)(iVar20 + local_54 * 2),
                                                          (byte)(in_fpscr >> 0x16) & 3);
                      fVar27 = fVar27 + (fVar29 - fVar28) * pfVar16[5];
                    }
                    if (-1 < local_50) {
                      fVar29 = (float)VectorSignedToFloat((uint)*(ushort *)(iVar20 + local_50 * 2),
                                                          (byte)(in_fpscr >> 0x16) & 3);
                      fVar27 = fVar27 + (fVar29 - fVar28) * pfVar16[6];
                    }
                    if (-1 < local_4c) {
                      fVar29 = (float)VectorSignedToFloat((uint)*(ushort *)(iVar20 + local_4c * 2),
                                                          (byte)(in_fpscr >> 0x16) & 3);
                      fVar27 = fVar27 + (fVar29 - fVar28) * pfVar16[7];
                    }
                  }
                  pfVar16 = pfVar16 + 8;
                } while (local_48 + 7 != piVar6);
                uVar38 = VectorFloatToSigned((double)fVar27,(byte)(in_fpscr >> 0x16) & 3);
                uVar22 = uVar38;
                if ((0xffff < uVar38) && (uVar22 = 0xffffffff, (int)uVar38 < 1)) {
                  uVar22 = 0;
                }
                uVar19 = uVar19 + 2;
                local_ec = local_ec + 1;
                local_e4 = local_e4 + 1;
                *local_e4 = (short)uVar22;
              } while (local_ec != iVar7);
            }
          }
        }
        else {
          puVar24 = (ushort *)(uVar9 + (uVar22 * uVar8 + iVar7 * uVar19) * 2);
          puVar3 = local_f0;
          do {
            while( true ) {
              fVar27 = 0.0;
              puVar14 = puVar24;
              pfVar16 = pfVar5 + 8;
              do {
                pfVar17 = pfVar16 + 8;
                fVar39 = (float)VectorSignedToFloat((uint)*puVar14,(byte)(in_fpscr >> 0x16) & 3);
                fVar31 = (float)VectorSignedToFloat((uint)puVar14[iVar7],
                                                    (byte)(in_fpscr >> 0x16) & 3);
                fVar36 = (float)VectorSignedToFloat((uint)puVar14[iVar7 * 2],
                                                    (byte)(in_fpscr >> 0x16) & 3);
                fVar28 = (float)VectorSignedToFloat((uint)puVar14[iVar7 * 3],
                                                    (byte)(in_fpscr >> 0x16) & 3);
                fVar29 = (float)VectorSignedToFloat((uint)puVar14[iVar7 * 4],
                                                    (byte)(in_fpscr >> 0x16) & 3);
                fVar30 = (float)VectorSignedToFloat((uint)puVar14[iVar7 * 5],
                                                    (byte)(in_fpscr >> 0x16) & 3);
                fVar32 = (float)VectorSignedToFloat((uint)puVar14[iVar7 * 6],
                                                    (byte)(in_fpscr >> 0x16) & 3);
                puVar1 = puVar14 + iVar7 * 7;
                puVar14 = (ushort *)((int)puVar14 + uVar35);
                fVar37 = (float)VectorSignedToFloat((uint)*puVar1,(byte)(in_fpscr >> 0x16) & 3);
                fVar27 = fVar27 + fVar39 * pfVar16[-8] + fVar31 * pfVar16[-7] + fVar36 * pfVar16[-6]
                                  + fVar28 * pfVar16[-5] + fVar29 * pfVar16[-4] +
                                  fVar30 * pfVar16[-3] + fVar32 * pfVar16[-2] + fVar37 * pfVar16[-1]
                ;
                pfVar16 = pfVar17;
              } while (pfVar17 != pfVar5 + 0x48);
              puVar24 = puVar24 + uVar8 * -8 + uVar35 * 4 + 1;
              uVar19 = VectorFloatToSigned((double)fVar27,(byte)(in_fpscr >> 0x16) & 3);
              if (uVar19 < 0x10000) break;
              uVar15 = 0xffff;
              if ((int)uVar19 < 1) {
                uVar15 = 0;
              }
              puVar3 = puVar3 + 1;
              *puVar3 = uVar15;
              if (local_f0 + iVar7 == puVar3) goto LAB_00330c88;
            }
            puVar3 = puVar3 + 1;
            *puVar3 = (short)uVar19;
          } while (local_f0 + iVar7 != puVar3);
        }
LAB_00330c88:
        local_f0 = local_f0 + iVar7;
        local_f8 = local_f8 + 2;
        local_f4 = puVar18;
      } while ((ushort *)(iVar13 + iVar2 * local_98 + iVar12 * 2) != puVar18);
      local_98 = local_98 + 1;
    } while (local_98 < local_94);
  }
  return;
}

