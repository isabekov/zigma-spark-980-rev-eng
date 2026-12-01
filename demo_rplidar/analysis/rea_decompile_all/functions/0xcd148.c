// rea decompile_all
// name: FUN_000cd148
// address: 0xcd148
// body: available
// range: 0xcd148-0xcd407 inclusive
// range: 0xcd43c-0xcd43f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xcd404 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xcd43c to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_000cd148(float param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined1 *puVar1;
  undefined1 *__dest;
  void *__dest_00;
  int iVar2;
  float *pfVar3;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  uint uVar7;
  float *pfVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined4 local_84;
  float *local_80;
  float *local_7c;
  undefined1 *local_78;
  undefined1 *local_74;
  undefined1 *local_70;
  void *local_6c;
  int local_68;
  int local_64;
  void *local_60;
  undefined4 local_5c;
  void *local_54;
  undefined4 local_50;
  
  pfVar3 = (float *)*param_3;
  iVar2 = param_3[1];
  uVar7 = iVar2 - (int)pfVar3;
  uVar5 = (int)uVar7 >> 3;
  if (uVar5 < 3) {
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    __dest_00 = (void *)0x0;
    if (uVar5 != 0) {
      __dest_00 = operator_new(uVar7);
    }
    *param_2 = __dest_00;
    param_2[2] = (int)__dest_00 + uVar7;
    param_2[1] = __dest_00;
    uVar5 = param_3[1] - (int)*param_3;
    if (uVar5 >> 3 != 0) {
      __dest_00 = memmove(__dest_00,(void *)*param_3,uVar5);
    }
    param_2[1] = (int)__dest_00 + uVar5;
    return param_2;
  }
  local_84 = 0;
  local_80 = (float *)0x0;
  local_7c = (float *)0x0;
  if (uVar5 != 3) {
    fVar17 = hypotf(*pfVar3 - pfVar3[(uVar5 - 1) * 2],pfVar3[1] - (pfVar3 + (uVar5 - 1) * 2)[1]);
    if (0.05 <= fVar17) {
      iVar2 = param_3[1];
      pfVar3 = (float *)*param_3;
      uVar7 = iVar2 - (int)pfVar3;
    }
    else {
      pfVar3 = (float *)*param_3;
      iVar2 = param_3[1] + -8;
      uVar7 = iVar2 - (int)pfVar3;
      param_3[1] = iVar2;
    }
    uVar5 = (int)uVar7 >> 3;
    if ((int)uVar5 < 3) {
      iVar9 = 0;
      fVar17 = 0.0;
      goto LAB_000cd20e;
    }
  }
  fVar17 = 0.0;
  iVar4 = 1;
  iVar9 = 0;
  do {
    fVar11 = pfVar3[1];
    fVar12 = *pfVar3;
    fVar13 = (pfVar3 + iVar4 * 2)[1];
    fVar16 = pfVar3[iVar4 * 2];
    fVar14 = (pfVar3 + (uVar5 - 1) * 2)[1] - fVar11;
    fVar15 = pfVar3[(uVar5 - 1) * 2] - fVar12;
    fVar10 = fVar14 * fVar14 + fVar15 * fVar15;
    if (fVar10 < 0.0) {
      sqrtf(fVar10);
      iVar2 = param_3[1];
      pfVar3 = (float *)*param_3;
      uVar7 = iVar2 - (int)pfVar3;
    }
    uVar5 = (int)uVar7 >> 3;
    fVar10 = ABS(((fVar16 - fVar12) * fVar14 - (fVar13 - fVar11) * fVar15) / SQRT(fVar10));
    if (fVar17 < fVar10) {
      fVar17 = fVar10;
      iVar9 = iVar4;
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < (int)(uVar5 - 1));
LAB_000cd20e:
  if (fVar17 <= param_1) {
    if (local_80 == local_7c) {
      FUN_000ccf14(&local_84,pfVar3);
      pfVar3 = (float *)*param_3;
      iVar2 = param_3[1];
    }
    else {
      if (local_80 != (float *)0x0) {
        fVar17 = pfVar3[1];
        *local_80 = *pfVar3;
        local_80[1] = fVar17;
      }
      local_80 = local_80 + 2;
    }
    pfVar3 = (float *)(((iVar2 - (int)pfVar3 & 0xfffffff8U) - 8) + (int)pfVar3);
    if (local_80 == local_7c) {
      FUN_000ccf14(&local_84);
    }
    else {
      if (local_80 != (float *)0x0) {
        fVar17 = pfVar3[1];
        *local_80 = *pfVar3;
        local_80[1] = fVar17;
      }
      local_80 = local_80 + 2;
    }
  }
  else {
    local_78 = (undefined1 *)0x0;
    uVar5 = iVar9 * 8 + 8;
    local_74 = (undefined1 *)0x0;
    puVar1 = (undefined1 *)((int)uVar5 >> 3);
    local_70 = (undefined1 *)0x0;
    __dest = puVar1;
    pfVar8 = pfVar3;
    if (uVar5 != 0) {
      if (&DAT_1fffffff < puVar1) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      __dest = operator_new(uVar5);
      pfVar8 = (float *)*param_3;
      iVar2 = param_3[1];
    }
    puVar6 = __dest + uVar5;
    local_78 = __dest;
    local_70 = puVar6;
    if (puVar1 != (undefined1 *)0x0) {
      memmove(__dest,pfVar3,uVar5);
    }
    uVar7 = iVar2 - (int)(pfVar8 + iVar9 * 2);
    uVar5 = (int)uVar7 >> 3;
    local_6c = (void *)0x0;
    local_68 = 0;
    local_64 = 0;
    local_74 = puVar6;
    if (uVar5 == 0) {
      local_6c = (void *)0x0;
    }
    else {
      if (0x1fffffff < uVar5) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      local_6c = operator_new(uVar7);
    }
    iVar2 = (int)local_6c + uVar7;
    local_64 = iVar2;
    if (uVar5 != 0) {
      memmove(local_6c,pfVar8 + iVar9 * 2,uVar7);
    }
    local_68 = iVar2;
    FUN_000cd148(param_1,&local_60,&local_78);
    FUN_000cd148(param_1,&local_54,&local_6c);
    FUN_000ccf94(&local_84,local_80,local_60,local_5c,0);
    FUN_000ccf94(&local_84,local_80,(int)local_54 + 8,local_50,0);
    if (local_54 != (void *)0x0) {
      operator_delete(local_54);
    }
    if (local_60 != (void *)0x0) {
      operator_delete(local_60);
    }
    if (local_6c != (void *)0x0) {
      operator_delete(local_6c);
    }
    if (local_78 != (undefined1 *)0x0) {
      operator_delete(local_78);
    }
  }
  param_2[1] = local_80;
  param_2[2] = local_7c;
  *param_2 = local_84;
  return param_2;
}

