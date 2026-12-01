// rea decompile_all
// name: FUN_000a6b5c
// address: 0xa6b5c
// body: available
// range: 0x191dc-0x191dd inclusive
// range: 0xa6b5c-0xa6c7f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xa6c7c to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000a6b5c(int *param_1,void *param_2,uint param_3,byte *param_4)

{
  byte bVar1;
  size_t sVar2;
  uint uVar3;
  int iVar4;
  void *__dest;
  void *pvVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  void *__src;
  
  if (param_3 == 0) {
    return;
  }
  pvVar5 = (void *)param_1[1];
  if (param_3 <= (uint)(param_1[2] - (int)pvVar5)) {
    uVar8 = (int)pvVar5 - (int)param_2;
    bVar1 = *param_4;
    if (param_3 < uVar8) {
      memmove(pvVar5,(void *)((int)pvVar5 - param_3),param_3);
      sVar2 = (int)((int)pvVar5 - param_3) - (int)param_2;
      param_1[1] = param_1[1] + param_3;
      if (sVar2 != 0) {
        memmove((void *)((int)pvVar5 - sVar2),param_2,sVar2);
      }
      uVar8 = param_3;
    }
    else {
      sVar2 = param_3 - uVar8;
      if (sVar2 != 0) {
        memset(pvVar5,(uint)bVar1,sVar2);
      }
      param_1[1] = (int)((int)pvVar5 + sVar2);
      if (uVar8 == 0) {
        return;
      }
      memmove((void *)((int)pvVar5 + sVar2),param_2,uVar8);
      param_1[1] = param_1[1] + uVar8;
    }
    memset(param_2,(uint)bVar1,uVar8);
    return;
  }
  iVar4 = *param_1;
  uVar8 = (int)pvVar5 - iVar4;
  if (~uVar8 < param_3) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_fill_insert");
  }
  uVar3 = param_3;
  if (param_3 < uVar8) {
    uVar3 = uVar8;
  }
  uVar6 = uVar8 + uVar3;
  if (CARRY4(uVar8,uVar3)) {
    uVar6 = 0xffffffff;
  }
  else {
    iVar7 = 0;
    pvVar5 = (void *)0x0;
    if (uVar6 == 0) goto LAB_000a6bdc;
  }
  pvVar5 = operator_new(uVar6);
  iVar7 = uVar6 + (int)pvVar5;
LAB_000a6bdc:
  memset((void *)((int)pvVar5 + ((int)param_2 - iVar4)),(uint)*param_4,param_3);
  __src = (void *)*param_1;
  sVar2 = (int)param_2 - (int)__src;
  if (sVar2 != 0) {
    memmove(pvVar5,__src,sVar2);
  }
  __dest = (void *)(param_3 + sVar2 + (int)pvVar5);
  sVar2 = param_1[1] - (int)param_2;
  if (sVar2 != 0) {
    memmove(__dest,param_2,sVar2);
    __src = (void *)*param_1;
  }
  if (__src != (void *)0x0) {
    operator_delete(__src);
  }
  *param_1 = (int)pvVar5;
  param_1[1] = (int)__dest + sVar2;
  param_1[2] = iVar7;
  return;
}

