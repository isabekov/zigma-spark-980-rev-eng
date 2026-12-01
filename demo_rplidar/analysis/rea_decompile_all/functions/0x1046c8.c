// rea decompile_all
// name: FUN_001046c8
// address: 0x1046c8
// body: available
// range: 0x1046c8-0x10477b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x104778 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_001046c8(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  void *__dest;
  void *__dest_00;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  size_t __size;
  void *pvVar5;
  void *pvVar6;
  
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  uVar1 = param_3[1];
  uVar2 = param_3[2];
  uVar3 = param_3[3];
  *param_1 = *param_3;
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  param_1[3] = uVar3;
  param_1[4] = param_3[4];
  if (0 < (int)param_1[4]) {
    __size = param_1[4] * 0x17c;
    __dest = malloc(__size);
    memcpy(__dest,param_3 + 5,__size);
    uVar4 = ((int)__size >> 2) * -0x2b1da461;
    if (uVar4 == 0) {
      param_1[5] = 0;
      param_1[6] = __size;
      param_1[7] = __size;
    }
    else {
      if (0xac7691 < uVar4) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      __dest_00 = operator_new(__size);
      pvVar5 = (void *)((int)__dest_00 + __size);
      pvVar6 = (void *)param_1[5];
      if (uVar4 == 0) {
        param_1[5] = __dest_00;
        param_1[6] = pvVar5;
        param_1[7] = pvVar5;
      }
      else {
        memcpy(__dest_00,__dest,__size);
        param_1[5] = __dest_00;
        param_1[6] = pvVar5;
        param_1[7] = pvVar5;
      }
      if (pvVar6 != (void *)0x0) {
        operator_delete(pvVar6);
      }
    }
    free(__dest);
  }
  return param_1;
}

