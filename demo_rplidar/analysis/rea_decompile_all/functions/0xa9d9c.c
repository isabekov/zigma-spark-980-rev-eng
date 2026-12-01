// rea decompile_all
// name: FUN_000a9d9c
// address: 0xa9d9c
// body: available
// range: 0x194ac-0x194ad inclusive
// range: 0xa9d9c-0xa9f4b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xa9f3a to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000a9d9c(int *param_1,void *param_2,void *param_3,void *param_4)

{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  uint uVar4;
  uint uVar5;
  size_t __n;
  size_t __n_00;
  void *pvVar6;
  uint uVar7;
  void *pvVar8;
  int local_30;
  
  if (param_4 == param_3) {
    return;
  }
  __n = (int)param_4 - (int)param_3;
  pvVar3 = (void *)param_1[1];
  uVar7 = (int)__n >> 2;
  if (uVar7 <= (uint)(param_1[2] - (int)pvVar3 >> 2)) {
    __n_00 = (int)pvVar3 - (int)param_2;
    uVar4 = (int)__n_00 >> 2;
    pvVar8 = param_2;
    if (uVar7 < uVar4) {
      pvVar6 = (void *)((int)pvVar3 - __n);
      if (uVar7 == 0) {
        iVar1 = (int)pvVar3 + __n;
        __n = (int)pvVar6 - (int)param_2;
        param_1[1] = iVar1;
        if (__n >> 2 == 0) {
          return;
        }
        pvVar8 = (void *)((int)pvVar3 - __n);
        param_3 = param_2;
      }
      else {
        uVar7 = (int)pvVar6 - (int)param_2;
        pvVar3 = memmove(pvVar3,pvVar6,__n);
        param_1[1] = param_1[1] + __n;
        if (uVar7 >> 2 != 0) {
          memmove((void *)((int)pvVar3 - uVar7),param_2,uVar7);
        }
      }
    }
    else {
      uVar2 = (int)param_4 - (int)((int)param_3 + __n_00);
      if (uVar2 >> 2 != 0) {
        memmove(pvVar3,(void *)((int)param_3 + __n_00),uVar2);
        pvVar3 = (void *)param_1[1];
      }
      pvVar3 = (void *)((int)pvVar3 + (uVar7 - uVar4) * 4);
      param_1[1] = (int)pvVar3;
      if (uVar4 == 0) {
        param_1[1] = (int)pvVar3 + __n_00;
        return;
      }
      memmove(pvVar3,param_2,__n_00);
      param_1[1] = param_1[1] + __n_00;
      __n = __n_00;
    }
    memmove(pvVar8,param_3,__n);
    return;
  }
  pvVar8 = (void *)*param_1;
  uVar4 = (int)pvVar3 - (int)pvVar8 >> 2;
  if (0x3fffffff - uVar4 < uVar7) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_range_insert");
  }
  uVar2 = uVar7;
  if (uVar7 < uVar4) {
    uVar2 = uVar4;
  }
  uVar5 = uVar4 + uVar2;
  if (uVar5 < 0x40000000 && !CARRY4(uVar4,uVar2)) {
    uVar4 = uVar5 * 4;
    if (uVar5 == 0) {
      pvVar6 = (void *)0x0;
      local_30 = 0;
      goto LAB_000a9e6a;
    }
  }
  else {
    uVar4 = 0xfffffffc;
  }
  pvVar6 = operator_new(uVar4);
  pvVar8 = (void *)*param_1;
  pvVar3 = (void *)param_1[1];
  local_30 = (int)pvVar6 + uVar4;
LAB_000a9e6a:
  uVar4 = (int)param_2 - (int)pvVar8;
  if (uVar4 >> 2 != 0) {
    pvVar6 = memmove(pvVar6,pvVar8,uVar4);
  }
  if (uVar7 != 0) {
    memcpy((void *)(uVar4 + (int)pvVar6),param_3,__n);
  }
  uVar7 = (int)pvVar3 - (int)param_2;
  pvVar3 = (void *)((int)(uVar4 + (int)pvVar6) + __n);
  if (uVar7 >> 2 != 0) {
    memcpy(pvVar3,param_2,uVar7);
  }
  if (pvVar8 != (void *)0x0) {
    operator_delete(pvVar8);
  }
  *param_1 = (int)pvVar6;
  param_1[1] = (int)pvVar3 + uVar7;
  param_1[2] = local_30;
  return;
}

