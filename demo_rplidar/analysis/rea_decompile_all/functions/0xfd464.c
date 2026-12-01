// rea decompile_all
// name: FUN_000fd464
// address: 0xfd464
// body: available
// range: 0xfd464-0xfd7f1 inclusive
// range: 0xfd810-0xfd813 inclusive
// range: 0xfd826-0xfd82d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xfd810 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xfd826 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xfd82a to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000fd464(int param_1,int *param_2)

{
  int *piVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  float fVar12;
  double dVar13;
  double dVar14;
  float fVar15;
  float fVar16;
  void *local_194;
  void *local_190;
  void *local_184;
  void *local_180;
  void *local_17c;
  void *local_178;
  void *local_174;
  int local_170;
  undefined1 auStack_16c [304];
  
  uVar8 = param_2[1] - *param_2;
  if ((uint)((int)uVar8 >> 2) < 2) {
    return;
  }
  local_178 = (void *)0x0;
  local_174 = (void *)0x0;
  local_170 = 0;
  if (0x3fffffff < (uint)((int)uVar8 >> 2)) {
                    /* WARNING: Subroutine does not return */
    std::__throw_bad_alloc();
  }
  pvVar2 = operator_new(uVar8);
  local_170 = uVar8 + (int)pvVar2;
  uVar8 = param_2[1] - *param_2;
  local_178 = pvVar2;
  if (uVar8 >> 2 != 0) {
    local_174 = pvVar2;
    memmove(pvVar2,(void *)*param_2,uVar8);
  }
  local_174 = (void *)(uVar8 + (int)pvVar2);
  FUN_000ff664(auStack_16c,param_1,param_1 + 0x30,param_1 + 0x54,&local_178);
  if (local_178 != (void *)0x0) {
    operator_delete(local_178);
  }
  FUN_000ffd78(auStack_16c);
  fVar15 = 0.0;
  piVar5 = (int *)*param_2;
  uVar11 = 0;
  uVar9 = 1;
  uVar8 = 0;
  fVar16 = fVar15;
  while (iVar3 = param_2[1], uVar9 < (iVar3 - (int)piVar5 >> 2) - 1U) {
    fVar12 = (float)FUN_000ffbd0(auStack_16c,piVar5[uVar9]);
    piVar5 = (int *)*param_2;
    piVar1 = piVar5 + uVar9;
    iVar3 = uVar9 + 1;
    if (fVar15 < fVar12) {
      uVar11 = uVar9;
      fVar15 = fVar12;
    }
    uVar9 = uVar9 + 1;
    dVar13 = (double)(*(float *)(*(int *)(param_1 + 0x48) + *piVar1 * 4) -
                     *(float *)(*(int *)(param_1 + 0x48) + piVar5[iVar3] * 4));
    dVar14 = (double)(*(float *)(*(int *)(param_1 + 0x3c) + *piVar1 * 4) -
                     *(float *)(piVar5[iVar3] * 4 + *(int *)(param_1 + 0x3c)));
    dVar13 = dVar13 * dVar13 + dVar14 * dVar14;
    if (dVar13 < 0.0) {
      sqrt(dVar13);
      piVar5 = (int *)*param_2;
    }
    if (fVar16 < (float)SQRT(dVar13)) {
      uVar8 = uVar9;
      fVar16 = (float)SQRT(dVar13);
    }
  }
  iVar7 = *(int *)(param_1 + 0x48);
  iVar6 = *(int *)(param_1 + 0x3c);
  dVar13 = (double)(*(float *)(iVar7 + *piVar5 * 4) - *(float *)(iVar7 + piVar5[1] * 4));
  dVar14 = (double)(*(float *)(*piVar5 * 4 + iVar6) - *(float *)(piVar5[1] * 4 + iVar6));
  dVar13 = dVar13 * dVar13 + dVar14 * dVar14;
  if (dVar13 < 0.0) {
    sqrt(dVar13);
    iVar3 = param_2[1];
    iVar6 = *(int *)(param_1 + 0x3c);
    iVar7 = *(int *)(param_1 + 0x48);
  }
  iVar4 = *(int *)(iVar3 + -8) * 4;
  iVar3 = *(int *)(iVar3 + -4) * 4;
  if (fVar16 < (float)SQRT(dVar13)) {
    uVar8 = 1;
    fVar16 = (float)SQRT(dVar13);
  }
  dVar13 = (double)(*(float *)(iVar6 + iVar4) - *(float *)(iVar6 + iVar3));
  dVar14 = (double)(*(float *)(iVar4 + iVar7) - *(float *)(iVar7 + iVar3));
  dVar13 = dVar13 * dVar13 + dVar14 * dVar14;
  if (dVar13 < 0.0) {
    sqrt(dVar13);
  }
  if (fVar16 < (float)SQRT(dVar13)) {
    uVar8 = (param_2[1] - *param_2 >> 2) - 1;
    fVar16 = (float)SQRT(dVar13);
  }
  if (fVar15 < *(float *)(param_1 + 0x70)) {
    if (fVar16 < *(float *)(param_1 + 100)) {
      iVar3 = *(int *)(param_1 + 0x8c);
      if (iVar3 == *(int *)(param_1 + 0x90)) {
        FUN_000fcc0c(param_1 + 0x88,auStack_16c);
      }
      else {
        iVar6 = 0;
        if (iVar3 != 0) {
          FUN_000fc0e8(iVar3,auStack_16c);
          iVar6 = *(int *)(param_1 + 0x8c);
        }
        *(int *)(param_1 + 0x8c) = iVar6 + 300;
      }
      goto LAB_000fd780;
    }
    local_190 = (void *)*param_2;
    iVar3 = param_2[1];
    uVar9 = iVar3 - (int)local_190 >> 2;
LAB_000fd7a8:
    uVar11 = uVar8;
    uVar10 = uVar8 + 1;
    if (uVar8 + 1 == uVar9) {
      uVar10 = uVar8;
    }
  }
  else {
    local_190 = (void *)*param_2;
    iVar3 = param_2[1];
    uVar9 = iVar3 - (int)local_190 >> 2;
    uVar10 = uVar11 + 1;
    if (uVar11 + 1 == uVar9) {
      uVar10 = uVar11;
    }
    if (fVar15 < *(float *)(param_1 + 0x70)) goto LAB_000fd7a8;
    if (fVar15 < fVar16) goto LAB_000fd7a8;
  }
  uVar10 = uVar10 * 4;
  local_184 = (void *)0x0;
  local_180 = (void *)0x0;
  local_17c = (void *)0x0;
  if (uVar10 == 0) {
    local_194 = local_190;
    local_184 = (void *)0x0;
  }
  else {
    if (0x3fffffff < (uint)((int)uVar10 >> 2)) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    local_184 = operator_new(uVar10);
    local_194 = (void *)*param_2;
    iVar3 = param_2[1];
  }
  pvVar2 = (void *)((int)local_184 + uVar10);
  local_17c = pvVar2;
  if ((int)uVar10 >> 2 != 0) {
    memmove(local_184,local_190,uVar10);
  }
  local_194 = (void *)((int)local_194 + uVar11 * 4);
  local_178 = (void *)0x0;
  uVar11 = iVar3 - (int)local_194;
  local_174 = (void *)0x0;
  uVar8 = (int)uVar11 >> 2;
  local_170 = 0;
  local_180 = pvVar2;
  if (uVar8 == 0) {
    local_178 = (void *)0x0;
  }
  else {
    if (0x3fffffff < uVar8) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    local_178 = operator_new(uVar11);
  }
  iVar3 = (int)local_178 + uVar11;
  local_170 = iVar3;
  if (uVar8 != 0) {
    memmove(local_178,local_194,uVar11);
  }
  local_174 = (void *)iVar3;
  FUN_000fd464(param_1,&local_184);
  FUN_000fd464(param_1,&local_178);
  if (local_178 != (void *)0x0) {
    operator_delete(local_178);
  }
  if (local_184 != (void *)0x0) {
    operator_delete(local_184);
  }
LAB_000fd780:
  FUN_000ffaf8(auStack_16c);
  return;
}

