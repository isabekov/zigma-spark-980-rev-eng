// rea decompile_all
// name: FUN_000ff9b8
// address: 0xff9b8
// body: available
// range: 0xff9b8-0xffaf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xffaf4 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 *
FUN_000ff9b8(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5,undefined4 *param_6,int *param_7)

{
  void *__dest;
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  
  iVar5 = param_7[1];
  iVar3 = *param_7;
  *param_3 = 0;
  param_3[1] = 0;
  uVar6 = iVar5 - iVar3;
  param_3[2] = 0;
  __dest = (void *)0x0;
  if ((int)uVar6 >> 2 != 0) {
    if (0x3fffffff < (uint)((int)uVar6 >> 2)) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    __dest = operator_new(uVar6);
  }
  *param_3 = __dest;
  param_3[2] = uVar6 + (int)__dest;
  param_3[1] = __dest;
  uVar6 = param_7[1] - *param_7;
  if (uVar6 >> 2 != 0) {
    __dest = memmove(__dest,(void *)*param_7,uVar6);
  }
  param_3[1] = uVar6 + (int)__dest;
  param_3[3] = 0;
  param_3[4] = 0;
  param_3[5] = 0;
  param_3[6] = 0;
  param_3[7] = 0;
  param_3[8] = 0;
  param_3[9] = 0;
  param_3[10] = 0;
  param_3[0xb] = 0;
  param_3[0xc] = 0;
  param_3[0xd] = 0;
  param_3[0xe] = 0;
  param_3[0xf] = 0;
  param_3[0x10] = 0;
  param_3[0x11] = 0;
  param_3[0x12] = 0;
  param_3[0x13] = 0;
  param_3[0x14] = 0;
  param_3[0x15] = 0;
  param_3[0x16] = 0;
  param_3[0x17] = 0;
  param_3[0x22] = 0;
  param_3[0x23] = 0;
  param_3[0x24] = 0;
  param_3[0x25] = 0;
  param_3[0x26] = 0;
  param_3[0x27] = 0;
  param_3[0x28] = 0;
  param_3[0x29] = 0;
  param_3[0x2a] = 0;
  param_3[0x2b] = 0;
  param_3[0x2c] = 0;
  uVar1 = *param_5;
  uVar2 = param_5[1];
  param_3[0x41] = param_1;
  param_3[0x42] = param_2;
  param_3[0x2d] = 0;
  param_3[0x2e] = 0;
  param_3[0x2f] = 0;
  param_3[0x30] = 0;
  param_3[0x31] = 0;
  param_3[0x32] = 0;
  param_3[0x33] = 0;
  param_3[0x34] = 0;
  param_3[0x35] = 0;
  param_3[0x36] = 0;
  param_3[0x37] = 0;
  param_3[0x38] = 0;
  param_3[0x39] = 0;
  param_3[0x3a] = 0;
  param_3[0x3b] = 0;
  param_3[0x3c] = 0;
  param_3[0x3d] = 0;
  param_3[0x3e] = 0;
  param_3[0x3f] = 0;
  param_3[0x43] = uVar1;
  param_3[0x44] = uVar2;
  uVar1 = param_6[1];
  param_3[0x45] = *param_6;
  param_3[0x46] = uVar1;
  uVar1 = param_4[1];
  uVar2 = param_4[2];
  uVar4 = param_4[3];
  param_3[0x47] = *param_4;
  param_3[0x48] = uVar1;
  param_3[0x49] = uVar2;
  param_3[0x4a] = uVar4;
  return param_3;
}

