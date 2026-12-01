// rea decompile_all
// name: FUN_0002fdbc
// address: 0x2fdbc
// body: available
// range: 0x2fdbc-0x2fe5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2fe58 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0002fdbc(int *param_1,uint param_2)

{
  uint uVar2;
  uint uVar1;
  void *pvVar3;
  size_t __n;
  int iVar4;
  void *__src;
  int iVar5;
  
  if (param_2 == 0) {
    return;
  }
  pvVar3 = (void *)param_1[1];
  if (param_2 <= (uint)(param_1[2] - (int)pvVar3)) {
    memset(pvVar3,0,param_2);
    param_1[1] = (int)pvVar3 + param_2;
    return;
  }
  __src = (void *)*param_1;
  __n = (int)pvVar3 - (int)__src;
  if (~__n < param_2) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_default_append");
  }
  uVar2 = param_2;
  if (param_2 < __n) {
    uVar2 = __n;
  }
  uVar1 = __n + uVar2;
  if (CARRY4(__n,uVar2)) {
    uVar1 = 0xffffffff;
LAB_0002fe42:
    pvVar3 = operator_new(uVar1);
    __src = (void *)*param_1;
    iVar5 = uVar1 + (int)pvVar3;
    __n = param_1[1] - (int)__src;
  }
  else {
    iVar5 = 0;
    pvVar3 = (void *)0x0;
    if (uVar1 != 0) goto LAB_0002fe42;
  }
  if (__n == 0) {
    iVar4 = param_2 + (int)pvVar3;
    memset(pvVar3,0,param_2);
    if (__src == (void *)0x0) goto LAB_0002fe02;
  }
  else {
    memmove(pvVar3,__src,__n);
    iVar4 = param_2 + (int)(__n + (int)pvVar3);
    memset((void *)(__n + (int)pvVar3),0,param_2);
  }
  operator_delete(__src);
LAB_0002fe02:
  *param_1 = (int)pvVar3;
  param_1[1] = iVar4;
  param_1[2] = iVar5;
  return;
}

