// rea decompile_all
// name: FUN_00340660
// address: 0x340660
// body: available
// range: 0x340660-0x340fbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x340fa6 to 0x19b30 <EXTERNAL>::__cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00340660(int param_1,int *param_2)

{
  int iVar1;
  float *pfVar2;
  float *__s;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  float *pfVar6;
  undefined1 uVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  byte *pbVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int *piVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  uint in_fpscr;
  float fVar22;
  float fVar23;
  uint uVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  int local_10ac;
  int local_10a4;
  int local_10a0;
  int local_109c;
  int local_1098;
  int local_1094;
  float *local_1068;
  float afStack_1060 [1037];
  
  local_1068 = afStack_1060;
  uVar5 = (**(uint **)(param_1 + 8) & 0xfff) >> 3;
  iVar12 = uVar5 + 1;
  iVar19 = *(int *)((*(uint **)(param_1 + 8))[10] + 4) * iVar12;
  if (0x408 < (uint)(iVar19 * 2)) {
    if (0x1ffffffe < (uint)(iVar19 * 2)) {
                    /* WARNING: Subroutine does not return */
      __cxa_throw_bad_array_new_length();
    }
    local_1068 = operator_new__(iVar19 * 8);
  }
  __s = local_1068 + iVar19;
  iVar16 = *(int *)(param_1 + 0x10);
  local_10a0 = *(int *)(*(int *)(param_1 + 0x1c) + *param_2 * 4);
  piVar13 = *(int **)(param_1 + 0xc);
  iVar14 = *(int *)(*(int *)(param_1 + 0x1c) + param_2[1] * 4);
  iVar15 = *(int *)(param_1 + 0x14);
  local_109c = local_10a0 * 0xc;
  local_10ac = *(int *)(iVar16 + local_109c + 4);
  if (iVar19 < 1) {
    if (iVar14 <= local_10a0) goto LAB_00340f54;
LAB_00340720:
    piVar17 = (int *)(iVar16 + local_109c);
    iVar16 = (iVar15 - 3U & 0xfffffffe) + 2;
    local_1094 = *(int *)(*(int *)(param_1 + 8) + 0x10);
    local_1098 = *(int *)(*(int *)(param_1 + 8) + 0x30);
    local_10a4 = local_10ac;
    do {
      fVar27 = (float)piVar17[2];
      iVar9 = *(int *)(*(int *)(param_1 + 4) + 0x30) * *piVar17 +
              *(int *)(*(int *)(param_1 + 4) + 0x10);
      if (0 < iVar19) {
        memset(local_1068,0,iVar19 * 4);
      }
      if (iVar12 == 1) {
        if (0 < iVar15) {
          piVar17 = piVar13;
          do {
            piVar8 = piVar17 + 3;
            fVar25 = (float)VectorSignedToFloat((uint)*(byte *)(iVar9 + *piVar17),
                                                (byte)(in_fpscr >> 0x16) & 3);
            local_1068[piVar17[1]] = local_1068[piVar17[1]] + fVar25 * (float)piVar17[2];
            piVar17 = piVar8;
          } while (piVar8 != piVar13 + iVar15 * 3);
        }
      }
      else if (iVar12 == 2) {
        if (0 < iVar15) {
          if (iVar15 < 3) {
            iVar18 = 0;
          }
          else {
            iVar18 = 0;
            piVar17 = piVar13 + 0x19;
            do {
              iVar18 = iVar18 + 2;
              iVar1 = piVar17[-0x18];
              fVar25 = (float)piVar17[-0x17];
              HintPreloadData(piVar17);
              fVar23 = (float)VectorSignedToFloat((uint)*(byte *)(iVar9 + piVar17[-0x19]),
                                                  (byte)(in_fpscr >> 0x16) & 3);
              iVar3 = piVar17[-0x16];
              fVar26 = (float)VectorSignedToFloat((uint)*(byte *)(iVar9 + piVar17[-0x19] + 1),
                                                  (byte)(in_fpscr >> 0x16) & 3);
              iVar10 = piVar17[-0x15];
              local_1068[iVar1] = local_1068[iVar1] + fVar23 * fVar25;
              local_1068[iVar1 + 1] = local_1068[iVar1 + 1] + fVar26 * fVar25;
              fVar25 = (float)piVar17[-0x14];
              fVar23 = (float)VectorSignedToFloat((uint)*(byte *)(iVar9 + iVar3),
                                                  (byte)(in_fpscr >> 0x16) & 3);
              fVar26 = (float)VectorSignedToFloat((uint)*(byte *)(iVar9 + iVar3 + 1),
                                                  (byte)(in_fpscr >> 0x16) & 3);
              local_1068[iVar10] = local_1068[iVar10] + fVar23 * fVar25;
              local_1068[iVar10 + 1] = local_1068[iVar10 + 1] + fVar26 * fVar25;
              piVar17 = piVar17 + 6;
            } while (iVar18 != iVar16);
          }
          piVar17 = piVar13 + iVar18 * 3;
          do {
            fVar25 = (float)piVar17[2];
            iVar18 = iVar18 + 1;
            iVar1 = piVar17[1];
            fVar23 = (float)VectorSignedToFloat((uint)*(byte *)(iVar9 + *piVar17),
                                                (byte)(in_fpscr >> 0x16) & 3);
            fVar26 = (float)VectorSignedToFloat((uint)*(byte *)(iVar9 + *piVar17 + 1),
                                                (byte)(in_fpscr >> 0x16) & 3);
            local_1068[iVar1] = local_1068[iVar1] + fVar23 * fVar25;
            local_1068[iVar1 + 1] = local_1068[iVar1 + 1] + fVar26 * fVar25;
            piVar17 = piVar17 + 3;
          } while (iVar18 < iVar15);
        }
      }
      else if (iVar12 == 3) {
        if (0 < iVar15) {
          if (iVar15 < 3) {
            iVar18 = 0;
          }
          else {
            iVar18 = 0;
            piVar17 = piVar13 + 0x13;
            do {
              iVar18 = iVar18 + 2;
              iVar1 = piVar17[-0x12];
              fVar22 = (float)piVar17[-0x11];
              iVar10 = iVar9 + piVar17[-0x13];
              iVar20 = piVar17[-0x10];
              HintPreloadData(piVar17);
              iVar3 = iVar9 + iVar20;
              fVar23 = (float)VectorSignedToFloat((uint)*(byte *)(iVar9 + piVar17[-0x13]),
                                                  (byte)(in_fpscr >> 0x16) & 3);
              fVar25 = (float)VectorSignedToFloat((uint)*(byte *)(iVar10 + 1),
                                                  (byte)(in_fpscr >> 0x16) & 3);
              fVar26 = (float)VectorSignedToFloat((uint)*(byte *)(iVar10 + 2),
                                                  (byte)(in_fpscr >> 0x16) & 3);
              iVar10 = piVar17[-0xf];
              local_1068[iVar1] = local_1068[iVar1] + fVar23 * fVar22;
              local_1068[iVar1 + 1] = local_1068[iVar1 + 1] + fVar25 * fVar22;
              local_1068[iVar1 + 2] = local_1068[iVar1 + 2] + fVar26 * fVar22;
              fVar22 = (float)piVar17[-0xe];
              fVar25 = (float)VectorSignedToFloat((uint)*(byte *)(iVar9 + iVar20),
                                                  (byte)(in_fpscr >> 0x16) & 3);
              fVar23 = (float)VectorSignedToFloat((uint)*(byte *)(iVar3 + 1),
                                                  (byte)(in_fpscr >> 0x16) & 3);
              fVar26 = (float)VectorSignedToFloat((uint)*(byte *)(iVar3 + 2),
                                                  (byte)(in_fpscr >> 0x16) & 3);
              local_1068[iVar10] = local_1068[iVar10] + fVar25 * fVar22;
              local_1068[iVar10 + 1] = local_1068[iVar10 + 1] + fVar23 * fVar22;
              local_1068[iVar10 + 2] = local_1068[iVar10 + 2] + fVar26 * fVar22;
              piVar17 = piVar17 + 6;
            } while (iVar18 != iVar16);
          }
          piVar17 = piVar13 + iVar18 * 3;
          do {
            fVar22 = (float)piVar17[2];
            iVar18 = iVar18 + 1;
            iVar10 = piVar17[1];
            iVar1 = iVar9 + *piVar17;
            fVar25 = (float)VectorSignedToFloat((uint)*(byte *)(iVar9 + *piVar17),
                                                (byte)(in_fpscr >> 0x16) & 3);
            fVar23 = (float)VectorSignedToFloat((uint)*(byte *)(iVar1 + 1),
                                                (byte)(in_fpscr >> 0x16) & 3);
            fVar26 = (float)VectorSignedToFloat((uint)*(byte *)(iVar1 + 2),
                                                (byte)(in_fpscr >> 0x16) & 3);
            local_1068[iVar10] = local_1068[iVar10] + fVar25 * fVar22;
            local_1068[iVar10 + 1] = local_1068[iVar10 + 1] + fVar23 * fVar22;
            local_1068[iVar10 + 2] = local_1068[iVar10 + 2] + fVar26 * fVar22;
            piVar17 = piVar17 + 3;
          } while (iVar18 < iVar15);
        }
      }
      else if (iVar12 == 4) {
        if (0 < iVar15) {
          if (iVar15 < 3) {
            iVar18 = 0;
          }
          else {
            iVar18 = 0;
            piVar17 = piVar13 + 0xd;
            do {
              iVar1 = piVar17[-0xc];
              iVar18 = iVar18 + 2;
              fVar26 = (float)piVar17[-0xb];
              iVar3 = piVar17[-10];
              iVar21 = iVar9 + piVar17[-0xd];
              HintPreloadData(piVar17);
              fVar23 = (float)VectorSignedToFloat((uint)*(byte *)(iVar9 + piVar17[-0xd]),
                                                  (byte)(in_fpscr >> 0x16) & 3);
              iVar20 = iVar9 + iVar3;
              iVar10 = piVar17[-9];
              fVar25 = (float)VectorSignedToFloat((uint)*(byte *)(iVar21 + 1),
                                                  (byte)(in_fpscr >> 0x16) & 3);
              local_1068[iVar1] = local_1068[iVar1] + fVar23 * fVar26;
              local_1068[iVar1 + 1] = local_1068[iVar1 + 1] + fVar25 * fVar26;
              fVar25 = (float)VectorSignedToFloat((uint)*(byte *)(iVar21 + 2),
                                                  (byte)(in_fpscr >> 0x16) & 3);
              fVar23 = (float)VectorSignedToFloat((uint)*(byte *)(iVar21 + 3),
                                                  (byte)(in_fpscr >> 0x16) & 3);
              local_1068[iVar1 + 2] = local_1068[iVar1 + 2] + fVar25 * fVar26;
              local_1068[iVar1 + 3] = local_1068[iVar1 + 3] + fVar23 * fVar26;
              fVar26 = (float)piVar17[-8];
              fVar25 = (float)VectorSignedToFloat((uint)*(byte *)(iVar9 + iVar3),
                                                  (byte)(in_fpscr >> 0x16) & 3);
              fVar23 = (float)VectorSignedToFloat((uint)*(byte *)(iVar20 + 1),
                                                  (byte)(in_fpscr >> 0x16) & 3);
              local_1068[iVar10] = local_1068[iVar10] + fVar25 * fVar26;
              local_1068[iVar10 + 1] = local_1068[iVar10 + 1] + fVar23 * fVar26;
              fVar25 = (float)VectorSignedToFloat((uint)*(byte *)(iVar20 + 2),
                                                  (byte)(in_fpscr >> 0x16) & 3);
              fVar23 = (float)VectorSignedToFloat((uint)*(byte *)(iVar20 + 3),
                                                  (byte)(in_fpscr >> 0x16) & 3);
              local_1068[iVar10 + 2] = local_1068[iVar10 + 2] + fVar25 * fVar26;
              local_1068[iVar10 + 3] = local_1068[iVar10 + 3] + fVar23 * fVar26;
              piVar17 = piVar17 + 6;
            } while (iVar18 != iVar16);
          }
          piVar17 = piVar13 + iVar18 * 3;
          do {
            fVar26 = (float)piVar17[2];
            iVar18 = iVar18 + 1;
            iVar1 = piVar17[1];
            iVar10 = iVar9 + *piVar17;
            fVar25 = (float)VectorSignedToFloat((uint)*(byte *)(iVar9 + *piVar17),
                                                (byte)(in_fpscr >> 0x16) & 3);
            fVar23 = (float)VectorSignedToFloat((uint)*(byte *)(iVar10 + 1),
                                                (byte)(in_fpscr >> 0x16) & 3);
            local_1068[iVar1] = local_1068[iVar1] + fVar25 * fVar26;
            local_1068[iVar1 + 1] = local_1068[iVar1 + 1] + fVar23 * fVar26;
            fVar25 = (float)VectorSignedToFloat((uint)*(byte *)(iVar10 + 2),
                                                (byte)(in_fpscr >> 0x16) & 3);
            fVar23 = (float)VectorSignedToFloat((uint)*(byte *)(iVar10 + 3),
                                                (byte)(in_fpscr >> 0x16) & 3);
            local_1068[iVar1 + 2] = local_1068[iVar1 + 2] + fVar25 * fVar26;
            local_1068[iVar1 + 3] = local_1068[iVar1 + 3] + fVar23 * fVar26;
            piVar17 = piVar17 + 3;
          } while (iVar18 < iVar15);
        }
      }
      else if (0 < iVar15) {
        iVar18 = 0;
        piVar17 = piVar13 + 7;
        do {
          HintPreloadData(piVar17);
          iVar10 = piVar17[-7];
          iVar1 = piVar17[-6];
          fVar25 = (float)piVar17[-5];
          if (uVar5 < 8) {
            iVar3 = 0;
          }
          else {
            iVar3 = 0;
            iVar20 = iVar10 + 0xf + iVar9;
            pfVar2 = local_1068 + iVar1 + 0xf;
            do {
              iVar3 = iVar3 + 8;
              HintPreloadData(iVar20);
              fVar23 = (float)VectorSignedToFloat((uint)*(byte *)(iVar20 + -0xf),
                                                  (byte)(in_fpscr >> 0x16) & 3);
              HintPreloadData(pfVar2);
              pfVar2[-0xf] = pfVar2[-0xf] + fVar23 * fVar25;
              fVar23 = (float)VectorSignedToFloat((uint)*(byte *)(iVar20 + -0xe),
                                                  (byte)(in_fpscr >> 0x16) & 3);
              pfVar2[-0xe] = pfVar2[-0xe] + fVar23 * fVar25;
              fVar23 = (float)VectorSignedToFloat((uint)*(byte *)(iVar20 + -0xd),
                                                  (byte)(in_fpscr >> 0x16) & 3);
              pfVar2[-0xd] = pfVar2[-0xd] + fVar23 * fVar25;
              fVar23 = (float)VectorSignedToFloat((uint)*(byte *)(iVar20 + -0xc),
                                                  (byte)(in_fpscr >> 0x16) & 3);
              pfVar2[-0xc] = pfVar2[-0xc] + fVar23 * fVar25;
              fVar23 = (float)VectorSignedToFloat((uint)*(byte *)(iVar20 + -0xb),
                                                  (byte)(in_fpscr >> 0x16) & 3);
              pfVar2[-0xb] = pfVar2[-0xb] + fVar23 * fVar25;
              fVar23 = (float)VectorSignedToFloat((uint)*(byte *)(iVar20 + -10),
                                                  (byte)(in_fpscr >> 0x16) & 3);
              pfVar2[-10] = pfVar2[-10] + fVar23 * fVar25;
              fVar23 = (float)VectorSignedToFloat((uint)*(byte *)(iVar20 + -9),
                                                  (byte)(in_fpscr >> 0x16) & 3);
              pfVar2[-9] = pfVar2[-9] + fVar23 * fVar25;
              fVar23 = (float)VectorSignedToFloat((uint)*(byte *)(iVar20 + -8),
                                                  (byte)(in_fpscr >> 0x16) & 3);
              pfVar2[-8] = pfVar2[-8] + fVar23 * fVar25;
              iVar20 = iVar20 + 8;
              pfVar2 = pfVar2 + 8;
            } while (iVar3 != (uVar5 - 8 & 0xfffffff8) + 8);
          }
          pfVar2 = local_1068 + iVar1 + iVar3;
          pbVar11 = (byte *)(iVar10 + iVar3 + iVar9);
          do {
            iVar3 = iVar3 + 1;
            fVar23 = (float)VectorSignedToFloat((uint)*pbVar11,(byte)(in_fpscr >> 0x16) & 3);
            *pfVar2 = *pfVar2 + fVar23 * fVar25;
            pfVar2 = pfVar2 + 1;
            pbVar11 = pbVar11 + 1;
          } while (iVar3 < iVar12);
          iVar18 = iVar18 + 1;
          piVar17 = piVar17 + 3;
        } while (iVar15 != iVar18);
      }
      if (local_10a4 == local_10ac) {
        if (0 < iVar19) {
          if (iVar19 < 9) {
            iVar9 = 0;
          }
          else {
            iVar9 = 0;
            pfVar2 = local_1068 + 0x13;
            pfVar6 = __s + 0x13;
            do {
              iVar9 = iVar9 + 8;
              HintPreloadData(pfVar2);
              HintPreloadData(pfVar6);
              pfVar6[-0x13] = pfVar6[-0x13] + fVar27 * pfVar2[-0x13];
              pfVar6[-0x12] = pfVar6[-0x12] + fVar27 * pfVar2[-0x12];
              pfVar6[-0x11] = pfVar6[-0x11] + fVar27 * pfVar2[-0x11];
              pfVar6[-0x10] = pfVar6[-0x10] + fVar27 * pfVar2[-0x10];
              pfVar6[-0xf] = pfVar6[-0xf] + fVar27 * pfVar2[-0xf];
              pfVar6[-0xe] = pfVar6[-0xe] + fVar27 * pfVar2[-0xe];
              pfVar6[-0xd] = pfVar6[-0xd] + fVar27 * pfVar2[-0xd];
              pfVar6[-0xc] = pfVar6[-0xc] + fVar27 * pfVar2[-0xc];
              pfVar2 = pfVar2 + 8;
              pfVar6 = pfVar6 + 8;
            } while (iVar9 != (iVar19 - 9U & 0xfffffff8) + 8);
          }
          pfVar6 = __s + iVar9;
          pfVar2 = local_1068 + iVar9;
          do {
            fVar25 = *pfVar2;
            pfVar2 = pfVar2 + 1;
            iVar9 = iVar9 + 1;
            *pfVar6 = *pfVar6 + fVar25 * fVar27;
            pfVar6 = pfVar6 + 1;
          } while (iVar9 < iVar19);
        }
      }
      else if (0 < iVar19) {
        pfVar2 = local_1068;
        puVar4 = (undefined1 *)(local_1094 + local_1098 * local_10a4);
        pfVar6 = __s;
        do {
          while (uVar24 = VectorFloatToSigned((double)*pfVar6,(byte)(in_fpscr >> 0x16) & 3),
                0xff < uVar24) {
            uVar7 = 0xff;
            if ((int)uVar24 < 1) {
              uVar7 = 0;
            }
            *puVar4 = uVar7;
            fVar25 = *pfVar2;
            pfVar2 = pfVar2 + 1;
            *pfVar6 = fVar27 * fVar25;
            pfVar6 = pfVar6 + 1;
            puVar4 = puVar4 + 1;
            if (pfVar6 == __s + iVar19) goto LAB_00340940;
          }
          *puVar4 = (char)uVar24;
          fVar25 = *pfVar2;
          pfVar2 = pfVar2 + 1;
          *pfVar6 = fVar27 * fVar25;
          pfVar6 = pfVar6 + 1;
          puVar4 = puVar4 + 1;
        } while (__s + iVar19 != pfVar6);
LAB_00340940:
        local_1094 = *(int *)(*(int *)(param_1 + 8) + 0x10);
        local_1098 = *(int *)(*(int *)(param_1 + 8) + 0x30);
      }
      local_10a0 = local_10a0 + 1;
      local_109c = local_109c + 0xc;
      if (iVar14 <= local_10a0) goto LAB_00340f0c;
      local_10a4 = local_10ac;
      piVar17 = (int *)(*(int *)(param_1 + 0x10) + local_109c);
      local_10ac = piVar17[1];
    } while( true );
  }
  memset(__s,0,iVar19 * 4);
  if (local_10a0 < iVar14) goto LAB_00340720;
  local_1094 = *(int *)(*(int *)(param_1 + 8) + 0x10);
  local_1098 = *(int *)(*(int *)(param_1 + 8) + 0x30) * local_10ac;
LAB_00340f1a:
  iVar12 = 0;
  puVar4 = (undefined1 *)(local_1094 + local_1098);
  do {
    while( true ) {
      fVar27 = *__s;
      __s = __s + 1;
      uVar5 = VectorFloatToSigned((double)fVar27,(byte)(in_fpscr >> 0x16) & 3);
      if (uVar5 < 0x100) break;
      iVar12 = iVar12 + 1;
      uVar7 = 0xff;
      if ((int)uVar5 < 1) {
        uVar7 = 0;
      }
      *puVar4 = uVar7;
      puVar4 = puVar4 + 1;
      if (iVar19 <= iVar12) goto LAB_00340f54;
    }
    iVar12 = iVar12 + 1;
    *puVar4 = (char)uVar5;
    puVar4 = puVar4 + 1;
  } while (iVar12 < iVar19);
LAB_00340f54:
  if (local_1068 != afStack_1060 && local_1068 != (float *)0x0) {
    operator_delete__(local_1068);
  }
  return;
LAB_00340f0c:
  local_1098 = local_1098 * local_10ac;
  if (iVar19 < 1) goto LAB_00340f54;
  goto LAB_00340f1a;
}

