// rea decompile_all
// name: FUN_00353de4
// address: 0x353de4
// body: available
// range: 0x353de4-0x3540c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3540be to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00353de4(uint *param_1,int *param_2,int *param_3)

{
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  double *pdVar4;
  uint uVar5;
  double *pdVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  double *pdVar20;
  uint uVar21;
  int iVar22;
  double dVar23;
  float fVar24;
  undefined4 *local_e8;
  undefined1 *local_dc [2];
  undefined1 auStack_d4 [16];
  undefined1 *local_c4 [2];
  undefined1 auStack_bc [16];
  undefined1 *local_ac [2];
  undefined1 auStack_a4 [16];
  undefined1 auStack_94 [112];
  
  FUN_0028297c(auStack_94,param_1);
  uVar2 = FUN_00297fdc(auStack_94);
  uVar18 = *param_1;
  if (uVar2 == 0) {
    uVar2 = 1;
  }
  uVar15 = uVar18 & 0xfff;
  if (((uVar18 & 0xffb) != 0) && (1 < uVar15 - 5)) {
    FUN_00351d30(local_dc,"ktype == CV_8U || ktype == CV_32S || ktype == CV_32F || ktype == CV_64F")
    ;
    FUN_00351d30(local_c4,"preprocess2DKernel");
    FUN_00351d30(local_ac,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/filter.cpp"
                );
    FUN_002bfcc8(auStack_94,0xffffff29,local_dc,local_c4,local_ac,0xbef);
    FUN_002c01e0(auStack_94);
    FUN_002bfaa0(auStack_94);
    if (local_ac[0] != auStack_a4) {
      operator_delete(local_ac[0]);
    }
    if (local_c4[0] != auStack_bc) {
      operator_delete(local_c4[0]);
    }
    if (local_dc[0] != auStack_d4) {
      operator_delete(local_dc[0]);
    }
  }
  puVar3 = (undefined4 *)*param_2;
  puVar11 = (undefined4 *)param_2[1];
  uVar5 = (int)puVar11 - (int)puVar3 >> 3;
  if (uVar2 <= uVar5) {
    if (uVar2 < uVar5) {
      param_2[1] = (int)(puVar3 + uVar2 * 2);
    }
    goto LAB_00353eae;
  }
  uVar14 = uVar2 - uVar5;
  uVar7 = uVar14;
  puVar8 = puVar11;
  if (uVar14 <= (uint)(param_2[2] - (int)puVar11 >> 3)) {
    do {
      if (puVar8 != (undefined4 *)0x0) {
        *puVar8 = 0;
        puVar8[1] = 0;
      }
      uVar7 = uVar7 - 1;
      puVar8 = puVar8 + 2;
    } while (uVar7 != 0);
    param_2[1] = (int)(puVar11 + uVar14 * 2);
    goto LAB_00353eae;
  }
  if (0x1fffffff - uVar5 < uVar14) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_default_append");
  }
  if (uVar14 < uVar5) {
    uVar7 = uVar5;
  }
  uVar21 = uVar5 + uVar7;
  if (uVar21 < 0x20000000 && !CARRY4(uVar5,uVar7)) {
    if (uVar21 != 0) {
      uVar21 = uVar21 * 8;
      goto LAB_00354042;
    }
    iVar19 = 0;
    local_e8 = (undefined4 *)0x0;
  }
  else {
    uVar21 = 0xfffffff8;
LAB_00354042:
    local_e8 = operator_new(uVar21);
    iVar19 = uVar21 + (int)local_e8;
    puVar3 = (undefined4 *)*param_2;
    puVar11 = (undefined4 *)param_2[1];
  }
  if (puVar3 == puVar11) {
    puVar11 = local_e8;
  }
  else {
    puVar8 = local_e8;
    puVar10 = puVar3;
    do {
      if (puVar8 != (undefined4 *)0x0) {
        *puVar8 = *puVar10;
        puVar8[1] = puVar10[1];
      }
      puVar10 = puVar10 + 2;
      puVar8 = puVar8 + 2;
    } while (puVar10 != puVar11);
    puVar11 = (undefined4 *)(((int)puVar10 - (int)(puVar3 + 2) & 0xfffffff8U) + 8 + (int)local_e8);
  }
  uVar5 = uVar14;
  puVar8 = puVar11;
  do {
    if (puVar8 != (undefined4 *)0x0) {
      *puVar8 = 0;
      puVar8[1] = 0;
    }
    uVar5 = uVar5 - 1;
    puVar8 = puVar8 + 2;
  } while (uVar5 != 0);
  if (puVar3 != (undefined4 *)0x0) {
    operator_delete(puVar3);
  }
  *param_2 = (int)local_e8;
  param_2[1] = (int)(puVar11 + uVar14 * 2);
  param_2[2] = iVar19;
LAB_00353eae:
  iVar19 = *param_3;
  uVar5 = param_3[1] - iVar19;
  uVar2 = uVar2 * (((int)uVar15 >> 3) + 1 << (0xba50U >> ((uVar18 & 7) << 1) & 3));
  if (uVar5 < uVar2) {
    FUN_0002fdbc(param_3,uVar2 - uVar5);
    iVar19 = *param_3;
  }
  else if (uVar2 < uVar5) {
    param_3[1] = uVar2 + iVar19;
  }
  uVar2 = param_1[2];
  if (0 < (int)uVar2) {
    uVar5 = param_1[3];
    iVar9 = 0;
    iVar17 = 0;
    do {
      pdVar20 = (double *)(param_1[0xc] * iVar17 + param_1[4]);
      if (0 < (int)uVar5) {
        iVar12 = 0;
        pdVar4 = pdVar20;
        pdVar6 = pdVar20;
        do {
          if (uVar15 == 0) {
            cVar1 = *(char *)((int)pdVar20 + iVar12);
            if (cVar1 != '\0') {
              iVar13 = *param_2;
              *(int *)(iVar13 + iVar9 * 8) = iVar12;
              *(int *)(iVar13 + iVar9 * 8 + 4) = iVar17;
              *(char *)(iVar19 + iVar9) = cVar1;
              iVar9 = iVar9 + 1;
              uVar5 = param_1[3];
            }
          }
          else if ((uVar18 & 0xffb) == 0) {
            iVar13 = *(int *)pdVar4;
            if (iVar13 != 0) {
              iVar22 = *param_2;
              *(int *)(iVar22 + iVar9 * 8) = iVar12;
              *(int *)(iVar22 + iVar9 * 8 + 4) = iVar17;
              *(int *)(iVar19 + iVar9 * 4) = iVar13;
              iVar9 = iVar9 + 1;
              uVar5 = param_1[3];
            }
          }
          else if (uVar15 == 5) {
            fVar24 = *(float *)pdVar4;
            if (fVar24 != 0.0) {
              iVar16 = *param_2;
              iVar13 = iVar9 * 4;
              *(int *)(iVar16 + iVar9 * 8) = iVar12;
              iVar22 = iVar9 * 8;
              iVar9 = iVar9 + 1;
              *(int *)(iVar16 + iVar22 + 4) = iVar17;
              *(float *)(iVar19 + iVar13) = fVar24;
            }
          }
          else {
            dVar23 = *pdVar6;
            if (dVar23 != 0.0) {
              iVar13 = *param_2;
              iVar22 = iVar9 * 8;
              *(int *)(iVar13 + iVar9 * 8) = iVar12;
              *(int *)(iVar13 + iVar22 + 4) = iVar17;
              iVar9 = iVar9 + 1;
              *(double *)(iVar19 + iVar22) = dVar23;
            }
          }
          iVar12 = iVar12 + 1;
          pdVar4 = (double *)((int)pdVar4 + 4);
          pdVar6 = pdVar6 + 1;
        } while (iVar12 < (int)uVar5);
        uVar2 = param_1[2];
      }
      iVar17 = iVar17 + 1;
    } while (iVar17 < (int)uVar2);
  }
  return;
}

