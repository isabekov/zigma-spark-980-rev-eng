// rea decompile_all
// name: FUN_001adb60
// address: 0x1adb60
// body: available
// range: 0x1adb60-0x1adc0b inclusive
// range: 0x1adc18-0x1adc1b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1adc18 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_001adb60(undefined4 *param_1,undefined4 *param_2)

{
  void *__dest;
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  
  *param_1 = *param_2;
  FUN_000bdfb4(param_1 + 1,param_2 + 1);
  iVar5 = param_2[5];
  iVar1 = param_2[4];
  param_1[4] = 0;
  param_1[5] = 0;
  uVar6 = iVar5 - iVar1;
  param_1[6] = 0;
  __dest = (void *)0x0;
  if ((int)uVar6 >> 2 != 0) {
    if (0x3fffffff < (uint)((int)uVar6 >> 2)) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    __dest = operator_new(uVar6);
  }
  param_1[4] = __dest;
  param_1[6] = uVar6 + (int)__dest;
  param_1[5] = __dest;
  uVar6 = param_2[5] - (int)param_2[4];
  if (uVar6 >> 2 != 0) {
    __dest = memmove(__dest,(void *)param_2[4],uVar6);
  }
  param_1[5] = (int)__dest + uVar6;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = param_1 + 8;
  param_1[0xb] = param_1 + 8;
  iVar1 = param_2[9];
  param_1[0xc] = 0;
  if (iVar1 != 0) {
    iVar1 = FUN_0012e85c();
    param_1[9] = iVar1;
    iVar5 = iVar1;
    while (*(int *)(iVar5 + 8) != 0) {
      iVar5 = *(int *)(iVar5 + 8);
    }
    param_1[10] = iVar5;
    while (*(int *)(iVar1 + 0xc) != 0) {
      iVar1 = *(int *)(iVar1 + 0xc);
    }
    uVar3 = param_2[0xc];
    param_1[0xb] = iVar1;
    param_1[0xc] = uVar3;
  }
  uVar3 = param_2[0xf];
  uVar2 = param_2[0x10];
  uVar4 = param_2[0x11];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = uVar3;
  param_1[0x10] = uVar2;
  param_1[0x11] = uVar4;
  return param_1;
}

