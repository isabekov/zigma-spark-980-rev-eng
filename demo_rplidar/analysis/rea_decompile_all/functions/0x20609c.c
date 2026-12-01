// rea decompile_all
// name: FUN_0020609c
// address: 0x20609c
// body: available
// range: 0x20609c-0x20615b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x206158 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0020609c(int *param_1,uint param_2)

{
  uint uVar1;
  uint uVar3;
  int iVar2;
  void *pvVar4;
  size_t __n;
  void *pvVar5;
  void *__src;
  
  if (param_2 == 0) {
    return;
  }
  pvVar4 = (void *)param_1[1];
  if (param_2 <= (uint)(param_1[2] - (int)pvVar4 >> 1)) {
    memset(pvVar4,0,param_2 * 2);
    param_1[1] = (int)((int)pvVar4 + param_2 * 2);
    return;
  }
  __src = (void *)*param_1;
  __n = (int)pvVar4 - (int)__src;
  uVar1 = (int)__n >> 1;
  if (0x7fffffff - uVar1 < param_2) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_default_append");
  }
  uVar3 = param_2;
  if (param_2 < uVar1) {
    uVar3 = uVar1;
  }
  iVar2 = uVar1 + uVar3;
  if ((CARRY4(uVar1,uVar3)) || (iVar2 < 0)) {
    uVar1 = 0xfffffffe;
LAB_00206120:
    pvVar4 = operator_new(uVar1);
    __src = (void *)*param_1;
    iVar2 = uVar1 + (int)pvVar4;
    __n = param_1[1] - (int)__src;
    uVar1 = (int)__n >> 1;
  }
  else {
    if (iVar2 != 0) {
      uVar1 = iVar2 * 2;
      goto LAB_00206120;
    }
    iVar2 = 0;
    pvVar4 = (void *)0x0;
  }
  if (uVar1 == 0) {
    pvVar5 = (void *)((int)((int)pvVar4 + __n) + param_2 * 2);
    memset((void *)((int)pvVar4 + __n),0,param_2 * 2);
    if (__src == (void *)0x0) goto LAB_0020610e;
  }
  else {
    memmove(pvVar4,__src,__n);
    pvVar5 = (void *)((int)((int)pvVar4 + __n) + param_2 * 2);
    memset((void *)((int)pvVar4 + __n),0,param_2 * 2);
  }
  operator_delete(__src);
LAB_0020610e:
  *param_1 = (int)pvVar4;
  param_1[1] = (int)pvVar5;
  param_1[2] = iVar2;
  return;
}

