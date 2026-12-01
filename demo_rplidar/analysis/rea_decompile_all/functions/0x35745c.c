// rea decompile_all
// name: FUN_0035745c
// address: 0x35745c
// body: available
// range: 0x35745c-0x3575a5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3575a2 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0035745c(int *param_1,uint param_2)

{
  undefined4 *puVar1;
  void *__dest;
  uint uVar3;
  uint uVar2;
  void *__src;
  undefined4 *puVar4;
  size_t __n;
  uint uVar5;
  int local_44;
  
  if (param_2 == 0) {
    return;
  }
  puVar4 = (undefined4 *)param_1[1];
  if (param_2 <= (uint)((param_1[2] - (int)puVar4 >> 2) * -0x33333333)) {
    uVar5 = param_2;
    puVar1 = puVar4;
    do {
      uVar5 = uVar5 - 1;
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
      puVar1 = puVar1 + 5;
    } while (uVar5 != 0);
    param_1[1] = (int)(puVar4 + param_2 * 5);
    return;
  }
  __src = (void *)*param_1;
  __n = (int)puVar4 - (int)__src;
  uVar5 = ((int)__n >> 2) * -0x33333333;
  if (((int)__n >> 2) * 0x33333333 + 0xcccccccU < param_2) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_default_append");
  }
  uVar3 = param_2;
  if (param_2 < uVar5) {
    uVar3 = uVar5;
  }
  uVar2 = uVar3 + uVar5;
  if (uVar2 < 0xccccccd && !CARRY4(uVar3,uVar5)) {
    if (uVar2 == 0) {
      __dest = (void *)0x0;
      local_44 = 0;
      goto LAB_0035752a;
    }
    uVar2 = uVar2 * 0x14;
  }
  else {
    uVar2 = 0xfffffff0;
  }
  __dest = operator_new(uVar2);
  __src = (void *)*param_1;
  local_44 = (int)__dest + uVar2;
  __n = param_1[1] - (int)__src;
  uVar5 = ((int)__n >> 2) * -0x33333333;
LAB_0035752a:
  if (uVar5 != 0) {
    memmove(__dest,__src,__n);
  }
  uVar5 = param_2;
  puVar4 = (undefined4 *)(__n + (int)__dest);
  do {
    uVar5 = uVar5 - 1;
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = 0;
    puVar4[3] = 0;
    puVar4[4] = 0;
    puVar4 = puVar4 + 5;
  } while (uVar5 != 0);
  if (__src != (void *)0x0) {
    operator_delete(__src);
  }
  *param_1 = (int)__dest;
  param_1[1] = (int)((undefined4 *)(__n + (int)__dest) + param_2 * 5);
  param_1[2] = local_44;
  return;
}

