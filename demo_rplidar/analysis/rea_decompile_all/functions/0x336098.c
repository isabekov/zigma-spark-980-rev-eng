// rea decompile_all
// name: FUN_00336098
// address: 0x336098
// body: available
// range: 0x336098-0x3367b1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3367a6 to 0x19b30 <EXTERNAL>::__cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00336098(int param_1,int *param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short *psVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  undefined1 *puVar13;
  int iVar14;
  undefined1 *puVar15;
  uint uVar16;
  short *psVar17;
  int iVar18;
  undefined1 *puVar19;
  uint uVar20;
  int iVar21;
  undefined1 *puVar22;
  uint uVar23;
  int iVar24;
  int *piVar25;
  int iVar26;
  int *piVar27;
  int iVar28;
  int *piVar29;
  int iVar30;
  undefined1 *puVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  int *piVar35;
  int local_119c;
  short *local_1198;
  int local_1174;
  int *local_1170;
  undefined1 **local_116c;
  int local_1158;
  short *local_1150;
  int local_114c;
  int local_1120 [16];
  undefined1 *local_10e0 [4];
  undefined1 *local_10d0;
  undefined1 *local_10cc;
  undefined1 *local_10c8;
  undefined1 *local_10c4;
  undefined1 *local_10c0;
  undefined1 *local_10bc;
  undefined1 *local_10b8;
  undefined1 *local_10b4;
  undefined1 *local_10b0;
  undefined1 *local_10ac;
  undefined1 *local_10a8;
  undefined1 *local_10a4;
  int local_10a0 [16];
  undefined1 *local_1060;
  uint local_105c;
  undefined1 auStack_1058 [16];
  undefined1 auStack_1048 [4132];
  
  local_1060 = auStack_1058;
  puVar19 = *(undefined1 **)(param_1 + 0x94);
  uVar23 = *(int *)(param_1 + 0x8c) + 0xfU & 0xfffffff0;
  local_105c = (int)puVar19 * uVar23;
  iVar33 = ((*(uint *)(param_1 + 4) & 0xfff) >> 3) + 1;
  if (local_105c < 0x409) {
    local_105c = 0x408;
  }
  else {
    if (0x1ffffffe < local_105c) {
                    /* WARNING: Subroutine does not return */
      __cxa_throw_bad_array_new_length();
    }
    local_1060 = operator_new__(local_105c * 4);
    puVar19 = *(undefined1 **)(param_1 + 0x94);
  }
  puVar22 = local_1060;
  memset(local_1120,0,0x40);
  memset(local_10e0,0,0x40);
  if (0 < (int)puVar19) {
    memset(local_10a0,0xff,(int)puVar19 << 2);
    local_10e0[0] = puVar22;
    if (((((((puVar19 != (undefined1 *)0x1) &&
            (local_10e0[1] = puVar22 + uVar23 * 4, puVar19 != (undefined1 *)0x2)) &&
           (local_10e0[2] = puVar22 + uVar23 * 8, puVar19 != (undefined1 *)0x3)) &&
          ((local_10e0[3] = puVar22 + uVar23 * 0xc, puVar19 != (undefined1 *)0x4 &&
           (local_10d0 = puVar22 + uVar23 * 0x10, puVar19 != &DAT_00000005)))) &&
         ((local_10cc = puVar22 + uVar23 * 0x14, puVar19 != (undefined1 *)0x6 &&
          ((local_10c8 = puVar22 + uVar23 * 0x18, puVar19 != (undefined1 *)0x7 &&
           (local_10c4 = puVar22 + uVar23 * 0x1c, puVar19 != &DAT_00000008)))))) &&
        (local_10c0 = puVar22 + uVar23 * 0x20, puVar19 != &DAT_00000009)) &&
       ((((local_10bc = puVar22 + uVar23 * 0x24, puVar19 != &SUB_0000000a &&
          (local_10b8 = puVar22 + uVar23 * 0x28, puVar19 != (undefined1 *)0xb)) &&
         (local_10b4 = puVar22 + uVar23 * 0x2c, puVar19 != &DAT_0000000c)) &&
        (((local_10b0 = puVar22 + uVar23 * 0x30, puVar19 != &DAT_0000000d &&
          (local_10ac = puVar22 + uVar23 * 0x34, puVar19 != (undefined1 *)0xe)) &&
         (local_10a8 = puVar22 + uVar23 * 0x38, puVar19 != (undefined1 *)0xf)))))) {
      local_10a4 = puVar22 + uVar23 * 0x3c;
    }
  }
  puVar9 = local_10e0[3];
  puVar8 = local_10e0[2];
  puVar7 = local_10e0[1];
  puVar6 = local_10e0[0];
  local_1158 = *param_2;
  puVar15 = puVar19;
  if (param_2[1] <= local_1158) {
    puVar15 = auStack_1048;
  }
  local_1150 = (short *)(*(int *)(param_1 + 0x80) + (int)puVar19 * local_1158 * 2);
  if (local_1158 < param_2[1]) {
    iVar34 = iVar33 * 2;
    local_114c = local_1158 << 2;
    do {
      if (0 < (int)puVar15) {
        iVar32 = *(int *)(*(int *)(param_1 + 0x78) + local_114c) - (int)puVar15 / 2;
        puVar19 = (undefined1 *)0x0;
        puVar31 = (undefined1 *)0x0;
        puVar22 = puVar15;
        do {
          iVar32 = iVar32 + 1;
          puVar13 = puVar19;
          if (iVar32 < 0) {
            if ((int)puVar19 < (int)puVar31) {
              puVar13 = puVar31;
            }
            iVar24 = 0;
            if ((int)puVar15 <= (int)puVar13) goto LAB_00336402;
LAB_003362c2:
            if (iVar24 == local_10a0[(int)puVar13]) {
              puVar19 = puVar13;
LAB_003363d6:
              if ((int)puVar31 < (int)puVar19) {
LAB_003363da:
                memcpy(local_10e0[(int)puVar31],local_10e0[(int)puVar19],uVar23 << 2);
              }
            }
            else {
              puVar19 = puVar13 + 1;
              if ((int)puVar19 < (int)puVar15) {
                if (iVar24 == local_10a0[(int)puVar19]) goto LAB_003363d6;
                puVar19 = puVar13 + 2;
                if ((int)puVar15 <= (int)puVar19) goto LAB_003363c2;
                if (iVar24 == local_10a0[(int)puVar19]) goto LAB_003363d6;
                puVar19 = puVar13 + 3;
                if ((int)puVar15 <= (int)puVar19) goto LAB_003363c2;
                if (iVar24 == local_10a0[(int)puVar19]) goto LAB_003363d6;
                puVar19 = puVar13 + 4;
                if ((int)puVar15 <= (int)puVar19) goto LAB_003363c2;
                if (iVar24 == local_10a0[(int)puVar19]) goto LAB_003363d6;
                puVar19 = puVar13 + 5;
                if ((int)puVar15 <= (int)puVar19) goto LAB_003363c2;
                if (iVar24 == local_10a0[(int)puVar19]) goto LAB_003363d6;
                puVar19 = puVar13 + 6;
                if ((int)puVar15 <= (int)puVar19) goto LAB_003363c2;
                if (iVar24 == local_10a0[(int)puVar19]) goto LAB_003363d6;
                puVar19 = puVar13 + 7;
                if ((int)puVar15 <= (int)puVar19) goto LAB_003363c2;
                if (iVar24 == local_10a0[(int)puVar19]) goto LAB_003363d6;
                puVar19 = puVar13 + 8;
                if ((int)puVar15 <= (int)puVar19) goto LAB_003363c2;
                if (iVar24 == local_10a0[(int)puVar19]) goto LAB_003363d6;
                puVar19 = puVar13 + 9;
                if ((int)puVar15 <= (int)puVar19) goto LAB_003363c2;
                if (iVar24 == local_10a0[(int)puVar19]) goto LAB_003363d6;
                puVar19 = puVar13 + 10;
                if ((int)puVar15 <= (int)puVar19) goto LAB_003363c2;
                if (iVar24 == local_10a0[(int)puVar19]) goto LAB_003363d6;
                puVar19 = puVar13 + 0xb;
                if ((int)puVar15 <= (int)puVar19) goto LAB_003363c2;
                if (iVar24 == local_10a0[(int)puVar19]) goto LAB_003363d6;
                puVar19 = puVar13 + 0xc;
                if ((int)puVar15 <= (int)puVar19) goto LAB_003363c2;
                if (iVar24 == local_10a0[(int)puVar19]) goto LAB_003363d6;
                puVar19 = puVar13 + 0xd;
                if ((int)puVar15 <= (int)puVar19) goto LAB_003363c2;
                if (iVar24 == local_10a0[(int)puVar19]) goto LAB_003363d6;
                puVar19 = puVar13 + 0xe;
                if ((int)puVar15 <= (int)puVar19) goto LAB_003363c2;
                if (iVar24 == local_10a0[(int)puVar19]) goto LAB_003363d6;
                puVar19 = puVar13 + 0xf;
                if ((int)puVar15 <= (int)puVar19) goto LAB_003363c2;
                if (iVar24 == local_10a0[(int)puVar19]) goto LAB_003363d6;
                puVar19 = puVar13 + 0x10;
                if ((int)puVar19 < (int)puVar15) {
                  if (iVar24 == local_10a0[(int)puVar19]) goto LAB_003363da;
                  puVar19 = puVar13 + 0x11;
                }
              }
            }
          }
          else {
            if (iVar32 < *(int *)(param_1 + 0x88)) {
              iVar24 = iVar32;
            }
            else {
              iVar24 = *(int *)(param_1 + 0x88) + -1;
            }
            if ((int)puVar19 < (int)puVar31) {
              puVar13 = puVar31;
            }
            if ((int)puVar13 < (int)puVar15) goto LAB_003362c2;
LAB_00336402:
            puVar19 = puVar13;
          }
LAB_003363c2:
          puVar15 = *(undefined1 **)(param_1 + 0x94);
          if ((puVar15 == puVar19) && ((int)puVar31 <= (int)puVar22)) {
            puVar22 = puVar31;
          }
          iVar10 = *(int *)(param_1 + 0x34);
          iVar12 = *(int *)(param_1 + 0x14);
          local_10a0[(int)puVar31] = iVar24;
          local_1120[(int)puVar31] = iVar10 * iVar24 + iVar12;
          puVar31 = puVar31 + 1;
        } while ((int)puVar31 < (int)puVar15);
        if ((int)puVar22 < (int)puVar15) {
          iVar24 = *(int *)(param_1 + 0x8c);
          iVar12 = *(int *)(param_1 + 0x74);
          uVar20 = *(uint *)(param_1 + 0x84);
          iVar32 = *(int *)(param_1 + 0x9c);
          local_1198 = *(short **)(param_1 + 0x7c);
          local_1170 = local_1120 + (int)(puVar22 + -1);
          iVar10 = *(int *)(param_1 + 0x98);
          local_116c = local_10e0 + (int)(puVar22 + -1);
          local_1174 = 0;
          do {
            local_1170 = local_1170 + 1;
            iVar28 = *local_1170;
            local_116c = local_116c + 1;
            puVar19 = *local_116c;
            local_119c = 0;
            iVar21 = iVar28 + iVar33;
            iVar30 = 0;
            iVar26 = iVar10;
            while( true ) {
              while (iVar30 < iVar26) {
                uVar16 = *(int *)(iVar12 + iVar30 * 4) - iVar33;
                psVar17 = local_1198 + -1;
                iVar14 = 0;
                do {
                  uVar11 = uVar16;
                  if (uVar20 <= uVar16) {
                    for (; (int)uVar11 < 0; uVar11 = uVar11 + iVar33) {
                    }
                    for (; (int)uVar20 <= (int)uVar11; uVar11 = uVar11 - iVar33) {
                    }
                  }
                  psVar17 = psVar17 + 1;
                  uVar16 = uVar16 + iVar33;
                  iVar14 = (int)*psVar17 * (int)(short)(ushort)*(byte *)(iVar28 + uVar11) + iVar14;
                } while (psVar17 != local_1198 + 3);
                *(int *)(puVar19 + iVar30 * 4) = iVar14;
                local_1198 = local_1198 + 4;
                iVar30 = local_119c + 1;
                local_119c = local_119c + 1;
              }
              if (iVar24 == iVar26) break;
              iVar26 = iVar24;
              if (iVar30 < iVar32) {
                if (iVar32 < -0x7ffffffd || iVar32 + -3 <= iVar30 + 1) {
                  psVar17 = local_1198;
                }
                else {
                  piVar29 = (int *)(puVar19 + iVar30 * 4);
                  piVar35 = (int *)(iVar12 + iVar30 * 4);
                  psVar5 = local_1198;
                  do {
                    psVar17 = psVar5 + 0x10;
                    iVar14 = *piVar35;
                    iVar18 = iVar30 + 5;
                    HintPreloadData(psVar5 + 0x1c);
                    iVar30 = iVar30 + 4;
                    HintPreloadData(psVar5 + 0x1d);
                    sVar1 = psVar5[4];
                    sVar2 = psVar5[5];
                    *piVar29 = (int)psVar5[3] *
                               (int)(short)(ushort)*(byte *)(iVar14 + iVar28 + iVar34) +
                               (int)psVar5[2] * (int)(short)(ushort)*(byte *)(iVar21 + iVar14) +
                               (int)*psVar5 *
                               (int)(short)(ushort)*(byte *)(iVar28 + (iVar14 - iVar33)) +
                               (int)(short)(ushort)*(byte *)(iVar28 + iVar14) * (int)psVar5[1];
                    iVar14 = piVar35[1];
                    sVar3 = psVar5[8];
                    sVar4 = psVar5[9];
                    piVar29[1] = (int)psVar5[7] *
                                 (int)(short)(ushort)*(byte *)(iVar14 + iVar28 + iVar34) +
                                 (int)psVar5[6] * (int)(short)(ushort)*(byte *)(iVar21 + iVar14) +
                                 (int)sVar2 * (int)(short)(ushort)*(byte *)(iVar28 + iVar14) +
                                 (int)(short)(ushort)*(byte *)(iVar28 + (iVar14 - iVar33)) *
                                 (int)sVar1;
                    iVar14 = piVar35[2];
                    piVar29[2] = (int)psVar5[0xb] *
                                 (int)(short)(ushort)*(byte *)(iVar14 + iVar28 + iVar34) +
                                 (int)psVar5[10] * (int)(short)(ushort)*(byte *)(iVar21 + iVar14) +
                                 (int)sVar4 * (int)(short)(ushort)*(byte *)(iVar28 + iVar14) +
                                 (int)(short)(ushort)*(byte *)(iVar28 + (iVar14 - iVar33)) *
                                 (int)sVar3;
                    iVar14 = piVar35[3];
                    piVar29[3] = (int)psVar5[0xf] *
                                 (int)(short)(ushort)*(byte *)(iVar28 + iVar14 + iVar34) +
                                 (int)psVar5[0xe] *
                                 (int)(short)(ushort)*(byte *)(iVar28 + iVar14 + iVar33) +
                                 (int)psVar5[0xc] *
                                 (int)(short)(ushort)*(byte *)(iVar28 + (iVar14 - iVar33)) +
                                 (int)(short)(ushort)*(byte *)(iVar28 + iVar14) * (int)psVar5[0xd];
                    piVar29 = piVar29 + 4;
                    piVar35 = piVar35 + 4;
                    psVar5 = psVar17;
                  } while (iVar18 < iVar32 + -3);
                }
                piVar29 = (int *)(puVar19 + iVar30 * 4);
                piVar35 = (int *)(iVar12 + iVar30 * 4);
                do {
                  iVar14 = *piVar35;
                  iVar30 = iVar30 + 1;
                  *piVar29 = (int)psVar17[3] *
                             (int)(short)(ushort)*(byte *)(iVar28 + iVar14 + iVar34) +
                             (int)psVar17[2] * (int)(short)(ushort)*(byte *)(iVar21 + iVar14) +
                             (int)psVar17[1] * (int)(short)(ushort)*(byte *)(iVar28 + iVar14) +
                             (int)(short)(ushort)*(byte *)(iVar28 + (iVar14 - iVar33)) *
                             (int)*psVar17;
                  piVar29 = piVar29 + 1;
                  piVar35 = piVar35 + 1;
                  psVar17 = psVar17 + 4;
                } while (iVar30 < iVar32);
                local_1198 = local_1198 + (iVar32 - local_119c) * 4;
                iVar30 = iVar32;
                local_119c = iVar32;
              }
            }
            local_1198 = local_1198 + iVar24 * -4;
            local_1174 = local_1174 + 1;
          } while ((int)puVar15 - (int)puVar22 != local_1174);
        }
      }
      sVar1 = *local_1150;
      iVar10 = *(int *)(param_1 + 0x8c);
      iVar32 = *(int *)(param_1 + 0x4c);
      sVar2 = local_1150[2];
      sVar3 = local_1150[3];
      iVar24 = *(int *)(param_1 + 0x6c) * local_1158;
      sVar4 = local_1150[1];
      if (0 < iVar10) {
        piVar35 = (int *)(puVar6 + -4);
        piVar29 = (int *)(puVar7 + -4);
        piVar27 = (int *)(puVar8 + -4);
        piVar25 = (int *)(puVar9 + -4);
        puVar19 = (undefined1 *)(iVar32 + iVar24);
        do {
          piVar29 = piVar29 + 1;
          piVar35 = piVar35 + 1;
          piVar27 = piVar27 + 1;
          piVar25 = piVar25 + 1;
          uVar16 = 0xffffffff;
          uVar20 = *piVar25 * (int)sVar3 +
                   *piVar27 * (int)sVar2 + *piVar35 * (int)sVar1 + *piVar29 * (int)sVar4 + 0x200000
                   >> 0x16;
          if ((int)uVar20 < 1) {
            uVar16 = 0;
          }
          if (0xff < uVar20) {
            uVar20 = uVar16;
          }
          puVar22 = puVar19 + 1;
          *puVar19 = (char)uVar20;
          puVar19 = puVar22;
        } while (puVar22 != (undefined1 *)(iVar32 + iVar10 + iVar24));
      }
      local_1158 = local_1158 + 1;
      local_114c = local_114c + 4;
      puVar15 = *(undefined1 **)(param_1 + 0x94);
      local_1150 = local_1150 + (int)puVar15;
    } while (local_1158 < param_2[1]);
    puVar15 = auStack_1048;
    puVar22 = local_1060;
  }
  if (puVar22 != puVar15 + -0x10 && puVar22 != (undefined1 *)0x0) {
    operator_delete__(puVar22);
  }
  return;
}

