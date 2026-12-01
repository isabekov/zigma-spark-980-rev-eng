// rea decompile_all
// name: FUN_0032c87c
// address: 0x32c87c
// body: available
// range: 0x32c87c-0x32cb85 inclusive
// range: 0x32cb8c-0x32ce2f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0032c87c(int param_1,int *param_2)

{
  byte *pbVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  byte *pbVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  undefined1 *puVar20;
  int *piVar21;
  undefined1 uVar22;
  uint uVar23;
  size_t __n;
  int iVar24;
  undefined1 *__s;
  int iVar25;
  int iVar26;
  int iVar27;
  byte *pbVar28;
  undefined1 *puVar29;
  uint uVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  uint uVar35;
  byte *pbVar36;
  bool bVar37;
  bool bVar38;
  bool bVar39;
  bool bVar40;
  uint in_fpscr;
  float fVar41;
  uint uVar42;
  float fVar43;
  float fVar44;
  int local_84;
  undefined1 *local_80;
  undefined1 *local_78;
  int local_74;
  uint local_54;
  
  iVar26 = *(int *)(param_1 + 0x74);
  iVar25 = *(int *)(param_1 + 0x78);
  iVar12 = iVar25 * iVar26;
  uVar23 = (*(uint *)(param_1 + 4) & 0xfff) >> 3;
  iVar13 = (*(int **)(param_1 + 0x2c))[1];
  iVar32 = uVar23 + 1;
  iVar17 = **(int **)(param_1 + 0x2c);
  fVar43 = (float)VectorSignedToFloat(iVar12,(byte)(in_fpscr >> 0x16) & 3);
  iVar31 = iVar13 * iVar32;
  iVar13 = __aeabi_idiv(iVar13,iVar26);
  iVar18 = *(int *)(param_1 + 0x34);
  __n = *(int *)(*(int *)(param_1 + 100) + 4) * iVar32;
  local_54 = (uint)(iVar25 == 2 && iVar26 == 2);
  if (iVar25 == 2 && iVar26 == 2) {
    local_54 = uVar23 - 2;
    bVar37 = iVar32 == 1;
    uVar35 = 1;
    if (!bVar37) {
      uVar35 = local_54;
    }
    bVar39 = local_54 == 1;
    if (uVar35 == 0 || (bVar37 || bVar39)) {
      local_54 = 1;
    }
    if (uVar35 != 0 && (!bVar37 && !bVar39)) {
      local_54 = 0;
    }
  }
  local_74 = *param_2;
  iVar26 = param_2[1];
  if (iVar26 <= local_74) {
    return;
  }
  iVar14 = iVar12 + -3;
  iVar15 = iVar12 + -7;
  bVar39 = SBORROW4(iVar14,-0x7ffffffc);
  iVar10 = iVar12 + 0x7ffffff9;
  bVar37 = iVar14 == -0x7ffffffc;
  if (-0x7ffffffd < iVar14) {
    bVar39 = SBORROW4(iVar15,4);
    iVar10 = iVar12 + -0xb;
    bVar37 = iVar15 == 4;
  }
  do {
    iVar24 = iVar25 * local_74;
    __s = (undefined1 *)(*(int *)(param_1 + 0x6c) * local_74 + *(int *)(param_1 + 0x4c));
    uVar35 = iVar32 * iVar13;
    if (iVar17 < iVar25 + iVar24) {
      uVar35 = 0;
    }
    if (iVar24 < iVar17) {
      iVar25 = *(int *)(param_1 + 0x14);
      iVar26 = *(int *)(param_1 + 0x34);
      if (local_54 == 0) {
        if ((int)uVar35 < 1) {
          uVar35 = 0;
        }
        else {
          local_78 = __s + -1;
          local_80 = (undefined1 *)local_54;
          while( true ) {
            iVar25 = iVar25 + iVar26 * iVar24 +
                              *(int *)(*(int *)(param_1 + 0x80) + (int)local_80 * 4);
            if (iVar14 < 1) {
              iVar26 = 0;
              iVar19 = iVar26;
            }
            else {
              if (bVar37 || iVar10 < 0 != bVar39) {
                iVar26 = 0;
                iVar19 = 0;
              }
              else {
                iVar26 = 0;
                iVar19 = 0;
                iVar27 = *(int *)(param_1 + 0x7c) + 0x7c;
                do {
                  iVar33 = iVar19 + 0xc;
                  iVar19 = iVar19 + 8;
                  HintPreloadData(iVar27);
                  iVar26 = iVar26 + (uint)*(byte *)(iVar25 + *(int *)(iVar27 + -0x74)) +
                                    (uint)*(byte *)(iVar25 + *(int *)(iVar27 + -0x7c)) +
                                    (uint)*(byte *)(iVar25 + *(int *)(iVar27 + -0x78)) +
                                    (uint)*(byte *)(iVar25 + *(int *)(iVar27 + -0x70)) +
                           (uint)*(byte *)(iVar25 + *(int *)(iVar27 + -0x6c)) +
                           (uint)*(byte *)(iVar25 + *(int *)(iVar27 + -0x68)) +
                           (uint)*(byte *)(iVar25 + *(int *)(iVar27 + -100)) +
                           (uint)*(byte *)(iVar25 + *(int *)(iVar27 + -0x60));
                  iVar27 = iVar27 + 0x20;
                } while (iVar33 < iVar15);
              }
              piVar21 = (int *)(*(int *)(param_1 + 0x7c) + iVar19 * 4);
              do {
                iVar19 = iVar19 + 4;
                iVar26 = iVar26 + (uint)*(byte *)(iVar25 + piVar21[1]) +
                                  (uint)*(byte *)(iVar25 + *piVar21) +
                                  (uint)*(byte *)(iVar25 + piVar21[2]) +
                                  (uint)*(byte *)(iVar25 + piVar21[3]);
                piVar21 = piVar21 + 4;
              } while (iVar19 < iVar14);
              iVar19 = (iVar12 - 4U & 0xfffffffc) + 4;
            }
            if (iVar19 < iVar12) {
              iVar33 = iVar19 + 1;
              bVar40 = SBORROW4(iVar12,-0x7ffffff9);
              iVar27 = iVar12 + 0x7ffffff9;
              bVar38 = iVar12 == -0x7ffffff9;
              if (-0x7ffffffa < iVar12) {
                bVar40 = SBORROW4(iVar15,iVar33);
                iVar27 = iVar15 - iVar33;
                bVar38 = iVar15 == iVar33;
              }
              if (!bVar38 && iVar27 < 0 == bVar40) {
                iVar27 = *(int *)(param_1 + 0x7c) + (iVar19 + 0x17) * 4;
                do {
                  iVar33 = iVar19;
                  piVar21 = (int *)(iVar27 + -0x5c);
                  piVar2 = (int *)(iVar27 + -0x58);
                  piVar3 = (int *)(iVar27 + -0x48);
                  iVar19 = iVar33 + 8;
                  piVar4 = (int *)(iVar27 + -0x54);
                  piVar5 = (int *)(iVar27 + -0x50);
                  piVar6 = (int *)(iVar27 + -0x4c);
                  piVar7 = (int *)(iVar27 + -0x44);
                  piVar8 = (int *)(iVar27 + -0x40);
                  HintPreloadData(iVar27);
                  iVar27 = iVar27 + 0x20;
                  iVar26 = (uint)*(byte *)(iVar25 + *piVar8) +
                           (uint)*(byte *)(iVar25 + *piVar5) +
                           (uint)*(byte *)(iVar25 + *piVar4) +
                           (uint)*(byte *)(iVar25 + *piVar2) +
                           iVar26 + (uint)*(byte *)(iVar25 + *piVar21) +
                           (uint)*(byte *)(iVar25 + *piVar6) + (uint)*(byte *)(iVar25 + *piVar3) +
                           (uint)*(byte *)(iVar25 + *piVar7);
                } while (iVar33 + 9 < iVar15);
                iVar33 = iVar33 + 9;
              }
              piVar21 = (int *)(*(int *)(param_1 + 0x7c) + iVar19 * 4);
              do {
                iVar26 = iVar26 + (uint)*(byte *)(iVar25 + *piVar21);
                bVar38 = iVar33 < iVar12;
                iVar33 = iVar33 + 1;
                piVar21 = piVar21 + 1;
              } while (bVar38);
            }
            fVar41 = (float)VectorSignedToFloat(iVar26,(byte)(in_fpscr >> 0x16) & 3);
            uVar42 = VectorFloatToSigned((double)(fVar41 * (1.0 / fVar43)),
                                         (byte)(in_fpscr >> 0x16) & 3);
            uVar30 = uVar42;
            if ((0xff < uVar42) && (uVar30 = 0xffffffff, (int)uVar42 < 1)) {
              uVar30 = 0;
            }
            local_80 = (undefined1 *)((int)local_80 + 1);
            local_78 = local_78 + 1;
            *local_78 = (char)uVar30;
            if ((undefined1 *)uVar35 == local_80) break;
            iVar25 = *(int *)(param_1 + 0x14);
            iVar26 = *(int *)(param_1 + 0x34);
          }
        }
      }
      else {
        pbVar36 = (byte *)(iVar26 * iVar24 + iVar25);
        pbVar28 = pbVar36 + iVar18;
        if (iVar32 == 1) {
          if ((int)uVar35 < 1) goto LAB_0032ce28;
          uVar30 = 0;
          puVar20 = __s + -1;
          iVar25 = 1;
          do {
            iVar26 = uVar30 * 2;
            pbVar1 = pbVar36 + iVar25;
            iVar19 = uVar30 * 2;
            uVar30 = uVar30 + 1;
            pbVar9 = pbVar28 + iVar25;
            iVar25 = iVar25 + 2;
            puVar20 = puVar20 + 1;
            *puVar20 = (char)((int)((uint)pbVar36[iVar26] + (uint)*pbVar1 + (uint)pbVar28[iVar19] +
                                    (uint)*pbVar9 + 2) >> 2);
          } while (uVar35 != uVar30);
        }
        else if (iVar32 == 3) {
          if ((int)uVar35 < 1) goto LAB_0032ce28;
          uVar30 = 0;
          puVar20 = __s;
          do {
            uVar30 = uVar30 + 3;
            *puVar20 = (char)((int)((uint)*pbVar36 + (uint)pbVar36[3] + (uint)*pbVar28 +
                                    (uint)pbVar28[3] + 2) >> 2);
            puVar20[1] = (char)((int)((uint)pbVar36[1] + (uint)pbVar36[4] + (uint)pbVar28[1] +
                                      (uint)pbVar28[4] + 2) >> 2);
            puVar20[2] = (char)((int)((uint)pbVar36[2] + (uint)pbVar36[5] + (uint)pbVar28[2] +
                                      (uint)pbVar28[5] + 2) >> 2);
            pbVar36 = pbVar36 + 6;
            pbVar28 = pbVar28 + 6;
            puVar20 = puVar20 + 3;
          } while ((int)uVar30 < (int)uVar35);
          uVar35 = uVar30;
        }
        else if ((int)uVar35 < 1) {
LAB_0032ce28:
          uVar35 = 0;
        }
        else {
          pbVar36 = pbVar36 + 0x1f;
          puVar20 = __s;
          do {
            puVar29 = puVar20 + 4;
            HintPreloadData(pbVar36);
            *puVar20 = (char)((int)((uint)pbVar36[-0x1f] + (uint)pbVar36[-0x1b] + (uint)*pbVar28 +
                                    (uint)pbVar28[4] + 2) >> 2);
            puVar20[1] = (char)((int)((uint)pbVar36[-0x1e] + (uint)pbVar36[-0x1a] + (uint)pbVar28[1]
                                      + (uint)pbVar28[5] + 2) >> 2);
            puVar20[2] = (char)((int)((uint)pbVar36[-0x1d] + (uint)pbVar36[-0x19] + (uint)pbVar28[2]
                                      + (uint)pbVar28[6] + 2) >> 2);
            puVar20[3] = (char)((int)((uint)pbVar36[-0x1c] + (uint)pbVar36[-0x18] + (uint)pbVar28[3]
                                      + (uint)pbVar28[7] + 2) >> 2);
            pbVar36 = pbVar36 + 8;
            pbVar28 = pbVar28 + 8;
            puVar20 = puVar29;
          } while (puVar29 != __s + (uVar35 - 1 & 0xfffffffc) + 4);
          uVar35 = (uVar35 - 1 & 0xfffffffc) + 4;
        }
      }
      if ((int)uVar35 < (int)__n) {
        local_84 = uVar35 << 2;
        local_80 = __s + uVar35;
LAB_0032ca8e:
        do {
          iVar25 = *(int *)(*(int *)(param_1 + 0x80) + local_84);
          if (iVar31 <= iVar25) {
            *local_80 = 0;
          }
          if (*(int *)(param_1 + 0x78) < 1) {
            fVar41 = 0.0;
            fVar44 = 0.0;
          }
          else {
            iVar27 = 0;
            iVar19 = 0;
            iVar26 = 0;
            iVar33 = *(int *)(param_1 + 0x74) * iVar32;
            iVar34 = *(int *)(param_1 + 0x34) * iVar24 + ~uVar23 + iVar25 + *(int *)(param_1 + 0x14)
            ;
            do {
              iVar11 = iVar32;
              iVar16 = iVar25;
              if (0 < iVar33) {
                do {
                  if (iVar31 <= iVar16) break;
                  iVar19 = iVar19 + 1;
                  iVar26 = iVar26 + (uint)*(byte *)(iVar34 + iVar11);
                  iVar16 = (iVar25 - iVar32) + iVar11 + iVar32;
                  bVar38 = iVar11 < iVar33;
                  iVar11 = iVar11 + iVar32;
                } while (bVar38);
              }
              iVar27 = iVar27 + 1;
            } while ((iVar27 != *(int *)(param_1 + 0x78)) &&
                    (iVar34 = iVar34 + *(int *)(param_1 + 0x34), iVar27 != iVar17 - iVar24));
            fVar41 = (float)VectorSignedToFloat(iVar26,(byte)(in_fpscr >> 0x16) & 3);
            fVar44 = (float)VectorSignedToFloat(iVar19,(byte)(in_fpscr >> 0x16) & 3);
          }
          uVar35 = VectorFloatToSigned((double)(fVar41 / fVar44),(byte)(in_fpscr >> 0x16) & 3);
          if (0xff < uVar35) {
            uVar22 = 0xff;
            if ((int)uVar35 < 1) {
              uVar22 = 0;
            }
            local_84 = local_84 + 4;
            puVar20 = local_80 + 1;
            *local_80 = uVar22;
            local_80 = puVar20;
            if (puVar20 == __s + __n) break;
            goto LAB_0032ca8e;
          }
          puVar20 = local_80 + 1;
          *local_80 = (char)uVar35;
          local_84 = local_84 + 4;
          local_80 = puVar20;
        } while (__s + __n != puVar20);
      }
      iVar26 = param_2[1];
      if (iVar26 <= local_74 + 1) {
        return;
      }
    }
    else {
      if (0 < (int)__n) {
        memset(__s,0,__n);
        iVar26 = param_2[1];
      }
      if (iVar26 <= local_74 + 1) {
        return;
      }
    }
    local_74 = local_74 + 1;
    iVar25 = *(int *)(param_1 + 0x78);
  } while( true );
}

