// rea decompile_all
// name: FUN_000fd8e4
// address: 0xfd8e4
// body: available
// range: 0xfd8e4-0xfdc6d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xfdc6a to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_000fd8e4(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  void *__dest;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 *puVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  void *local_168;
  void *local_164;
  int local_160;
  undefined1 auStack_15c [304];
  
  iVar4 = param_2[1];
  puVar14 = (undefined4 *)*param_2;
  uVar5 = iVar4 - (int)puVar14;
  uVar10 = (int)uVar5 >> 2;
  if (uVar10 < 3) {
    return 0;
  }
  if ((int)uVar10 < 1) {
    iVar13 = 0;
    iVar11 = 0;
  }
  else {
    iVar6 = 0;
    iVar1 = *(int *)(param_1 + 0x30);
    fVar19 = -3.4028235e+38;
    iVar11 = 0;
    fVar15 = 3.4028235e+38;
    iVar13 = 0;
    if (8 < (int)uVar10) {
      iVar7 = 1;
      puVar3 = puVar14 + 0x10;
      do {
        HintPreloadData(puVar3);
        fVar17 = *(float *)(iVar1 + puVar3[-0x10] * 4);
        fVar18 = *(float *)(iVar1 + puVar3[-0xf] * 4);
        if (fVar17 < fVar15) {
          fVar15 = fVar17;
          iVar13 = iVar6;
        }
        else {
        }
        fVar16 = *(float *)(iVar1 + puVar3[-0xe] * 4);
        if (fVar19 < fVar17) {
          iVar11 = iVar6;
          fVar19 = fVar17;
        }
        if (fVar18 < fVar15) {
          iVar13 = iVar7;
        }
        fVar17 = *(float *)(iVar1 + puVar3[-0xd] * 4);
        if (fVar18 < fVar15) {
          fVar15 = fVar18;
        }
        if (fVar19 < fVar18) {
          iVar11 = iVar7;
          fVar19 = fVar18;
        }
        iVar7 = iVar7 + 8;
        if (fVar16 < fVar15) {
          iVar13 = iVar6 + 2;
        }
        fVar18 = *(float *)(iVar1 + puVar3[-0xc] * 4);
        if (fVar16 < fVar15) {
          fVar15 = fVar16;
        }
        if (fVar19 < fVar16) {
          iVar11 = iVar6 + 2;
          fVar19 = fVar16;
        }
        if (fVar17 < fVar15) {
          iVar13 = iVar6 + 3;
        }
        fVar16 = *(float *)(iVar1 + puVar3[-0xb] * 4);
        if (fVar17 < fVar15) {
          fVar15 = fVar17;
        }
        if (fVar19 < fVar17) {
          iVar11 = iVar6 + 3;
          fVar19 = fVar17;
        }
        if (fVar18 < fVar15) {
          iVar13 = iVar6 + 4;
        }
        fVar17 = *(float *)(iVar1 + puVar3[-10] * 4);
        iVar9 = iVar6 + 6;
        if (fVar18 < fVar15) {
          fVar15 = fVar18;
        }
        if (fVar19 < fVar18) {
          iVar11 = iVar6 + 4;
          fVar19 = fVar18;
        }
        if (fVar16 < fVar15) {
          iVar13 = iVar6 + 5;
        }
        fVar18 = *(float *)(iVar1 + puVar3[-9] * 4);
        if (fVar16 < fVar15) {
          fVar15 = fVar16;
        }
        if (fVar19 < fVar16) {
          iVar11 = iVar6 + 5;
          fVar19 = fVar16;
        }
        iVar12 = iVar6 + 7;
        iVar6 = iVar6 + 8;
        if (fVar17 < fVar15) {
          fVar15 = fVar17;
          iVar13 = iVar9;
        }
        else {
        }
        if (fVar19 < fVar17) {
          iVar11 = iVar9;
          fVar19 = fVar17;
        }
        if (fVar18 < fVar15) {
          fVar15 = fVar18;
          iVar13 = iVar12;
        }
        if (fVar19 < fVar18) {
          iVar11 = iVar12;
          fVar19 = fVar18;
        }
        puVar3 = puVar3 + 8;
      } while (iVar7 < (int)(uVar10 - 7));
    }
    piVar8 = puVar14 + iVar6;
    do {
      fVar17 = *(float *)(iVar1 + *piVar8 * 4);
      if (fVar17 < fVar15) {
        fVar15 = fVar17;
        iVar13 = iVar6;
      }
      if (fVar19 < fVar17) {
        fVar19 = fVar17;
        iVar11 = iVar6;
      }
      iVar6 = iVar6 + 1;
      piVar8 = piVar8 + 1;
    } while (iVar6 < (int)uVar10);
    iVar11 = iVar11 << 2;
    iVar13 = iVar13 << 2;
  }
  uVar2 = *puVar14;
  *puVar14 = *(undefined4 *)((int)puVar14 + iVar13);
  *(undefined4 *)((int)puVar14 + iVar13) = uVar2;
  uVar2 = *(undefined4 *)(iVar4 + -4);
  *(undefined4 *)(iVar4 + -4) = *(undefined4 *)((int)puVar14 + iVar11);
  *(undefined4 *)((int)puVar14 + iVar11) = uVar2;
  local_168 = (void *)0x0;
  local_164 = (void *)0x0;
  local_160 = 0;
  if (0x3fffffff < uVar10) {
                    /* WARNING: Subroutine does not return */
    std::__throw_bad_alloc();
  }
  __dest = operator_new(uVar5);
  local_160 = uVar5 + (int)__dest;
  uVar5 = param_2[1] - *param_2;
  local_168 = __dest;
  if (uVar5 >> 2 != 0) {
    local_164 = __dest;
    memmove(__dest,(void *)*param_2,uVar5);
  }
  local_164 = (void *)((int)__dest + uVar5);
  FUN_000ff664(auStack_15c,param_1,param_1 + 0x30,param_1 + 0x54,&local_168);
  if (local_168 != (void *)0x0) {
    operator_delete(local_168);
  }
  FUN_000ffd78(auStack_15c);
  iVar4 = *param_2;
  if (0xb < param_2[1] - iVar4) {
    iVar13 = 1;
    do {
      fVar19 = (float)FUN_000ffbd0(auStack_15c,*(undefined4 *)(iVar4 + iVar13 * 4));
      if (0.01 <= fVar19) {
        uVar2 = 0;
        goto LAB_000fdbe4;
      }
      iVar4 = *param_2;
      iVar13 = iVar13 + 1;
    } while (iVar13 < (param_2[1] - iVar4 >> 2) + -1);
  }
  iVar13 = *param_3;
  iVar4 = param_3[1];
  if (iVar13 != iVar4) {
    iVar11 = iVar13;
    do {
      iVar6 = iVar11 + 300;
      FUN_000ffaf8(iVar11);
      iVar11 = iVar6;
    } while (iVar4 != iVar6);
  }
  param_3[1] = iVar13;
  if (iVar13 == param_3[2]) {
    FUN_000fcc0c(param_3,auStack_15c);
    uVar2 = 1;
  }
  else {
    iVar4 = 0;
    if (iVar13 != 0) {
      FUN_000fc0e8(iVar13,auStack_15c);
      iVar4 = param_3[1];
    }
    uVar2 = 1;
    param_3[1] = iVar4 + 300;
  }
LAB_000fdbe4:
  FUN_000ffaf8(auStack_15c);
  return uVar2;
}

