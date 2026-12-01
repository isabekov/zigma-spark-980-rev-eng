// rea decompile_all
// name: FUN_003367b4
// address: 0x3367b4
// body: available
// range: 0x3367b4-0x337553 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x337550 to 0x19b30 <EXTERNAL>::__cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_003367b4(int param_1,int *param_2)

{
  byte bVar1;
  byte bVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  short *psVar13;
  int *piVar14;
  short *psVar15;
  int iVar16;
  undefined1 *puVar17;
  int iVar18;
  undefined1 **ppuVar19;
  uint uVar20;
  undefined1 *puVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  undefined1 *puVar26;
  int *piVar27;
  int iVar28;
  undefined1 *puVar29;
  int *piVar30;
  short *psVar31;
  int iVar32;
  int *piVar33;
  int iVar34;
  bool bVar35;
  bool bVar36;
  int local_1198;
  uint local_1194;
  undefined1 **local_1190;
  int *local_118c;
  undefined1 **local_1188;
  int local_1184;
  int local_115c;
  short *local_1158;
  int local_1150;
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
  
  iVar23 = *(int *)(param_1 + 0x94);
  local_1060 = auStack_1058;
  uVar24 = *(int *)(param_1 + 0x8c) + 0xfU & 0xfffffff0;
  local_105c = iVar23 * uVar24;
  iVar16 = ((*(uint *)(param_1 + 4) & 0xfff) >> 3) + 1;
  if (local_105c < 0x409) {
    local_105c = 0x408;
  }
  else {
    if (0x1ffffffe < local_105c) {
                    /* WARNING: Subroutine does not return */
      __cxa_throw_bad_array_new_length();
    }
    local_1060 = operator_new__(local_105c * 4);
    iVar23 = *(int *)(param_1 + 0x94);
  }
  puVar29 = local_1060;
  memset(local_1120,0,0x40);
  memset(local_10e0,0,0x40);
  if (0 < iVar23) {
    memset(local_10a0,0xff,iVar23 << 2);
    local_10e0[0] = puVar29;
    if (((((((iVar23 != 1) && (local_10e0[1] = puVar29 + uVar24 * 4, iVar23 != 2)) &&
           (local_10e0[2] = puVar29 + uVar24 * 8, iVar23 != 3)) &&
          ((local_10e0[3] = puVar29 + uVar24 * 0xc, iVar23 != 4 &&
           (local_10d0 = puVar29 + uVar24 * 0x10, iVar23 != 5)))) &&
         ((local_10cc = puVar29 + uVar24 * 0x14, iVar23 != 6 &&
          ((local_10c8 = puVar29 + uVar24 * 0x18, iVar23 != 7 &&
           (local_10c4 = puVar29 + uVar24 * 0x1c, iVar23 != 8)))))) &&
        (local_10c0 = puVar29 + uVar24 * 0x20, iVar23 != 9)) &&
       ((((local_10bc = puVar29 + uVar24 * 0x24, iVar23 != 10 &&
          (local_10b8 = puVar29 + uVar24 * 0x28, iVar23 != 0xb)) &&
         (local_10b4 = puVar29 + uVar24 * 0x2c, iVar23 != 0xc)) &&
        (((local_10b0 = puVar29 + uVar24 * 0x30, iVar23 != 0xd &&
          (local_10ac = puVar29 + uVar24 * 0x34, iVar23 != 0xe)) &&
         (local_10a8 = puVar29 + uVar24 * 0x38, iVar23 != 0xf)))))) {
      local_10a4 = puVar29 + uVar24 * 0x3c;
    }
  }
  puVar9 = local_10e0[1];
  puVar8 = local_10e0[0];
  local_115c = *param_2;
  puVar17 = (undefined1 *)param_2[1];
  puVar21 = puVar17;
  if ((int)puVar17 <= local_115c) {
    puVar21 = auStack_1048;
  }
  local_1158 = (short *)(*(int *)(param_1 + 0x80) + iVar23 * local_115c * 2);
  if (local_115c < (int)puVar17) {
    local_1150 = local_115c << 2;
    do {
      if (0 < iVar23) {
        iVar18 = *(int *)(*(int *)(param_1 + 0x78) + local_1150) - iVar23 / 2;
        iVar22 = 0;
        iVar28 = 0;
        iVar32 = iVar23;
        do {
          iVar18 = iVar18 + 1;
          if (iVar18 < 0) {
            iVar25 = 0;
          }
          else if (iVar18 < *(int *)(param_1 + 0x88)) {
            iVar25 = iVar18;
          }
          else {
            iVar25 = *(int *)(param_1 + 0x88) + -1;
          }
          iVar10 = iVar22;
          if (iVar22 < iVar28) {
            iVar10 = iVar28;
          }
          iVar22 = iVar10;
          if (iVar10 < iVar23) {
            if (iVar25 == local_10a0[iVar10]) {
LAB_00336ac8:
              if (iVar28 < iVar22) {
LAB_00336acc:
                memcpy(local_10e0[iVar28],local_10e0[iVar22],uVar24 << 2);
              }
            }
            else {
              iVar22 = iVar10 + 1;
              if (iVar22 < iVar23) {
                if (iVar25 == local_10a0[iVar22]) goto LAB_00336ac8;
                iVar22 = iVar10 + 2;
                if (iVar23 <= iVar22) goto LAB_00336ab0;
                if (iVar25 == local_10a0[iVar22]) goto LAB_00336ac8;
                iVar22 = iVar10 + 3;
                if (iVar23 <= iVar22) goto LAB_00336ab0;
                if (iVar25 == local_10a0[iVar22]) goto LAB_00336ac8;
                iVar22 = iVar10 + 4;
                if (iVar23 <= iVar22) goto LAB_00336ab0;
                if (iVar25 == local_10a0[iVar22]) goto LAB_00336ac8;
                iVar22 = iVar10 + 5;
                if (iVar23 <= iVar22) goto LAB_00336ab0;
                if (iVar25 == local_10a0[iVar22]) goto LAB_00336ac8;
                iVar22 = iVar10 + 6;
                if (iVar23 <= iVar22) goto LAB_00336ab0;
                if (iVar25 == local_10a0[iVar22]) goto LAB_00336ac8;
                iVar22 = iVar10 + 7;
                if (iVar23 <= iVar22) goto LAB_00336ab0;
                if (iVar25 == local_10a0[iVar22]) goto LAB_00336ac8;
                iVar22 = iVar10 + 8;
                if (iVar23 <= iVar22) goto LAB_00336ab0;
                if (iVar25 == local_10a0[iVar22]) goto LAB_00336ac8;
                iVar22 = iVar10 + 9;
                if (iVar23 <= iVar22) goto LAB_00336ab0;
                if (iVar25 == local_10a0[iVar22]) goto LAB_00336ac8;
                iVar22 = iVar10 + 10;
                if (iVar23 <= iVar22) goto LAB_00336ab0;
                if (iVar25 == local_10a0[iVar22]) goto LAB_00336ac8;
                iVar22 = iVar10 + 0xb;
                if (iVar23 <= iVar22) goto LAB_00336ab0;
                if (iVar25 == local_10a0[iVar22]) goto LAB_00336ac8;
                iVar22 = iVar10 + 0xc;
                if (iVar23 <= iVar22) goto LAB_00336ab0;
                if (iVar25 == local_10a0[iVar22]) goto LAB_00336ac8;
                iVar22 = iVar10 + 0xd;
                if (iVar23 <= iVar22) goto LAB_00336ab0;
                if (iVar25 == local_10a0[iVar22]) goto LAB_00336ac8;
                iVar22 = iVar10 + 0xe;
                if (iVar23 <= iVar22) goto LAB_00336ab0;
                if (iVar25 == local_10a0[iVar22]) goto LAB_00336ac8;
                iVar22 = iVar10 + 0xf;
                if (iVar23 <= iVar22) goto LAB_00336ab0;
                if (iVar25 == local_10a0[iVar22]) goto LAB_00336ac8;
                iVar22 = iVar10 + 0x10;
                if (iVar22 < iVar23) {
                  if (iVar25 == local_10a0[iVar22]) goto LAB_00336acc;
                  iVar22 = iVar10 + 0x11;
                }
              }
            }
          }
LAB_00336ab0:
          iVar23 = *(int *)(param_1 + 0x94);
          if ((iVar23 == iVar22) && (iVar28 <= iVar32)) {
            iVar32 = iVar28;
          }
          iVar10 = *(int *)(param_1 + 0x34);
          iVar12 = *(int *)(param_1 + 0x14);
          local_10a0[iVar28] = iVar25;
          local_1120[iVar28] = iVar10 * iVar25 + iVar12;
          iVar28 = iVar28 + 1;
        } while (iVar28 < iVar23);
        if (iVar32 < iVar23) {
          iVar23 = iVar23 - iVar32;
          iVar18 = *(int *)(param_1 + 0x74);
          piVar14 = local_1120 + iVar32;
          ppuVar19 = local_10e0 + iVar32;
          psVar13 = *(short **)(param_1 + 0x7c);
          iVar32 = *(int *)(param_1 + 0x8c);
          uVar20 = *(uint *)(param_1 + 0x9c);
          if (iVar23 == 1) {
            local_1194 = uVar20 & ~((int)uVar20 >> 0x1f);
            local_1198 = 0;
          }
          else {
            local_1194 = uVar20 & ~((int)uVar20 >> 0x1f);
            iVar22 = (local_1194 + 0xd) * 4;
            local_1198 = 0;
            local_118c = piVar14;
            local_1188 = ppuVar19;
            do {
              puVar21 = *local_1188;
              iVar28 = *local_118c;
              local_118c = local_118c + 1;
              iVar25 = *local_118c;
              local_1188 = local_1188 + 1;
              puVar29 = *local_1188;
              if (0 < (int)uVar20) {
                piVar30 = (int *)(iVar18 + -4);
                piVar27 = (int *)(puVar21 + -4);
                piVar33 = (int *)(puVar29 + -4);
                psVar15 = psVar13;
                do {
                  piVar30 = piVar30 + 1;
                  iVar10 = *piVar30;
                  psVar31 = psVar15 + 2;
                  sVar6 = psVar15[1];
                  sVar7 = *psVar15;
                  bVar1 = *(byte *)(iVar25 + iVar16 + iVar10);
                  bVar2 = *(byte *)(iVar25 + iVar10);
                  piVar27 = piVar27 + 1;
                  *piVar27 = (int)sVar7 * (int)(short)(ushort)*(byte *)(iVar28 + iVar10) +
                             (int)(short)(ushort)*(byte *)(iVar28 + iVar16 + iVar10) * (int)sVar6;
                  piVar33 = piVar33 + 1;
                  *piVar33 = (int)sVar7 * (int)(short)(ushort)bVar2 +
                             (int)(short)(ushort)bVar1 * (int)sVar6;
                  psVar15 = psVar31;
                } while (psVar31 != psVar13 + uVar20 * 2);
              }
              if ((int)local_1194 < iVar32) {
                uVar11 = local_1194;
                if (!(iVar32 < -0x7ffffff9 || iVar32 + -7 <= (int)(local_1194 + 1))) {
                  piVar30 = (int *)(puVar29 + iVar22 + -0x34);
                  puVar17 = puVar21 + iVar22;
                  iVar10 = iVar18 + iVar22;
                  do {
                    iVar34 = *(int *)(iVar10 + -0x34);
                    HintPreloadData(iVar10);
                    iVar12 = uVar11 + 9;
                    HintPreloadData(puVar17);
                    uVar11 = uVar11 + 8;
                    *(uint *)(puVar17 + -0x34) = (uint)*(byte *)(iVar28 + iVar34) << 0xb;
                    *piVar30 = (uint)*(byte *)(iVar25 + iVar34) << 0xb;
                    iVar34 = *(int *)(iVar10 + -0x30);
                    *(uint *)(puVar17 + -0x30) = (uint)*(byte *)(iVar28 + iVar34) << 0xb;
                    piVar30[1] = (uint)*(byte *)(iVar25 + iVar34) << 0xb;
                    iVar34 = *(int *)(iVar10 + -0x2c);
                    *(uint *)(puVar17 + -0x2c) = (uint)*(byte *)(iVar28 + iVar34) << 0xb;
                    piVar30[2] = (uint)*(byte *)(iVar25 + iVar34) << 0xb;
                    iVar34 = *(int *)(iVar10 + -0x28);
                    *(uint *)(puVar17 + -0x28) = (uint)*(byte *)(iVar28 + iVar34) << 0xb;
                    piVar30[3] = (uint)*(byte *)(iVar25 + iVar34) << 0xb;
                    iVar34 = *(int *)(iVar10 + -0x24);
                    *(uint *)(puVar17 + -0x24) = (uint)*(byte *)(iVar28 + iVar34) << 0xb;
                    piVar30[4] = (uint)*(byte *)(iVar25 + iVar34) << 0xb;
                    iVar34 = *(int *)(iVar10 + -0x20);
                    *(uint *)(puVar17 + -0x20) = (uint)*(byte *)(iVar28 + iVar34) << 0xb;
                    piVar30[5] = (uint)*(byte *)(iVar25 + iVar34) << 0xb;
                    iVar34 = *(int *)(iVar10 + -0x1c);
                    *(uint *)(puVar17 + -0x1c) = (uint)*(byte *)(iVar28 + iVar34) << 0xb;
                    piVar30[6] = (uint)*(byte *)(iVar25 + iVar34) << 0xb;
                    iVar34 = *(int *)(iVar10 + -0x18);
                    *(uint *)(puVar17 + -0x18) = (uint)*(byte *)(iVar28 + iVar34) << 0xb;
                    piVar30[7] = (uint)*(byte *)(iVar25 + iVar34) << 0xb;
                    piVar30 = piVar30 + 8;
                    puVar17 = puVar17 + 0x20;
                    iVar10 = iVar10 + 0x20;
                  } while (iVar12 < iVar32 + -7);
                }
                iVar10 = uVar11 * 4;
                piVar30 = (int *)(iVar10 + iVar18);
                piVar27 = (int *)(puVar21 + iVar10);
                piVar33 = (int *)(puVar29 + iVar10);
                do {
                  iVar10 = *piVar30;
                  uVar11 = uVar11 + 1;
                  *piVar27 = (uint)*(byte *)(iVar28 + iVar10) << 0xb;
                  *piVar33 = (uint)*(byte *)(iVar25 + iVar10) << 0xb;
                  piVar30 = piVar30 + 1;
                  piVar27 = piVar27 + 1;
                  piVar33 = piVar33 + 1;
                } while ((int)uVar11 < iVar32);
              }
              local_1198 = local_1198 + 1;
            } while (local_1198 != iVar23 + -1);
            if (iVar23 <= local_1198) goto LAB_00336af2;
          }
          local_1184 = iVar32 + -7;
          iVar22 = (local_1194 + 0x13) * 4;
          local_1190 = ppuVar19 + local_1198;
          local_118c = piVar14 + local_1198;
          do {
            iVar28 = *local_118c;
            puVar29 = *local_1190;
            if (0 < (int)uVar20) {
              if ((int)uVar20 < 9) {
                iVar25 = 0;
              }
              else {
                iVar25 = 0;
                iVar12 = iVar28 + iVar16;
                psVar15 = psVar13 + 0x15;
                puVar21 = puVar29 + 0x28;
                iVar10 = iVar18 + 0x28;
                do {
                  iVar25 = iVar25 + 8;
                  HintPreloadData(iVar10);
                  HintPreloadData(psVar15);
                  sVar6 = psVar15[-0x12];
                  HintPreloadData(puVar21);
                  sVar7 = psVar15[-0x13];
                  sVar3 = psVar15[-0x10];
                  *(int *)(puVar21 + -0x28) =
                       (int)psVar15[-0x15] *
                       (int)(short)(ushort)*(byte *)(iVar28 + *(int *)(iVar10 + -0x28)) +
                       (int)(short)(ushort)*(byte *)(iVar12 + *(int *)(iVar10 + -0x28)) *
                       (int)psVar15[-0x14];
                  sVar4 = psVar15[-0x11];
                  sVar5 = psVar15[-0xe];
                  *(int *)(puVar21 + -0x24) =
                       (int)sVar7 * (int)(short)(ushort)*(byte *)(iVar28 + *(int *)(iVar10 + -0x24))
                       + (int)(short)(ushort)*(byte *)(iVar12 + *(int *)(iVar10 + -0x24)) *
                         (int)sVar6;
                  sVar6 = psVar15[-0xf];
                  sVar7 = psVar15[-0xc];
                  *(int *)(puVar21 + -0x20) =
                       (int)sVar4 * (int)(short)(ushort)*(byte *)(iVar28 + *(int *)(iVar10 + -0x20))
                       + (int)(short)(ushort)*(byte *)(iVar12 + *(int *)(iVar10 + -0x20)) *
                         (int)sVar3;
                  sVar3 = psVar15[-0xd];
                  *(int *)(puVar21 + -0x1c) =
                       (int)sVar6 * (int)(short)(ushort)*(byte *)(iVar28 + *(int *)(iVar10 + -0x1c))
                       + (int)(short)(ushort)*(byte *)(iVar12 + *(int *)(iVar10 + -0x1c)) *
                         (int)sVar5;
                  *(int *)(puVar21 + -0x18) =
                       (int)sVar3 * (int)(short)(ushort)*(byte *)(iVar28 + *(int *)(iVar10 + -0x18))
                       + (int)(short)(ushort)*(byte *)(iVar12 + *(int *)(iVar10 + -0x18)) *
                         (int)sVar7;
                  sVar6 = psVar15[-8];
                  sVar7 = psVar15[-9];
                  sVar3 = psVar15[-6];
                  *(int *)(puVar21 + -0x14) =
                       (int)psVar15[-0xb] *
                       (int)(short)(ushort)*(byte *)(iVar28 + *(int *)(iVar10 + -0x14)) +
                       (int)(short)(ushort)*(byte *)(iVar12 + *(int *)(iVar10 + -0x14)) *
                       (int)psVar15[-10];
                  sVar4 = psVar15[-7];
                  *(int *)(puVar21 + -0x10) =
                       (int)sVar7 * (int)(short)(ushort)*(byte *)(iVar28 + *(int *)(iVar10 + -0x10))
                       + (int)(short)(ushort)*(byte *)(iVar12 + *(int *)(iVar10 + -0x10)) *
                         (int)sVar6;
                  *(int *)(puVar21 + -0xc) =
                       (int)sVar4 * (int)(short)(ushort)*(byte *)(iVar28 + *(int *)(iVar10 + -0xc))
                       + (int)(short)(ushort)*(byte *)(iVar12 + *(int *)(iVar10 + -0xc)) *
                         (int)sVar3;
                  psVar15 = psVar15 + 0x10;
                  puVar21 = puVar21 + 0x20;
                  iVar10 = iVar10 + 0x20;
                } while (iVar25 != (uVar20 - 9 & 0xfffffff8) + 8);
              }
              psVar15 = psVar13 + iVar25 * 2;
              piVar14 = (int *)(iVar18 + iVar25 * 4);
              piVar30 = (int *)(puVar29 + iVar25 * 4);
              do {
                iVar10 = iVar25 * 2;
                iVar25 = iVar25 + 1;
                *piVar30 = (int)psVar13[iVar10] * (int)(short)(ushort)*(byte *)(iVar28 + *piVar14) +
                           (int)(short)(ushort)*(byte *)(iVar28 + iVar16 + *piVar14) *
                           (int)psVar15[1];
                psVar15 = psVar15 + 2;
                piVar14 = piVar14 + 1;
                piVar30 = piVar30 + 1;
              } while (iVar25 < (int)uVar20);
            }
            if ((int)local_1194 < iVar32) {
              uVar11 = local_1194;
              if (!(iVar32 < -0x7ffffff9 || local_1184 <= (int)(local_1194 + 1))) {
                puVar21 = puVar29 + iVar22;
                iVar25 = iVar18 + iVar22;
                do {
                  HintPreloadData(iVar25);
                  iVar10 = uVar11 + 9;
                  HintPreloadData(puVar21);
                  uVar11 = uVar11 + 8;
                  *(uint *)(puVar21 + -0x4c) =
                       (uint)*(byte *)(iVar28 + *(int *)(iVar25 + -0x4c)) << 0xb;
                  *(uint *)(puVar21 + -0x48) =
                       (uint)*(byte *)(iVar28 + *(int *)(iVar25 + -0x48)) << 0xb;
                  *(uint *)(puVar21 + -0x44) =
                       (uint)*(byte *)(iVar28 + *(int *)(iVar25 + -0x44)) << 0xb;
                  *(uint *)(puVar21 + -0x40) =
                       (uint)*(byte *)(iVar28 + *(int *)(iVar25 + -0x40)) << 0xb;
                  *(uint *)(puVar21 + -0x3c) =
                       (uint)*(byte *)(iVar28 + *(int *)(iVar25 + -0x3c)) << 0xb;
                  *(uint *)(puVar21 + -0x38) =
                       (uint)*(byte *)(iVar28 + *(int *)(iVar25 + -0x38)) << 0xb;
                  *(uint *)(puVar21 + -0x34) =
                       (uint)*(byte *)(iVar28 + *(int *)(iVar25 + -0x34)) << 0xb;
                  *(uint *)(puVar21 + -0x30) =
                       (uint)*(byte *)(iVar28 + *(int *)(iVar25 + -0x30)) << 0xb;
                  puVar21 = puVar21 + 0x20;
                  iVar25 = iVar25 + 0x20;
                } while (iVar10 < local_1184);
              }
              piVar14 = (int *)(uVar11 * 4 + iVar18);
              piVar30 = (int *)(puVar29 + uVar11 * 4);
              do {
                uVar11 = uVar11 + 1;
                *piVar30 = (uint)*(byte *)(iVar28 + *piVar14) << 0xb;
                piVar14 = piVar14 + 1;
                piVar30 = piVar30 + 1;
              } while ((int)uVar11 < iVar32);
            }
            local_1198 = local_1198 + 1;
            local_1190 = local_1190 + 1;
            local_118c = local_118c + 1;
          } while (iVar23 != local_1198);
        }
      }
LAB_00336af2:
      iVar32 = *(int *)(param_1 + 0x8c);
      iVar18 = (int)*local_1158;
      puVar29 = (undefined1 *)(*(int *)(param_1 + 0x6c) * local_115c + *(int *)(param_1 + 0x4c));
      iVar23 = (int)local_1158[1];
      if (iVar32 + -3 < 1) {
        iVar22 = 0;
      }
      else {
        if (iVar32 < 0xc) {
          iVar22 = 0;
        }
        else {
          iVar22 = 0;
          puVar21 = puVar9 + 0x3c;
          puVar17 = puVar8 + 0x3c;
          puVar26 = puVar29;
          do {
            iVar22 = iVar22 + 8;
            HintPreloadData(puVar17);
            HintPreloadData(puVar21);
            *puVar26 = (char)((iVar23 * (*(int *)(puVar21 + -0x3c) >> 4) >> 0x10) +
                              (iVar18 * (*(int *)(puVar17 + -0x3c) >> 4) >> 0x10) + 2 >> 2);
            puVar26[1] = (char)((iVar23 * (*(int *)(puVar21 + -0x38) >> 4) >> 0x10) +
                                (iVar18 * (*(int *)(puVar17 + -0x38) >> 4) >> 0x10) + 2 >> 2);
            puVar26[2] = (char)((iVar23 * (*(int *)(puVar21 + -0x34) >> 4) >> 0x10) +
                                (iVar18 * (*(int *)(puVar17 + -0x34) >> 4) >> 0x10) + 2 >> 2);
            puVar26[3] = (char)((iVar23 * (*(int *)(puVar21 + -0x30) >> 4) >> 0x10) +
                                (iVar18 * (*(int *)(puVar17 + -0x30) >> 4) >> 0x10) + 2 >> 2);
            puVar26[4] = (char)((iVar23 * (*(int *)(puVar21 + -0x2c) >> 4) >> 0x10) +
                                (iVar18 * (*(int *)(puVar17 + -0x2c) >> 4) >> 0x10) + 2 >> 2);
            puVar26[5] = (char)((iVar23 * (*(int *)(puVar21 + -0x28) >> 4) >> 0x10) +
                                (iVar18 * (*(int *)(puVar17 + -0x28) >> 4) >> 0x10) + 2 >> 2);
            puVar26[6] = (char)((iVar23 * (*(int *)(puVar21 + -0x24) >> 4) >> 0x10) +
                                (iVar18 * (*(int *)(puVar17 + -0x24) >> 4) >> 0x10) + 2 >> 2);
            puVar26[7] = (char)((iVar23 * (*(int *)(puVar21 + -0x20) >> 4) >> 0x10) +
                                (iVar18 * (*(int *)(puVar17 + -0x20) >> 4) >> 0x10) + 2 >> 2);
            puVar21 = puVar21 + 0x20;
            puVar17 = puVar17 + 0x20;
            puVar26 = puVar26 + 8;
          } while (iVar22 != (iVar32 - 0xcU & 0xfffffff8) + 8);
        }
        piVar14 = (int *)(puVar9 + iVar22 * 4);
        piVar30 = (int *)(puVar8 + iVar22 * 4);
        puVar21 = puVar29 + iVar22;
        do {
          iVar22 = iVar22 + 4;
          *puVar21 = (char)((iVar18 * (*piVar30 >> 4) >> 0x10) + (iVar23 * (*piVar14 >> 4) >> 0x10)
                            + 2 >> 2);
          puVar21[1] = (char)((iVar18 * (piVar30[1] >> 4) >> 0x10) +
                              (iVar23 * (piVar14[1] >> 4) >> 0x10) + 2 >> 2);
          puVar21[2] = (char)((iVar18 * (piVar30[2] >> 4) >> 0x10) +
                              (iVar23 * (piVar14[2] >> 4) >> 0x10) + 2 >> 2);
          puVar21[3] = (char)((iVar18 * (piVar30[3] >> 4) >> 0x10) +
                              (iVar23 * (piVar14[3] >> 4) >> 0x10) + 2 >> 2);
          piVar14 = piVar14 + 4;
          piVar30 = piVar30 + 4;
          puVar21 = puVar21 + 4;
        } while (iVar22 < iVar32 + -3);
        iVar22 = (iVar32 - 4U & 0xfffffffc) + 4;
      }
      if (iVar22 < iVar32) {
        iVar10 = iVar32 + -7;
        iVar25 = iVar22 + 1;
        bVar36 = SBORROW4(iVar32,-0x7ffffff9);
        iVar28 = iVar32 + 0x7ffffff9;
        bVar35 = iVar32 == -0x7ffffff9;
        if (-0x7ffffffa < iVar32) {
          bVar36 = SBORROW4(iVar10,iVar25);
          iVar28 = iVar10 - iVar25;
          bVar35 = iVar10 == iVar25;
        }
        if (!bVar35 && iVar28 < 0 == bVar36) {
          iVar28 = (iVar22 + 0xb) * 4;
          puVar21 = puVar9 + iVar28;
          puVar17 = puVar29 + iVar22 + 0xb;
          puVar26 = puVar8 + iVar28;
          do {
            iVar28 = iVar22 + 9;
            HintPreloadData(puVar26);
            HintPreloadData(puVar21);
            iVar22 = iVar22 + 8;
            HintPreloadData(puVar17);
            puVar17[-0xb] =
                 (char)((iVar23 * (*(int *)(puVar21 + -0x2c) >> 4) >> 0x10) +
                        (iVar18 * (*(int *)(puVar26 + -0x2c) >> 4) >> 0x10) + 2 >> 2);
            puVar17[-10] = (char)((iVar18 * (*(int *)(puVar26 + -0x28) >> 4) >> 0x10) +
                                  (iVar23 * (*(int *)(puVar21 + -0x28) >> 4) >> 0x10) + 2 >> 2);
            puVar17[-9] = (char)((iVar18 * (*(int *)(puVar26 + -0x24) >> 4) >> 0x10) +
                                 (iVar23 * (*(int *)(puVar21 + -0x24) >> 4) >> 0x10) + 2 >> 2);
            puVar17[-8] = (char)((iVar18 * (*(int *)(puVar26 + -0x20) >> 4) >> 0x10) +
                                 (iVar23 * (*(int *)(puVar21 + -0x20) >> 4) >> 0x10) + 2 >> 2);
            puVar17[-7] = (char)((iVar18 * (*(int *)(puVar26 + -0x1c) >> 4) >> 0x10) +
                                 (iVar23 * (*(int *)(puVar21 + -0x1c) >> 4) >> 0x10) + 2 >> 2);
            puVar17[-6] = (char)((iVar18 * (*(int *)(puVar26 + -0x18) >> 4) >> 0x10) +
                                 (iVar23 * (*(int *)(puVar21 + -0x18) >> 4) >> 0x10) + 2 >> 2);
            puVar17[-5] = (char)((iVar18 * (*(int *)(puVar26 + -0x14) >> 4) >> 0x10) +
                                 (iVar23 * (*(int *)(puVar21 + -0x14) >> 4) >> 0x10) + 2 >> 2);
            puVar17[-4] = (char)((iVar18 * (*(int *)(puVar26 + -0x10) >> 4) >> 0x10) +
                                 (iVar23 * (*(int *)(puVar21 + -0x10) >> 4) >> 0x10) + 2 >> 2);
            puVar21 = puVar21 + 0x20;
            puVar17 = puVar17 + 8;
            puVar26 = puVar26 + 0x20;
          } while (iVar28 < iVar10);
        }
        piVar14 = (int *)(puVar9 + iVar22 * 4);
        piVar30 = (int *)(puVar8 + iVar22 * 4);
        puVar21 = puVar29 + iVar22;
        do {
          puVar17 = puVar21 + 1;
          *puVar21 = (char)((iVar18 * (*piVar30 >> 4) >> 0x10) + (iVar23 * (*piVar14 >> 4) >> 0x10)
                            + 2 >> 2);
          piVar14 = piVar14 + 1;
          piVar30 = piVar30 + 1;
          puVar21 = puVar17;
        } while ((int)puVar17 - (int)puVar29 < iVar32);
      }
      iVar23 = *(int *)(param_1 + 0x94);
      local_1150 = local_1150 + 4;
      local_115c = local_115c + 1;
      local_1158 = local_1158 + iVar23;
    } while (local_115c < param_2[1]);
    puVar21 = auStack_1048;
    puVar29 = local_1060;
  }
  if (puVar29 != (undefined1 *)0x0 && puVar29 != puVar21 + -0x10) {
    operator_delete__(puVar29);
  }
  return;
}

