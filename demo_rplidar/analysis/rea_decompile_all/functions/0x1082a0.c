// rea decompile_all
// name: FUN_001082a0
// address: 0x1082a0
// body: available
// range: 0x1082a0-0x1084c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1084b2 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001082a0(int *param_1,void *param_2,void *param_3,void *param_4)

{
  size_t sVar1;
  void *pvVar2;
  int iVar3;
  char *pcVar5;
  char *pcVar4;
  void *__dest;
  char *pcVar6;
  void *pvVar7;
  size_t sVar8;
  char *pcVar9;
  void *pvVar10;
  uint uVar11;
  size_t sVar12;
  size_t local_30;
  int local_2c;
  
  pvVar7 = (void *)*param_1;
  sVar12 = (int)param_2 - (int)pvVar7;
  if (param_4 == param_3) {
LAB_00108320:
    return (int)pvVar7 + sVar12;
  }
  pvVar2 = (void *)param_1[1];
  sVar8 = (int)param_4 - (int)param_3;
  pcVar6 = (char *)(((int)sVar8 >> 2) * -0x57403d5d);
  if (pcVar6 <= (char *)((param_1[2] - (int)pvVar2 >> 2) * -0x57403d5d)) {
    sVar1 = (int)pvVar2 - (int)param_2;
    pcVar9 = (char *)(((int)sVar1 >> 2) * -0x57403d5d);
    if (pcVar6 < pcVar9) {
      pvVar10 = (void *)((int)pvVar2 - sVar8);
      if (pcVar6 != (char *)0x0) {
        sVar1 = (int)pvVar10 - (int)param_2;
        pvVar7 = memmove(pvVar2,pvVar10,sVar8);
        param_1[1] = param_1[1] + sVar8;
        if (((int)sVar1 >> 2) * -0x57403d5d != 0) {
          memmove((void *)((int)pvVar7 - sVar1),param_2,sVar1);
        }
        memmove(param_2,param_3,sVar8);
        return *param_1 + sVar12;
      }
      sVar1 = (int)pvVar10 - (int)param_2;
      param_1[1] = (int)pvVar2 + sVar8;
      if (((int)sVar1 >> 2) * -0x57403d5d != 0) {
        memmove((void *)((int)pvVar2 - sVar1),param_2,sVar1);
        return *param_1 + sVar12;
      }
    }
    else {
      sVar8 = (int)param_4 - (int)((int)param_3 + sVar1);
      if (((int)sVar8 >> 2) * -0x57403d5d != 0) {
        memmove(pvVar2,(void *)((int)param_3 + sVar1),sVar8);
        pvVar2 = (void *)param_1[1];
      }
      pvVar2 = (void *)((int)(pcVar6 + ((int)sVar1 >> 2) * 0x57403d5d) * 0x42c + (int)pvVar2);
      param_1[1] = (int)pvVar2;
      if (pcVar9 != (char *)0x0) {
        memmove(pvVar2,param_2,sVar1);
        param_1[1] = param_1[1] + sVar1;
        memmove(param_2,param_3,sVar1);
        return *param_1 + sVar12;
      }
      pvVar7 = (void *)*param_1;
      param_1[1] = (int)pvVar2 + sVar1;
    }
    goto LAB_00108320;
  }
  iVar3 = (int)pvVar2 - (int)pvVar7 >> 2;
  pcVar9 = (char *)(iVar3 * -0x57403d5d);
  if ("  use aggressive saved map" + iVar3 * 0x57403d5d + 0x14 < pcVar6) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_range_insert");
  }
  pcVar5 = pcVar6;
  if (pcVar6 < pcVar9) {
    pcVar5 = pcVar9;
  }
  pcVar4 = pcVar9 + (int)pcVar5;
  if (pcVar4 < "d map" && !CARRY4((uint)pcVar9,(uint)pcVar5)) {
    if (pcVar4 == (char *)0x0) {
      pvVar10 = (void *)0x0;
      local_2c = 0;
      local_30 = sVar12;
      goto LAB_001083b6;
    }
    uVar11 = (int)pcVar4 * 0x42c;
  }
  else {
    uVar11 = 0xfffffc00;
  }
  pvVar10 = operator_new(uVar11);
  pvVar7 = (void *)*param_1;
  local_2c = (int)pvVar10 + uVar11;
  pvVar2 = (void *)param_1[1];
  local_30 = (int)param_2 - (int)pvVar7;
LAB_001083b6:
  if (((int)local_30 >> 2) * -0x57403d5d != 0) {
    memmove(pvVar10,pvVar7,local_30);
  }
  __dest = (void *)(local_30 + (int)pvVar10);
  if (pcVar6 != (char *)0x0) {
    __dest = memcpy(__dest,param_3,sVar8);
  }
  sVar1 = (int)pvVar2 - (int)param_2;
  if (((int)sVar1 >> 2) * -0x57403d5d != 0) {
    memcpy((void *)(sVar8 + (int)__dest),param_2,sVar1);
  }
  if (pvVar7 != (void *)0x0) {
    operator_delete(pvVar7);
  }
  *param_1 = (int)pvVar10;
  param_1[1] = (int)(sVar8 + (int)__dest) + sVar1;
  param_1[2] = local_2c;
  return (int)pvVar10 + sVar12;
}

