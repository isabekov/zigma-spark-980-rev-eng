// rea decompile_all
// name: FUN_00337554
// address: 0x337554
// body: available
// range: 0x337554-0x337f6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x337f5e to 0x19b30 <EXTERNAL>::__cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00337554(int param_1,int *param_2)

{
  int *piVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  short *psVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  short *psVar11;
  int iVar12;
  undefined1 *puVar13;
  int iVar14;
  int iVar15;
  uint *puVar16;
  uint uVar17;
  uint *puVar18;
  uint uVar19;
  undefined1 *puVar20;
  int *piVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  int iVar26;
  int *piVar27;
  uint uVar28;
  uint uVar29;
  int *piVar30;
  int *piVar31;
  int iVar32;
  int *piVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  int *piVar39;
  int iVar40;
  int *piVar41;
  int iVar42;
  bool bVar43;
  int *local_11a4;
  int *local_1198;
  int *local_1194;
  int *local_1190;
  int *local_118c;
  int *local_1188;
  uint *local_1184;
  int *local_1180;
  short *local_1174;
  short *local_116c;
  int local_1154;
  int local_1150;
  int **local_114c;
  int *local_1148;
  int local_1144;
  int local_1120 [16];
  int *local_10e0 [4];
  int *local_10d0;
  int *local_10cc;
  int *local_10c8;
  int *local_10c4;
  int *local_10c0;
  int *local_10bc;
  int *local_10b8;
  int *local_10b4;
  int *local_10b0;
  int *local_10ac;
  int *local_10a8;
  int *local_10a4;
  int local_10a0 [16];
  int *local_1060;
  uint local_105c;
  int aiStack_1058 [4];
  undefined1 auStack_1048 [4132];
  
  iVar38 = *(int *)(param_1 + 0x94);
  local_1060 = aiStack_1058;
  uVar24 = *(int *)(param_1 + 0x8c) + 0xfU & 0xfffffff0;
  local_105c = iVar38 * uVar24;
  iVar36 = ((*(uint *)(param_1 + 4) & 0xfff) >> 3) + 1;
  if (local_105c < 0x409) {
    local_105c = 0x408;
  }
  else {
    if (0x1ffffffe < local_105c) {
                    /* WARNING: Subroutine does not return */
      __cxa_throw_bad_array_new_length();
    }
    local_1060 = operator_new__(local_105c * 4);
    iVar38 = *(int *)(param_1 + 0x94);
  }
  piVar21 = local_1060;
  memset(local_1120,0,0x40);
  memset(local_10e0,0,0x40);
  if (0 < iVar38) {
    memset(local_10a0,0xff,iVar38 << 2);
    local_10e0[0] = piVar21;
    if (((((((iVar38 != 1) && (local_10e0[1] = piVar21 + uVar24, iVar38 != 2)) &&
           (local_10e0[2] = piVar21 + uVar24 * 2, iVar38 != 3)) &&
          ((local_10e0[3] = piVar21 + uVar24 * 3, iVar38 != 4 &&
           (local_10d0 = piVar21 + uVar24 * 4, iVar38 != 5)))) &&
         ((local_10cc = piVar21 + uVar24 * 5, iVar38 != 6 &&
          ((local_10c8 = piVar21 + uVar24 * 6, iVar38 != 7 &&
           (local_10c4 = piVar21 + uVar24 * 7, iVar38 != 8)))))) &&
        (local_10c0 = piVar21 + uVar24 * 8, iVar38 != 9)) &&
       ((((local_10bc = piVar21 + uVar24 * 9, iVar38 != 10 &&
          (local_10b8 = piVar21 + uVar24 * 10, iVar38 != 0xb)) &&
         (local_10b4 = piVar21 + uVar24 * 0xb, iVar38 != 0xc)) &&
        (((local_10b0 = piVar21 + uVar24 * 0xc, iVar38 != 0xd &&
          (local_10ac = piVar21 + uVar24 * 0xd, iVar38 != 0xe)) &&
         (local_10a8 = piVar21 + uVar24 * 0xe, iVar38 != 0xf)))))) {
      local_10a4 = piVar21 + uVar24 * 0xf;
    }
  }
  local_1154 = *param_2;
  puVar13 = (undefined1 *)param_2[1];
  puVar20 = puVar13;
  if ((int)puVar13 <= local_1154) {
    puVar20 = auStack_1048;
  }
  local_116c = (short *)(*(int *)(param_1 + 0x80) + iVar38 * local_1154 * 2);
  if (local_1154 < (int)puVar13) {
    iVar14 = iVar36 * 4;
    iVar35 = iVar36 * 2;
    iVar5 = iVar36 * 3;
    local_1144 = local_1154 << 2;
    do {
      if (0 < iVar38) {
        iVar15 = *(int *)(*(int *)(param_1 + 0x78) + local_1144) - iVar38 / 2;
        iVar25 = 0;
        iVar32 = 0;
        local_11a4 = (int *)iVar38;
        do {
          iVar15 = iVar15 + 1;
          iVar7 = iVar25;
          if (iVar15 < 0) {
            if (iVar25 < iVar32) {
              iVar7 = iVar32;
            }
            iVar26 = 0;
            if (iVar7 < iVar38) goto LAB_00337780;
LAB_003378c6:
            iVar25 = iVar7;
          }
          else {
            if (iVar15 < *(int *)(param_1 + 0x88)) {
              iVar26 = iVar15;
            }
            else {
              iVar26 = *(int *)(param_1 + 0x88) + -1;
            }
            if (iVar25 < iVar32) {
              iVar7 = iVar32;
            }
            if (iVar38 <= iVar7) goto LAB_003378c6;
LAB_00337780:
            if (iVar26 == local_10a0[iVar7]) {
              iVar25 = iVar7;
LAB_00337898:
              if (iVar32 < iVar25) {
LAB_0033789c:
                memcpy(local_10e0[iVar32],local_10e0[iVar25],uVar24 << 2);
              }
            }
            else {
              iVar25 = iVar7 + 1;
              if (iVar38 <= iVar25) goto LAB_00337880;
              if (iVar26 == local_10a0[iVar25]) goto LAB_00337898;
              iVar25 = iVar7 + 2;
              if (iVar38 <= iVar25) goto LAB_00337880;
              if (iVar26 == local_10a0[iVar25]) goto LAB_00337898;
              iVar25 = iVar7 + 3;
              if (iVar38 <= iVar25) goto LAB_00337880;
              if (iVar26 == local_10a0[iVar25]) goto LAB_00337898;
              iVar25 = iVar7 + 4;
              if (iVar38 <= iVar25) goto LAB_00337880;
              if (iVar26 == local_10a0[iVar25]) goto LAB_00337898;
              iVar25 = iVar7 + 5;
              if (iVar38 <= iVar25) goto LAB_00337880;
              if (iVar26 == local_10a0[iVar25]) goto LAB_00337898;
              iVar25 = iVar7 + 6;
              if (iVar38 <= iVar25) goto LAB_00337880;
              if (iVar26 == local_10a0[iVar25]) goto LAB_00337898;
              iVar25 = iVar7 + 7;
              if (iVar38 <= iVar25) goto LAB_00337880;
              if (iVar26 == local_10a0[iVar25]) goto LAB_00337898;
              iVar25 = iVar7 + 8;
              if (iVar38 <= iVar25) goto LAB_00337880;
              if (iVar26 == local_10a0[iVar25]) goto LAB_00337898;
              iVar25 = iVar7 + 9;
              if (iVar38 <= iVar25) goto LAB_00337880;
              if (iVar26 == local_10a0[iVar25]) goto LAB_00337898;
              iVar25 = iVar7 + 10;
              if (iVar38 <= iVar25) goto LAB_00337880;
              if (iVar26 == local_10a0[iVar25]) goto LAB_00337898;
              iVar25 = iVar7 + 0xb;
              if (iVar38 <= iVar25) goto LAB_00337880;
              if (iVar26 == local_10a0[iVar25]) goto LAB_00337898;
              iVar25 = iVar7 + 0xc;
              if (iVar38 <= iVar25) goto LAB_00337880;
              if (iVar26 == local_10a0[iVar25]) goto LAB_00337898;
              iVar25 = iVar7 + 0xd;
              if (iVar38 <= iVar25) goto LAB_00337880;
              if (iVar26 == local_10a0[iVar25]) goto LAB_00337898;
              iVar25 = iVar7 + 0xe;
              if (iVar38 <= iVar25) goto LAB_00337880;
              if (iVar26 == local_10a0[iVar25]) goto LAB_00337898;
              iVar25 = iVar7 + 0xf;
              if (iVar38 <= iVar25) goto LAB_00337880;
              if (iVar26 == local_10a0[iVar25]) goto LAB_00337898;
              iVar25 = iVar7 + 0x10;
              if (iVar25 < iVar38) {
                if (iVar26 == local_10a0[iVar25]) goto LAB_0033789c;
                iVar25 = iVar7 + 0x11;
              }
            }
          }
LAB_00337880:
          iVar38 = *(int *)(param_1 + 0x94);
          if ((iVar38 == iVar25) && (iVar32 <= (int)local_11a4)) {
            local_11a4 = (int *)iVar32;
          }
          iVar7 = *(int *)(param_1 + 0x34);
          iVar8 = *(int *)(param_1 + 0x14);
          local_10a0[iVar32] = iVar26;
          local_1120[iVar32] = iVar7 * iVar26 + iVar8;
          iVar32 = iVar32 + 1;
        } while (iVar32 < iVar38);
        if ((int)local_11a4 < iVar38) {
          iVar38 = iVar38 - (int)local_11a4;
          iVar25 = *(int *)(param_1 + 0x74);
          iVar7 = *(int *)(param_1 + 0x8c);
          iVar15 = *(int *)(param_1 + 0x9c);
          local_1174 = *(short **)(param_1 + 0x7c);
          uVar19 = *(uint *)(param_1 + 0x84);
          local_1148 = local_1120 + (int)local_11a4 + -1;
          iVar32 = *(int *)(param_1 + 0x98);
          local_114c = local_10e0 + (int)local_11a4 + -1;
          iVar26 = iVar15 + -1;
          local_1150 = 0;
          do {
            local_1148 = local_1148 + 1;
            iVar34 = *local_1148;
            local_114c = local_114c + 1;
            piVar21 = *local_114c;
            local_1180 = (int *)0x0;
            iVar40 = iVar34 + iVar36;
            iVar42 = iVar36 * -3 + iVar34;
            iVar8 = 0;
            iVar37 = iVar32;
            while( true ) {
              while (iVar8 < iVar37) {
                uVar17 = *(int *)(iVar25 + iVar8 * 4) + iVar36 * -3;
                psVar11 = local_1174 + -1;
                iVar9 = 0;
                do {
                  uVar28 = uVar17;
                  if (uVar19 <= uVar17) {
                    for (; (int)uVar28 < 0; uVar28 = uVar28 + iVar36) {
                    }
                    for (; (int)uVar19 <= (int)uVar28; uVar28 = uVar28 - iVar36) {
                    }
                  }
                  psVar11 = psVar11 + 1;
                  uVar17 = uVar17 + iVar36;
                  iVar9 = (int)*psVar11 * (int)(short)(ushort)*(byte *)(iVar34 + uVar28) + iVar9;
                } while (local_1174 + 7 != psVar11);
                piVar21[iVar8] = iVar9;
                local_1174 = local_1174 + 8;
                iVar8 = (int)local_1180 + 1;
                local_1180 = (int *)((int)local_1180 + 1);
              }
              if (iVar7 == iVar37) break;
              iVar37 = iVar7;
              if (iVar8 < iVar15) {
                iVar22 = iVar8 + 1;
                bVar43 = SBORROW4(iVar15,-0x80000000);
                iVar9 = iVar15 + -0x80000000;
                if (iVar15 != -0x80000000) {
                  bVar43 = SBORROW4(iVar26,iVar22);
                  iVar9 = iVar26 - iVar22;
                }
                if ((iVar15 == -0x80000000 || iVar26 == iVar22) || iVar9 < 0 != bVar43) {
                  psVar11 = local_1174;
                }
                else {
                  psVar6 = local_1174 + 0x10;
                  iVar9 = iVar8;
                  do {
                    psVar11 = psVar6;
                    iVar8 = *(int *)(iVar25 + iVar9 * 4);
                    HintPreloadData(psVar11 + 0x11);
                    HintPreloadData(psVar11 + 0x10);
                    local_1188._0_2_ = (ushort)*(byte *)(iVar34 + iVar8);
                    iVar22 = iVar34 + iVar8;
                    iVar23 = iVar9 + 3;
                    sVar2 = psVar11[-8];
                    sVar3 = psVar11[-7];
                    sVar4 = psVar11[-6];
                    piVar21[iVar9] =
                         (int)psVar11[-9] * (int)(short)(ushort)*(byte *)(iVar22 + iVar14) +
                         (int)psVar11[-10] * (int)(short)(ushort)*(byte *)(iVar22 + iVar5) +
                         (int)psVar11[-0xb] * (int)(short)(ushort)*(byte *)(iVar22 + iVar35) +
                         (int)psVar11[-0xc] * (int)(short)(ushort)*(byte *)(iVar40 + iVar8) +
                         (int)psVar11[-0xd] * (int)(short)(ushort)local_1188 +
                         (int)psVar11[-0xe] *
                         (int)(short)(ushort)*(byte *)(iVar34 + (iVar8 - iVar36)) +
                         (int)psVar11[-0x10] * (int)(short)(ushort)*(byte *)(iVar42 + iVar8) +
                         (int)(short)(ushort)*(byte *)(iVar34 + iVar8 + iVar36 * -2) *
                         (int)psVar11[-0xf];
                    iVar8 = iVar9 + 2;
                    iVar12 = *(int *)(iVar25 + iVar9 * 4 + 4);
                    iVar22 = iVar34 + iVar12;
                    piVar21[iVar9 + 1] =
                         (int)psVar11[-1] * (int)(short)(ushort)*(byte *)(iVar22 + iVar14) +
                         (int)psVar11[-2] * (int)(short)(ushort)*(byte *)(iVar22 + iVar5) +
                         (int)psVar11[-3] * (int)(short)(ushort)*(byte *)(iVar22 + iVar35) +
                         (int)psVar11[-4] * (int)(short)(ushort)*(byte *)(iVar40 + iVar12) +
                         (int)psVar11[-5] * (int)(short)(ushort)*(byte *)(iVar34 + iVar12) +
                         (int)sVar4 * (int)(short)(ushort)*(byte *)(iVar34 + (iVar12 - iVar36)) +
                         (int)sVar3 * (int)(short)(ushort)*(byte *)(iVar34 + iVar12 + iVar36 * -2) +
                         (int)(short)(ushort)*(byte *)(iVar42 + iVar12) * (int)sVar2;
                    psVar6 = psVar11 + 0x10;
                    iVar9 = iVar8;
                  } while (iVar23 < iVar26);
                }
                piVar27 = (int *)(iVar25 + iVar8 * 4);
                local_11a4 = piVar21 + iVar8;
                do {
                  iVar9 = *piVar27;
                  iVar8 = iVar8 + 1;
                  iVar22 = iVar9 + iVar34;
                  *local_11a4 = (int)psVar11[7] * (int)(short)(ushort)*(byte *)(iVar22 + iVar14) +
                                (int)psVar11[6] * (int)(short)(ushort)*(byte *)(iVar22 + iVar5) +
                                (int)psVar11[5] * (int)(short)(ushort)*(byte *)(iVar22 + iVar35) +
                                (int)psVar11[4] * (int)(short)(ushort)*(byte *)(iVar40 + iVar9) +
                                (int)psVar11[3] * (int)(short)(ushort)*(byte *)(iVar34 + iVar9) +
                                (int)psVar11[2] *
                                (int)(short)(ushort)*(byte *)(iVar34 + (iVar9 - iVar36)) +
                                (int)psVar11[1] *
                                (int)(short)(ushort)*(byte *)(iVar34 + iVar9 + iVar36 * -2) +
                                (int)(short)(ushort)*(byte *)(iVar42 + iVar9) * (int)*psVar11;
                  piVar27 = piVar27 + 1;
                  psVar11 = psVar11 + 8;
                  local_11a4 = local_11a4 + 1;
                } while (iVar8 < iVar15);
                local_1174 = local_1174 + (iVar15 - (int)local_1180) * 8;
                iVar8 = iVar15;
                local_1180 = (int *)iVar15;
              }
            }
            local_1174 = local_1174 + iVar7 * -8;
            local_1150 = local_1150 + 1;
          } while (iVar38 != local_1150);
        }
      }
      iVar38 = *(int *)(param_1 + 0x8c);
      puVar16 = (uint *)(*(int *)(param_1 + 0x6c) * local_1154 + *(int *)(param_1 + 0x4c));
      if (iVar38 < 4) {
        iVar15 = 0;
      }
      else {
        piVar21 = local_10e0[1] + 0xb;
        local_1190 = local_10d0;
        local_11a4 = local_10c8;
        local_1198 = local_10e0[3];
        local_1194 = local_10cc;
        local_118c = local_10e0[2];
        local_1188 = local_10e0[0] + 0xb;
        local_1184 = puVar16;
        local_1180 = local_10c4;
        do {
          piVar31 = piVar21 + -9;
          piVar33 = piVar21 + -8;
          iVar25 = (int)local_116c[1];
          piVar39 = piVar21 + -0xb;
          piVar41 = piVar21 + -10;
          iVar15 = (int)*local_116c;
          iVar42 = (int)local_116c[2];
          HintPreloadData(local_1188);
          HintPreloadData(piVar21);
          iVar40 = (int)local_116c[3];
          piVar21 = piVar21 + 4;
          iVar7 = (int)local_116c[4];
          iVar32 = *local_1190;
          iVar8 = (int)local_116c[5];
          piVar27 = local_1190 + 1;
          piVar1 = local_1190 + 2;
          piVar30 = local_1190 + 3;
          local_1190 = local_1190 + 4;
          iVar26 = (int)local_116c[6];
          iVar37 = (int)local_116c[7];
          uVar28 = 0xffffffff;
          uVar17 = *local_1180 * iVar37 +
                   *local_11a4 * iVar26 +
                   *local_1194 * iVar8 +
                   iVar32 * iVar7 +
                   *local_1198 * iVar40 +
                   *local_118c * iVar42 + local_1188[-0xb] * iVar15 + *piVar39 * iVar25 + 0x200000
                   >> 0x16;
          uVar19 = local_1180[1] * iVar37 +
                   local_11a4[1] * iVar26 +
                   local_1194[1] * iVar8 +
                   *piVar27 * iVar7 +
                   local_1198[1] * iVar40 +
                   local_118c[1] * iVar42 + local_1188[-10] * iVar15 + *piVar41 * iVar25 + 0x200000
                   >> 0x16;
          if ((int)uVar17 < 1) {
            uVar28 = 0;
          }
          if (0xff < uVar17) {
            uVar17 = uVar28;
          }
          uVar28 = local_1180[2] * iVar37 +
                   local_11a4[2] * iVar26 +
                   local_1194[2] * iVar8 +
                   *piVar1 * iVar7 +
                   local_1198[2] * iVar40 +
                   local_118c[2] * iVar42 + local_1188[-9] * iVar15 + *piVar31 * iVar25 + 0x200000
                   >> 0x16;
          uVar29 = 0xffffffff;
          if ((int)uVar19 < 1) {
            uVar29 = 0;
          }
          uVar10 = local_1180[3] * iVar37 +
                   local_11a4[3] * iVar26 +
                   local_1194[3] * iVar8 +
                   *piVar30 * iVar7 +
                   local_1198[3] * iVar40 +
                   local_118c[3] * iVar42 + local_1188[-8] * iVar15 + *piVar33 * iVar25 + 0x200000
                   >> 0x16;
          if (0xff < uVar19) {
            uVar19 = uVar29;
          }
          uVar29 = 0xffffffff;
          if ((int)uVar28 < 1) {
            uVar29 = 0;
          }
          if (0xff < uVar28) {
            uVar28 = uVar29;
          }
          uVar29 = 0xffffffff;
          if ((int)uVar10 < 1) {
            uVar29 = 0;
          }
          if (0xff < uVar10) {
            uVar10 = uVar29;
          }
          puVar18 = local_1184 + 1;
          *local_1184 = uVar17 & 0xff | (uVar19 & 0xff) << 8 | (uVar28 & 0xff) << 0x10 |
                        uVar10 << 0x18;
          local_11a4 = local_11a4 + 4;
          local_1198 = local_1198 + 4;
          local_1194 = local_1194 + 4;
          local_118c = local_118c + 4;
          local_1188 = local_1188 + 4;
          local_1184 = puVar18;
          local_1180 = local_1180 + 4;
        } while ((uint *)((int)puVar16 + (iVar38 - 4U & 0xfffffffc) + 4) != puVar18);
        iVar15 = (iVar38 - 4U & 0xfffffffc) + 4;
      }
      if (iVar15 < iVar38) {
        piVar21 = local_10cc + iVar15;
        puVar20 = (undefined1 *)(iVar15 + (int)puVar16);
        piVar27 = local_10e0[3] + iVar15;
        piVar30 = local_10e0[2] + iVar15;
        piVar31 = local_10e0[1] + iVar15;
        piVar33 = local_10d0 + iVar15;
        piVar39 = local_10c4 + iVar15;
        piVar41 = local_10e0[0] + iVar15;
        local_11a4 = local_10c8 + iVar15;
        do {
          uVar17 = 0xffffffff;
          uVar19 = *piVar39 * (int)local_116c[7] +
                   *local_11a4 * (int)local_116c[6] +
                   *piVar21 * (int)local_116c[5] +
                   *piVar33 * (int)local_116c[4] +
                   *piVar27 * (int)local_116c[3] +
                   *piVar30 * (int)local_116c[2] +
                   *piVar41 * (int)*local_116c + *piVar31 * (int)local_116c[1] + 0x200000 >> 0x16;
          if ((int)uVar19 < 1) {
            uVar17 = 0;
          }
          if (0xff < uVar19) {
            uVar19 = uVar17;
          }
          puVar13 = puVar20 + 1;
          *puVar20 = (char)uVar19;
          piVar21 = piVar21 + 1;
          puVar20 = puVar13;
          piVar27 = piVar27 + 1;
          piVar30 = piVar30 + 1;
          piVar31 = piVar31 + 1;
          piVar33 = piVar33 + 1;
          piVar39 = piVar39 + 1;
          piVar41 = piVar41 + 1;
          local_11a4 = local_11a4 + 1;
        } while ((undefined1 *)(iVar38 + (int)puVar16) != puVar13);
      }
      iVar38 = *(int *)(param_1 + 0x94);
      local_1144 = local_1144 + 4;
      local_1154 = local_1154 + 1;
      local_116c = local_116c + iVar38;
    } while (local_1154 < param_2[1]);
    puVar20 = auStack_1048;
    piVar21 = local_1060;
  }
  if (piVar21 != (int *)(puVar20 + -0x10) && piVar21 != (int *)0x0) {
    operator_delete__(piVar21);
  }
  return;
}

