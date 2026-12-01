// rea decompile_all
// name: FUN_0028bb14
// address: 0x28bb14
// body: available
// range: 0x28bb14-0x28bf8b inclusive
// range: 0x28bfd6-0x28bfd9 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x28bfd6 to 0x19b30 <EXTERNAL>::__cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_0028bb14(uint *param_1,int param_2,int *param_3,int *param_4)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined1 *apuStack_10e8 [2];
  undefined1 auStack_10e0 [16];
  undefined1 *apuStack_10d0 [2];
  undefined1 auStack_10c8 [16];
  undefined1 *apuStack_10b8 [2];
  undefined1 auStack_10b0 [48];
  int *piStack_1080;
  int local_107c;
  int local_1078 [1045];
  
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[1] = 0;
  iVar9 = *(int *)(param_2 + 4);
  param_1[10] = (uint)(param_1 + 2);
  param_1[0xb] = (uint)(param_1 + 0xc);
  *param_1 = 0x42ff0000;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[9] = 0;
  if (iVar9 < 2) {
    FUN_00282598(apuStack_10e8,"m.dims >= 2");
    FUN_00282598(apuStack_10d0,&DAT_003f04fc);
    FUN_00282598(apuStack_10b8,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/matrix.cpp"
                );
    FUN_002bfcc8(&piStack_1080,0xffffff29,apuStack_10e8,apuStack_10d0,apuStack_10b8,0x10d,
                 &piStack_1080);
    FUN_002c01e0(&piStack_1080);
    FUN_002bfaa0(&piStack_1080);
    if (apuStack_10b8[0] != auStack_10b0) {
      operator_delete(apuStack_10b8[0]);
    }
    if (apuStack_10d0[0] != auStack_10c8) {
      operator_delete(apuStack_10d0[0]);
    }
    if (apuStack_10e8[0] != auStack_10e0) {
      operator_delete(apuStack_10e8[0]);
    }
    iVar9 = *(int *)(param_2 + 4);
  }
  if (2 < iVar9) {
    piVar8 = local_1078;
    do {
      *piVar8 = 0;
      piVar6 = piVar8 + 2;
      piVar8[1] = 0;
      piVar8 = piVar6;
    } while (piVar6 != local_1078 + 0x414);
    piStack_1080 = local_1078;
    if (iVar9 < 0x209) {
      local_1078[0] = *param_3;
      local_1078[1] = param_3[1];
      local_107c = 0x208;
      local_1078[2] = *param_4;
      local_1078[3] = param_4[1];
    }
    else {
      local_107c = iVar9;
      if (0xfffffff < iVar9) {
                    /* WARNING: Subroutine does not return */
        __cxa_throw_bad_array_new_length();
      }
      piStack_1080 = operator_new__(iVar9 << 3);
      piVar8 = piStack_1080;
      do {
        iVar9 = iVar9 + -1;
        *piVar8 = 0;
        piVar8[1] = 0;
        piVar8 = piVar8 + 2;
      } while (iVar9 != 0);
      iVar7 = param_3[1];
      iVar9 = *(int *)(param_2 + 4);
      *piStack_1080 = *param_3;
      piStack_1080[1] = iVar7;
      iVar7 = param_4[1];
      piStack_1080[2] = *param_4;
      piStack_1080[3] = iVar7;
      if (iVar9 < 3) goto LAB_0028bc08;
    }
    if (iVar9 < 7) {
      iVar7 = 2;
    }
    else {
      iVar7 = 2;
      piVar8 = piStack_1080;
      do {
        iVar7 = iVar7 + 4;
        HintPreloadData(piVar8 + 0x3e);
        piVar8[4] = -0x80000000;
        piVar8[5] = 0x7fffffff;
        piVar8[6] = -0x80000000;
        piVar8[7] = 0x7fffffff;
        piVar8[8] = -0x80000000;
        piVar8[9] = 0x7fffffff;
        piVar8[10] = -0x80000000;
        piVar8[0xb] = 0x7fffffff;
        piVar8 = piVar8 + 8;
      } while ((iVar9 - 7U & 0xfffffffc) + 6 != iVar7);
    }
    piVar8 = piStack_1080 + iVar7 * 2;
    do {
      piStack_1080[iVar7 * 2] = -0x80000000;
      iVar7 = iVar7 + 1;
      piVar8[1] = 0x7fffffff;
      piVar8 = piVar8 + 2;
    } while (iVar7 < iVar9);
LAB_0028bc08:
    FUN_0028b6d0(apuStack_10b8,param_2);
    FUN_0012aa90(param_1,apuStack_10b8);
    FUN_00050150(apuStack_10b8);
    if (piStack_1080 != (int *)0x0 && piStack_1080 != local_1078) {
      operator_delete__(piStack_1080);
    }
    return param_1;
  }
  FUN_0012aa90(param_1,param_2);
  iVar9 = *param_3;
  if (iVar9 == -0x80000000) {
    if (param_3[1] != 0x7fffffff) goto LAB_0028bc7a;
  }
  else {
    if (iVar9 == 0) {
      uVar4 = param_3[1];
      if (param_1[2] == uVar4) goto LAB_0028bd22;
    }
    else {
      if (iVar9 < 0) goto LAB_0028bc7a;
      uVar4 = param_3[1];
    }
    if (((int)uVar4 < iVar9) || (*(int *)(param_2 + 8) < (int)uVar4)) {
LAB_0028bc7a:
      FUN_00282598(apuStack_10e8,
                   "0 <= _rowRange.start && _rowRange.start <= _rowRange.end && _rowRange.end <= m.rows"
                  );
      FUN_00282598(apuStack_10d0,&DAT_003f04fc);
      FUN_00282598(apuStack_10b8,
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/matrix.cpp"
                  );
      FUN_002bfcc8(&piStack_1080,0xffffff29,apuStack_10e8,apuStack_10d0,apuStack_10b8,0x11c,
                   &piStack_1080);
      FUN_002c01e0(&piStack_1080);
      FUN_002bfaa0(&piStack_1080);
      if (apuStack_10b8[0] != auStack_10b0) {
        operator_delete(apuStack_10b8[0]);
      }
      if (apuStack_10d0[0] != auStack_10c8) {
        operator_delete(apuStack_10d0[0]);
      }
      if (apuStack_10e8[0] != auStack_10e0) {
        operator_delete(apuStack_10e8[0]);
      }
      iVar9 = *param_3;
      uVar4 = param_3[1];
    }
    param_1[2] = uVar4 - iVar9;
    *param_1 = *param_1 | 0x8000;
    param_1[4] = param_1[0xc] * iVar9 + param_1[4];
  }
LAB_0028bd22:
  iVar9 = *param_4;
  if (iVar9 == -0x80000000) {
    if (param_4[1] != 0x7fffffff) goto LAB_0028bdac;
LAB_0028bd38:
    uVar4 = param_1[2];
    if (uVar4 == 1) goto LAB_0028be80;
LAB_0028bd40:
    if ((int)uVar4 < 1) goto LAB_0028bd4c;
  }
  else {
    if (iVar9 == 0) {
      uVar4 = param_4[1];
      if (param_1[3] == uVar4) goto LAB_0028bd38;
    }
    else {
      if (iVar9 < 0) goto LAB_0028bdac;
      uVar4 = param_4[1];
    }
    if (((int)uVar4 < iVar9) || (*(int *)(param_2 + 0xc) < (int)uVar4)) {
LAB_0028bdac:
      FUN_00282598(apuStack_10e8,
                   "0 <= _colRange.start && _colRange.start <= _colRange.end && _colRange.end <= m.cols"
                  );
      FUN_00282598(apuStack_10d0,&DAT_003f04fc);
      FUN_00282598(apuStack_10b8,
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/matrix.cpp"
                  );
      FUN_002bfcc8(&piStack_1080,0xffffff29,apuStack_10e8,apuStack_10d0,apuStack_10b8,0x124,
                   &piStack_1080);
      FUN_002c01e0(&piStack_1080);
      FUN_002bfaa0(&piStack_1080);
      if (apuStack_10b8[0] != auStack_10b0) {
        operator_delete(apuStack_10b8[0]);
      }
      if (apuStack_10d0[0] != auStack_10c8) {
        operator_delete(apuStack_10d0[0]);
      }
      if (apuStack_10e8[0] != auStack_10e0) {
        operator_delete(apuStack_10e8[0]);
      }
      iVar9 = *param_4;
      uVar4 = param_4[1];
    }
    uVar2 = param_1[1];
    uVar4 = uVar4 - iVar9;
    param_1[3] = uVar4;
    if ((int)uVar2 < 1) {
      iVar9 = 0;
      uVar3 = uVar2;
    }
    else {
      uVar3 = *(uint *)(param_1[0xb] + (uVar2 + 0x3fffffff) * 4);
    }
    if (0 < (int)uVar2) {
      iVar9 = uVar3 * iVar9;
    }
    if ((int)uVar4 < *(int *)(param_2 + 0xc)) {
      uVar4 = 0xffffbfff;
    }
    else {
      uVar4 = 0xffffffff;
    }
    *param_1 = uVar4 & *param_1 | 0x8000;
    uVar4 = param_1[2];
    param_1[4] = param_1[4] + iVar9;
    if (uVar4 != 1) goto LAB_0028bd40;
LAB_0028be80:
    *param_1 = *param_1 | 0x4000;
  }
  if (0 < (int)param_1[3]) {
    return param_1;
  }
LAB_0028bd4c:
  piVar8 = (int *)param_1[5];
  if (piVar8 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar8);
      iVar9 = *piVar8;
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = iVar9 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar9 == 1) {
      FUN_0028289c(param_1);
    }
  }
  iVar9 = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[4] = 0;
  if (0 < (int)param_1[1]) {
    puVar5 = (undefined4 *)(param_1[10] - 4);
    do {
      puVar5 = puVar5 + 1;
      *puVar5 = 0;
      iVar9 = iVar9 + 1;
    } while (iVar9 < (int)param_1[1]);
  }
  param_1[5] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return param_1;
}

