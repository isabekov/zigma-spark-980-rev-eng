// rea decompile_all
// name: FUN_0032107c
// address: 0x32107c
// body: available
// range: 0x32107c-0x3211c1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3211be to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0032107c(int *param_1,uint param_2)

{
  undefined4 *puVar1;
  void *__dest;
  size_t __n;
  uint uVar2;
  uint uVar4;
  uint uVar3;
  int iVar5;
  void *__src;
  undefined4 *puVar6;
  
  if (param_2 == 0) {
    return;
  }
  puVar6 = (undefined4 *)param_1[1];
  if (param_2 <= (uint)((param_1[2] - (int)puVar6 >> 2) * -0x55555555)) {
    uVar2 = param_2;
    puVar1 = puVar6;
    do {
      uVar2 = uVar2 - 1;
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1 = puVar1 + 3;
    } while (uVar2 != 0);
    param_1[1] = (int)(puVar6 + param_2 * 3);
    return;
  }
  __src = (void *)*param_1;
  __n = (int)puVar6 - (int)__src;
  uVar2 = ((int)__n >> 2) * -0x55555555;
  if (((int)__n >> 2) * 0x55555555 + 0x15555555U < param_2) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_default_append");
  }
  uVar4 = param_2;
  if (param_2 < uVar2) {
    uVar4 = uVar2;
  }
  uVar3 = uVar4 + uVar2;
  if (uVar3 < 0x15555556 && !CARRY4(uVar4,uVar2)) {
    iVar5 = 0;
    __dest = (void *)0x0;
    if (uVar3 == 0) goto LAB_00321144;
    uVar3 = uVar3 * 0xc;
  }
  else {
    uVar3 = 0xfffffffc;
  }
  __dest = operator_new(uVar3);
  __src = (void *)*param_1;
  iVar5 = uVar3 + (int)__dest;
  __n = param_1[1] - (int)__src;
  uVar2 = ((int)__n >> 2) * -0x55555555;
LAB_00321144:
  if (uVar2 != 0) {
    memmove(__dest,__src,__n);
  }
  uVar2 = param_2;
  puVar6 = (undefined4 *)((int)__dest + __n);
  do {
    uVar2 = uVar2 - 1;
    *puVar6 = 0;
    puVar6[1] = 0;
    puVar6[2] = 0;
    puVar6 = puVar6 + 3;
  } while (uVar2 != 0);
  if (__src != (void *)0x0) {
    operator_delete(__src);
  }
  *param_1 = (int)__dest;
  param_1[1] = (int)((undefined4 *)((int)__dest + __n) + param_2 * 3);
  param_1[2] = iVar5;
  return;
}

