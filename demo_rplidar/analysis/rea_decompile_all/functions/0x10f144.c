// rea decompile_all
// name: FUN_0010f144
// address: 0x10f144
// body: available
// range: 0x10f144-0x10f351 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x10f340 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010f144(int *param_1,void *param_2,void *param_3,void *param_4)

{
  void *pvVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  size_t sVar5;
  char *pcVar6;
  uint uVar7;
  char *pcVar8;
  void *pvVar9;
  size_t __n;
  size_t sVar10;
  void *pvVar11;
  int local_30;
  
  if (param_4 == param_3) {
    return;
  }
  pvVar1 = (void *)param_1[1];
  sVar5 = (int)param_4 - (int)param_3;
  pcVar4 = (char *)(((int)sVar5 >> 2) * -0x57403d5d);
  if (pcVar4 <= (char *)((param_1[2] - (int)pvVar1 >> 2) * -0x57403d5d)) {
    sVar10 = (int)pvVar1 - (int)param_2;
    pcVar8 = (char *)(((int)sVar10 >> 2) * -0x57403d5d);
    pvVar11 = param_2;
    if (pcVar4 < pcVar8) {
      pvVar9 = (void *)((int)pvVar1 - sVar5);
      if (pcVar4 == (char *)0x0) {
        sVar10 = (int)pvVar9 - (int)param_2;
        param_1[1] = (int)pvVar1 + sVar5;
        if (((int)sVar10 >> 2) * -0x57403d5d == 0) {
          return;
        }
        pvVar11 = (void *)((int)pvVar1 - sVar10);
        param_3 = param_2;
        sVar5 = sVar10;
      }
      else {
        sVar10 = (int)pvVar9 - (int)param_2;
        pvVar1 = memmove(pvVar1,pvVar9,sVar5);
        param_1[1] = param_1[1] + sVar5;
        if (((int)sVar10 >> 2) * -0x57403d5d != 0) {
          memmove((void *)((int)pvVar1 - sVar10),param_2,sVar10);
        }
      }
    }
    else {
      sVar5 = (int)param_4 - (int)((int)param_3 + sVar10);
      if (((int)sVar5 >> 2) * -0x57403d5d != 0) {
        memmove(pvVar1,(void *)((int)param_3 + sVar10),sVar5);
        pvVar1 = (void *)param_1[1];
      }
      pvVar1 = (void *)((int)(pcVar4 + ((int)sVar10 >> 2) * 0x57403d5d) * 0x42c + (int)pvVar1);
      param_1[1] = (int)pvVar1;
      if (pcVar8 == (char *)0x0) {
        param_1[1] = (int)pvVar1 + sVar10;
        return;
      }
      memmove(pvVar1,param_2,sVar10);
      param_1[1] = param_1[1] + sVar10;
      sVar5 = sVar10;
    }
    memmove(pvVar11,param_3,sVar5);
    return;
  }
  pvVar11 = (void *)*param_1;
  iVar2 = (int)pvVar1 - (int)pvVar11 >> 2;
  pcVar8 = (char *)(iVar2 * -0x57403d5d);
  if ("  use aggressive saved map" + iVar2 * 0x57403d5d + 0x14 < pcVar4) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_range_insert");
  }
  pcVar3 = pcVar4;
  if (pcVar4 < pcVar8) {
    pcVar3 = pcVar8;
  }
  pcVar6 = pcVar8 + (int)pcVar3;
  if ("ed map" < pcVar6 || CARRY4((uint)pcVar8,(uint)pcVar3)) {
    uVar7 = 0xfffffc00;
  }
  else {
    if (pcVar6 == (char *)0x0) {
      pvVar9 = (void *)0x0;
      local_30 = 0;
      goto LAB_0010f244;
    }
    uVar7 = (int)pcVar6 * 0x42c;
  }
  pvVar9 = operator_new(uVar7);
  pvVar11 = (void *)*param_1;
  pvVar1 = (void *)param_1[1];
  local_30 = (int)pvVar9 + uVar7;
LAB_0010f244:
  sVar10 = (int)param_2 - (int)pvVar11;
  if (((int)sVar10 >> 2) * -0x57403d5d != 0) {
    pvVar9 = memmove(pvVar9,pvVar11,sVar10);
  }
  if (pcVar4 != (char *)0x0) {
    memcpy((void *)(sVar10 + (int)pvVar9),param_3,sVar5);
  }
  __n = (int)pvVar1 - (int)param_2;
  pvVar1 = (void *)((int)(sVar10 + (int)pvVar9) + sVar5);
  if (((int)__n >> 2) * -0x57403d5d != 0) {
    memcpy(pvVar1,param_2,__n);
  }
  if (pvVar11 != (void *)0x0) {
    operator_delete(pvVar11);
  }
  *param_1 = (int)pvVar9;
  param_1[1] = (int)pvVar1 + __n;
  param_1[2] = local_30;
  return;
}

