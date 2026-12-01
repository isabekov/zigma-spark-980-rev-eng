// rea decompile_all
// name: FUN_003301a8
// address: 0x3301a8
// body: available
// range: 0x3301a8-0x33095b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003301a8(uint *param_1,int *param_2,int *param_3,int *param_4,int param_5,int param_6,
                 undefined8 *param_7)

{
  ushort *puVar1;
  ushort *puVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined2 *puVar7;
  ushort *puVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  ushort *puVar16;
  uint uVar17;
  ushort *puVar18;
  int iVar19;
  undefined2 uVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  float *pfVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  bool bVar31;
  bool bVar32;
  uint in_fpscr;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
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
  uint uVar47;
  uint uVar48;
  uint uVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  float fVar62;
  float fVar63;
  float fVar64;
  float fVar65;
  float fVar66;
  float fVar67;
  short *local_10c;
  ushort *local_108;
  undefined2 *local_104;
  undefined2 *local_fc;
  int local_8c;
  int local_88;
  uint local_70;
  uint local_6c;
  int local_68 [4];
  int local_58 [5];
  
  iVar9 = ((*param_1 & 0xfff) >> 3) + 1;
  uVar10 = param_1[0xc] >> 1;
  uVar11 = param_1[4];
  uVar12 = ((uint *)param_1[10])[1];
  uVar47 = VectorFloatToSigned(*param_7,(byte)(in_fpscr >> 0x16) & 3);
  bVar31 = uVar47 < 0x10000;
  uVar13 = *(uint *)param_1[10];
  if (bVar31) {
    uVar47 = uVar47 & 0xffff;
  }
  local_88 = *(int *)param_2[10];
  iVar14 = ((int *)param_2[10])[1];
  if (!bVar31) {
    uVar3 = 0xffff;
    if ((int)uVar47 < 1) {
      uVar3 = 0;
    }
    uVar47 = (uint)uVar3;
  }
  uVar48 = VectorFloatToSigned(param_7[1],(byte)(in_fpscr >> 0x16) & 3);
  if (uVar48 < 0x10000) {
    uVar48 = uVar48 & 0xffff;
  }
  else {
    uVar3 = 0xffff;
    if ((int)uVar48 < 1) {
      uVar3 = 0;
    }
    uVar48 = (uint)uVar3;
  }
  local_6c = VectorFloatToSigned(param_7[2],(byte)(in_fpscr >> 0x16) & 3);
  if (local_6c < 0x10000) {
    local_6c = local_6c & 0xffff;
  }
  else {
    uVar3 = 0xffff;
    if ((int)local_6c < 1) {
      uVar3 = 0;
    }
    local_6c = (uint)uVar3;
  }
  uVar49 = VectorFloatToSigned(param_7[3],(byte)(in_fpscr >> 0x16) & 3);
  if (uVar49 < 0x10000) {
    uVar49 = uVar49 & 0xffff;
  }
  else {
    uVar3 = 0xffff;
    if ((int)uVar49 < 1) {
      uVar3 = 0;
    }
    uVar49 = (uint)uVar3;
  }
  local_6c = local_6c | uVar49 << 0x10;
  local_70 = uVar47 & 0xffff | uVar48 << 0x10;
  uVar47 = uVar12 - 3 & ~((int)(uVar12 - 3) >> 0x1f);
  iVar21 = param_6;
  if (param_6 == 5) {
    iVar21 = 4;
  }
  uVar48 = uVar13 - 3 & ~((int)(uVar13 - 3) >> 0x1f);
  if (((*param_2 << 0x11 < 0) && (*param_3 << 0x11 < 0)) && (*param_4 << 0x11 < 0)) {
    iVar14 = local_88 * iVar14;
    local_88 = 1;
  }
  else if (local_88 < 1) {
    return;
  }
  if (0 < iVar14) {
    uVar49 = param_1[0xc] & 0xfffffffe;
    iVar15 = uVar49 * 3 + uVar10 * -6 + 2;
    local_8c = 0;
    do {
      iVar6 = param_4[0xc];
      iVar4 = param_4[4];
      local_104 = (undefined2 *)(param_2[4] + param_2[0xc] * local_8c + -2);
      local_10c = (short *)(param_3[4] + param_3[0xc] * local_8c + 2);
      local_108 = (ushort *)(iVar4 + iVar6 * local_8c);
      do {
        puVar16 = local_108 + 1;
        pfVar27 = (float *)(param_5 + (uint)*local_108 * 0x40);
        uVar22 = (int)local_10c[-1] - 1;
        uVar17 = (int)*local_10c - 1;
        bVar32 = uVar22 <= uVar47;
        bVar31 = uVar47 == uVar22;
        if (bVar32 && !bVar31) {
          bVar32 = uVar17 <= uVar48;
          bVar31 = uVar48 == uVar17;
        }
        if (!bVar32 || bVar31) {
          if ((param_6 != 5) ||
             (((uint)(int)local_10c[-1] < uVar12 && ((uint)(int)*local_10c < uVar13)))) {
            if ((iVar21 == 0) &&
               (((int)uVar13 <= (int)uVar17 || ((int)uVar12 <= (int)uVar22 || (int)uVar22 < -3)) ||
                (int)uVar17 < -3)) {
              memcpy(local_104 + 1,&local_70,iVar9 * 2);
            }
            else {
              iVar5 = 0;
              do {
                iVar29 = FUN_00351ffc(uVar22 + iVar5,uVar12,iVar21);
                local_68[iVar5] = iVar9 * iVar29;
                iVar29 = FUN_00351ffc(uVar17 + iVar5,uVar13,iVar21);
                local_58[iVar5] = iVar29;
                iVar5 = iVar5 + 1;
              } while (iVar5 != 4);
              local_fc = local_104;
              iVar23 = uVar10 * local_58[1] * 2;
              iVar5 = uVar10 * local_58[0] * 2;
              iVar25 = local_68[0] * 2;
              iVar29 = local_68[2] * 2;
              iVar26 = local_68[1] * 2;
              iVar30 = local_68[3] * 2;
              iVar28 = uVar10 * local_58[2] * 2;
              iVar24 = uVar10 * local_58[3] * 2;
              iVar19 = 0;
              do {
                fVar34 = (float)VectorUnsignedToFloat
                                          ((uint)*(ushort *)((int)local_68 + iVar19 * 2 + -8),
                                           (byte)(in_fpscr >> 0x16) & 3);
                fVar33 = fVar34;
                if (-1 < local_58[0]) {
                  if (-1 < local_68[0]) {
                    fVar33 = (float)VectorSignedToFloat((uint)*(ushort *)
                                                               (iVar25 + iVar5 + uVar11 + iVar19 * 2
                                                               ),(byte)(in_fpscr >> 0x16) & 3);
                    fVar33 = fVar34 + (fVar33 - fVar34) * *pfVar27;
                  }
                  if (-1 < local_68[1]) {
                    fVar35 = (float)VectorSignedToFloat((uint)*(ushort *)
                                                               (uVar11 + local_68[1] * 2 + iVar5 +
                                                               iVar19 * 2),
                                                        (byte)(in_fpscr >> 0x16) & 3);
                    fVar33 = fVar33 + (fVar35 - fVar34) * pfVar27[1];
                  }
                  if (-1 < local_68[2]) {
                    fVar35 = (float)VectorSignedToFloat((uint)*(ushort *)
                                                               (uVar11 + iVar29 + iVar5 + iVar19 * 2
                                                               ),(byte)(in_fpscr >> 0x16) & 3);
                    fVar33 = fVar33 + (fVar35 - fVar34) * pfVar27[2];
                  }
                  if (-1 < local_68[3]) {
                    fVar35 = (float)VectorSignedToFloat((uint)*(ushort *)
                                                               (uVar11 + iVar5 + iVar30 + iVar19 * 2
                                                               ),(byte)(in_fpscr >> 0x16) & 3);
                    fVar33 = fVar33 + (fVar35 - fVar34) * pfVar27[3];
                  }
                }
                if (-1 < local_58[1]) {
                  if (-1 < local_68[0]) {
                    fVar35 = (float)VectorSignedToFloat((uint)*(ushort *)
                                                               (iVar25 + iVar23 + uVar11 +
                                                               iVar19 * 2),
                                                        (byte)(in_fpscr >> 0x16) & 3);
                    fVar33 = fVar33 + (fVar35 - fVar34) * pfVar27[4];
                  }
                  if (-1 < local_68[1]) {
                    fVar35 = (float)VectorSignedToFloat((uint)*(ushort *)
                                                               (iVar26 + iVar23 + uVar11 +
                                                               iVar19 * 2),
                                                        (byte)(in_fpscr >> 0x16) & 3);
                    fVar33 = fVar33 + (fVar35 - fVar34) * pfVar27[5];
                  }
                  if (-1 < local_68[2]) {
                    fVar35 = (float)VectorSignedToFloat((uint)*(ushort *)
                                                               (iVar29 + iVar23 + uVar11 +
                                                               iVar19 * 2),
                                                        (byte)(in_fpscr >> 0x16) & 3);
                    fVar33 = fVar33 + (fVar35 - fVar34) * pfVar27[6];
                  }
                  if (-1 < local_68[3]) {
                    fVar35 = (float)VectorSignedToFloat((uint)*(ushort *)
                                                               (iVar30 + iVar23 + uVar11 +
                                                               iVar19 * 2),
                                                        (byte)(in_fpscr >> 0x16) & 3);
                    fVar33 = fVar33 + (fVar35 - fVar34) * pfVar27[7];
                  }
                }
                if (-1 < local_58[2]) {
                  if (-1 < local_68[0]) {
                    fVar35 = (float)VectorSignedToFloat((uint)*(ushort *)
                                                               (iVar25 + iVar28 + uVar11 +
                                                               iVar19 * 2),
                                                        (byte)(in_fpscr >> 0x16) & 3);
                    fVar33 = fVar33 + (fVar35 - fVar34) * pfVar27[8];
                  }
                  if (-1 < local_68[1]) {
                    fVar35 = (float)VectorSignedToFloat((uint)*(ushort *)
                                                               (iVar26 + iVar28 + uVar11 +
                                                               iVar19 * 2),
                                                        (byte)(in_fpscr >> 0x16) & 3);
                    fVar33 = fVar33 + (fVar35 - fVar34) * pfVar27[9];
                  }
                  if (-1 < local_68[2]) {
                    fVar35 = (float)VectorSignedToFloat((uint)*(ushort *)
                                                               (iVar29 + iVar28 + uVar11 +
                                                               iVar19 * 2),
                                                        (byte)(in_fpscr >> 0x16) & 3);
                    fVar33 = fVar33 + (fVar35 - fVar34) * pfVar27[10];
                  }
                  if (-1 < local_68[3]) {
                    fVar35 = (float)VectorSignedToFloat((uint)*(ushort *)
                                                               (iVar30 + iVar28 + uVar11 +
                                                               iVar19 * 2),
                                                        (byte)(in_fpscr >> 0x16) & 3);
                    fVar33 = fVar33 + (fVar35 - fVar34) * pfVar27[0xb];
                  }
                }
                if (-1 < local_58[3]) {
                  if (-1 < local_68[0]) {
                    fVar35 = (float)VectorSignedToFloat((uint)*(ushort *)
                                                               (iVar25 + iVar24 + uVar11 +
                                                               iVar19 * 2),
                                                        (byte)(in_fpscr >> 0x16) & 3);
                    fVar33 = fVar33 + (fVar35 - fVar34) * pfVar27[0xc];
                  }
                  if (-1 < local_68[1]) {
                    fVar35 = (float)VectorSignedToFloat((uint)*(ushort *)
                                                               (iVar26 + iVar24 + uVar11 +
                                                               iVar19 * 2),
                                                        (byte)(in_fpscr >> 0x16) & 3);
                    fVar33 = fVar33 + (fVar35 - fVar34) * pfVar27[0xd];
                  }
                  if (-1 < local_68[2]) {
                    fVar35 = (float)VectorSignedToFloat((uint)*(ushort *)
                                                               (iVar29 + iVar24 + uVar11 +
                                                               iVar19 * 2),
                                                        (byte)(in_fpscr >> 0x16) & 3);
                    fVar33 = fVar33 + (fVar35 - fVar34) * pfVar27[0xe];
                  }
                  if (-1 < local_68[3]) {
                    fVar35 = (float)VectorSignedToFloat((uint)*(ushort *)
                                                               (iVar30 + iVar24 + uVar11 +
                                                               iVar19 * 2),
                                                        (byte)(in_fpscr >> 0x16) & 3);
                    fVar33 = fVar33 + (fVar35 - fVar34) * pfVar27[0xf];
                  }
                }
                uVar22 = VectorFloatToSigned((double)fVar33,(byte)(in_fpscr >> 0x16) & 3);
                uVar17 = uVar22;
                if ((0xffff < uVar22) && (uVar17 = 0xffffffff, (int)uVar22 < 1)) {
                  uVar17 = 0;
                }
                iVar19 = iVar19 + 1;
                local_fc = local_fc + 1;
                *local_fc = (short)uVar17;
              } while (iVar19 != iVar9);
            }
          }
        }
        else {
          fVar62 = *pfVar27;
          iVar29 = iVar9 * 2 + uVar49;
          fVar61 = pfVar27[1];
          iVar30 = iVar9 * 4 + uVar49;
          fVar60 = pfVar27[2];
          iVar5 = iVar9 * 6 + uVar49;
          fVar59 = pfVar27[3];
          fVar58 = pfVar27[4];
          fVar57 = pfVar27[5];
          fVar33 = pfVar27[6];
          fVar34 = pfVar27[7];
          puVar18 = (ushort *)(uVar11 + (uVar17 * uVar10 + iVar9 * uVar22) * 2);
          fVar35 = pfVar27[8];
          fVar36 = pfVar27[9];
          fVar37 = pfVar27[10];
          puVar8 = puVar18 + uVar49;
          fVar38 = pfVar27[0xb];
          fVar39 = pfVar27[0xc];
          fVar40 = pfVar27[0xd];
          fVar41 = pfVar27[0xe];
          fVar42 = pfVar27[0xf];
          puVar7 = local_104;
          do {
            while( true ) {
              fVar43 = (float)VectorSignedToFloat((uint)*puVar18,(byte)(in_fpscr >> 0x16) & 3);
              fVar65 = (float)VectorSignedToFloat((uint)puVar18[iVar9],(byte)(in_fpscr >> 0x16) & 3)
              ;
              fVar45 = (float)VectorSignedToFloat((uint)*(ushort *)((int)puVar18 + iVar29),
                                                  (byte)(in_fpscr >> 0x16) & 3);
              fVar53 = (float)VectorSignedToFloat((uint)*(ushort *)((int)puVar18 + uVar49),
                                                  (byte)(in_fpscr >> 0x16) & 3);
              fVar44 = (float)VectorSignedToFloat((uint)*puVar8,(byte)(in_fpscr >> 0x16) & 3);
              fVar50 = (float)VectorSignedToFloat((uint)puVar8[iVar9],(byte)(in_fpscr >> 0x16) & 3);
              fVar66 = (float)VectorSignedToFloat((uint)puVar18[iVar9 * 2],
                                                  (byte)(in_fpscr >> 0x16) & 3);
              fVar46 = (float)VectorSignedToFloat((uint)*(ushort *)((int)puVar8 + iVar29),
                                                  (byte)(in_fpscr >> 0x16) & 3);
              puVar1 = puVar18 + iVar9 * 3;
              fVar63 = (float)VectorSignedToFloat((uint)*(ushort *)((int)puVar18 + iVar30),
                                                  (byte)(in_fpscr >> 0x16) & 3);
              fVar54 = (float)VectorSignedToFloat((uint)*(ushort *)((int)puVar8 + uVar49),
                                                  (byte)(in_fpscr >> 0x16) & 3);
              puVar2 = (ushort *)((int)puVar18 + iVar5);
              puVar18 = (ushort *)((int)puVar18 + iVar15);
              fVar51 = (float)VectorSignedToFloat((uint)puVar8[iVar9 * 2],
                                                  (byte)(in_fpscr >> 0x16) & 3);
              fVar55 = (float)VectorSignedToFloat((uint)*(ushort *)((int)puVar8 + iVar30),
                                                  (byte)(in_fpscr >> 0x16) & 3);
              fVar67 = (float)VectorSignedToFloat((uint)*puVar1,(byte)(in_fpscr >> 0x16) & 3);
              fVar64 = (float)VectorSignedToFloat((uint)*puVar2,(byte)(in_fpscr >> 0x16) & 3);
              fVar52 = (float)VectorSignedToFloat((uint)puVar8[iVar9 * 3],
                                                  (byte)(in_fpscr >> 0x16) & 3);
              fVar56 = (float)VectorSignedToFloat((uint)*(ushort *)((int)puVar8 + iVar5),
                                                  (byte)(in_fpscr >> 0x16) & 3);
              uVar17 = VectorFloatToSigned((double)(fVar46 * fVar40 + fVar54 * fVar39 +
                                                    fVar55 * fVar41 + fVar56 * fVar42 +
                                                   fVar44 * fVar35 + fVar50 * fVar36 +
                                                   fVar51 * fVar37 + fVar52 * fVar38 +
                                                   fVar45 * fVar57 + fVar53 * fVar58 +
                                                   fVar63 * fVar33 + fVar64 * fVar34 +
                                                   fVar43 * fVar62 + fVar65 * fVar61 +
                                                   fVar66 * fVar60 + fVar67 * fVar59),
                                           (byte)(in_fpscr >> 0x16) & 3);
              if (uVar17 < 0x10000) break;
              uVar20 = 0xffff;
              if ((int)uVar17 < 1) {
                uVar20 = 0;
              }
              puVar7 = puVar7 + 1;
              *puVar7 = uVar20;
              puVar8 = (ushort *)((int)puVar8 + iVar15);
              if (local_104 + iVar9 == puVar7) goto LAB_00330528;
            }
            puVar7 = puVar7 + 1;
            *puVar7 = (short)uVar17;
            puVar8 = (ushort *)((int)puVar8 + iVar15);
          } while (local_104 + iVar9 != puVar7);
        }
LAB_00330528:
        local_104 = local_104 + iVar9;
        local_10c = local_10c + 2;
        local_108 = puVar16;
      } while ((ushort *)(iVar4 + iVar6 * local_8c + iVar14 * 2) != puVar16);
      local_8c = local_8c + 1;
    } while (local_8c < local_88);
  }
  return;
}

