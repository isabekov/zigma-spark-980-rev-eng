// rea decompile_all
// name: FUN_001a7b20
// address: 0x1a7b20
// body: available
// range: 0x1a7b20-0x1a7bd1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1a7bce to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001a7b20(int *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  void *pvVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  void *__src;
  
  if (param_2 == 0) {
    return;
  }
  pvVar3 = (void *)param_1[1];
  if (param_2 <= (uint)(param_1[2] - (int)pvVar3 >> 2)) {
    memset(pvVar3,0,param_2 * 4);
    param_1[1] = (int)((int)pvVar3 + param_2 * 4);
    return;
  }
  uVar4 = (int)pvVar3 - *param_1 >> 2;
  if (0x3fffffff - uVar4 < param_2) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_default_append");
  }
  uVar2 = param_2;
  if (param_2 < uVar4) {
    uVar2 = uVar4;
  }
  iVar6 = -4;
  uVar5 = uVar2 + uVar4;
  uVar1 = 0x3fffffff;
  if (uVar5 < 0x40000000 && !CARRY4(uVar2,uVar4)) {
    iVar6 = uVar5 * 4;
    uVar1 = uVar5;
  }
  pvVar3 = (void *)FUN_001a4478(uVar1);
  __src = (void *)*param_1;
  uVar4 = param_1[1] - (int)__src;
  if (uVar4 >> 2 != 0) {
    memmove(pvVar3,__src,uVar4);
    __src = (void *)*param_1;
  }
  memset((void *)((int)pvVar3 + uVar4),0,param_2 * 4);
  if (__src != (void *)0x0) {
    operator_delete(__src);
  }
  *param_1 = (int)pvVar3;
  param_1[2] = iVar6 + (int)pvVar3;
  param_1[1] = (int)((int)((int)pvVar3 + uVar4) + param_2 * 4);
  return;
}

