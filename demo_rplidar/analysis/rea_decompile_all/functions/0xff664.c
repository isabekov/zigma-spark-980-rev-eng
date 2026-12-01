// rea decompile_all
// name: FUN_000ff664
// address: 0xff664
// body: available
// range: 0xff664-0xff953 inclusive
// range: 0xff990-0xff993 inclusive
// range: 0xff996-0xff999 inclusive
// range: 0xff99c-0xff99f inclusive
// range: 0xff9a2-0xff9a5 inclusive
// range: 0xff9a8-0xff9ab inclusive
// range: 0xff9ae-0xff9b1 inclusive
// range: 0xff9b4-0xff9b7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xff950 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xff990 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xff996 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xff99c to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xff9a2 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xff9a8 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xff9ae to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an indepe
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


undefined4 *
FUN_000ff664(undefined4 *param_1,int *param_2,int *param_3,undefined4 *param_4,int *param_5)

{
  void *__dest;
  uint __n;
  undefined4 uVar1;
  void *pvVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  
  pvVar2 = (void *)*param_5;
  iVar5 = param_5[1];
  *param_1 = 0;
  param_1[1] = 0;
  uVar8 = iVar5 - (int)pvVar2;
  param_1[2] = 0;
  if ((int)uVar8 >> 2 == 0) {
    iVar5 = 0;
    __dest = (void *)0x0;
    __n = uVar8;
  }
  else {
    if (0x3fffffff < (uint)((int)uVar8 >> 2)) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    __dest = operator_new(uVar8);
    pvVar2 = (void *)*param_5;
    __n = param_5[1] - (int)pvVar2;
    iVar5 = (int)__n >> 2;
  }
  *param_1 = __dest;
  param_1[2] = (int)__dest + uVar8;
  param_1[1] = __dest;
  if (iVar5 != 0) {
    memcpy(__dest,pvVar2,__n);
  }
  param_1[1] = (int)__dest + __n;
  iVar5 = *param_2;
  iVar6 = param_2[1];
  param_1[3] = 0;
  param_1[4] = 0;
  uVar8 = iVar6 - iVar5;
  param_1[5] = 0;
  pvVar2 = (void *)0x0;
  if ((int)uVar8 >> 2 != 0) {
    if (0x3fffffff < (uint)((int)uVar8 >> 2)) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    pvVar2 = operator_new(uVar8);
  }
  param_1[3] = pvVar2;
  param_1[5] = (int)pvVar2 + uVar8;
  param_1[4] = pvVar2;
  uVar8 = param_2[1] - *param_2;
  if (uVar8 >> 2 != 0) {
    pvVar2 = memmove(pvVar2,(void *)*param_2,uVar8);
  }
  iVar6 = param_2[4];
  iVar5 = param_2[3];
  param_1[4] = (int)pvVar2 + uVar8;
  param_1[6] = 0;
  uVar8 = iVar6 - iVar5;
  param_1[7] = 0;
  param_1[8] = 0;
  pvVar2 = (void *)0x0;
  if ((int)uVar8 >> 2 != 0) {
    if (0x3fffffff < (uint)((int)uVar8 >> 2)) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    pvVar2 = operator_new(uVar8);
  }
  param_1[6] = pvVar2;
  param_1[8] = (int)pvVar2 + uVar8;
  param_1[7] = pvVar2;
  uVar8 = param_2[4] - param_2[3];
  if (uVar8 >> 2 != 0) {
    pvVar2 = memmove(pvVar2,(void *)param_2[3],uVar8);
  }
  iVar5 = param_2[6];
  param_1[7] = (int)pvVar2 + uVar8;
  iVar6 = param_2[7];
  param_1[9] = 0;
  param_1[10] = 0;
  uVar8 = iVar6 - iVar5;
  param_1[0xb] = 0;
  pvVar2 = (void *)0x0;
  if ((int)uVar8 >> 2 != 0) {
    if (0x3fffffff < (uint)((int)uVar8 >> 2)) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    pvVar2 = operator_new(uVar8);
  }
  param_1[9] = pvVar2;
  param_1[0xb] = (int)pvVar2 + uVar8;
  param_1[10] = pvVar2;
  uVar8 = param_2[7] - param_2[6];
  if (uVar8 >> 2 != 0) {
    memmove(pvVar2,(void *)param_2[6],uVar8);
  }
  iVar5 = param_2[9];
  param_1[10] = (int)pvVar2 + uVar8;
  iVar6 = param_2[10];
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  uVar8 = iVar6 - iVar5;
  param_1[0xe] = 0;
  pvVar2 = (void *)0x0;
  if ((int)uVar8 >> 2 != 0) {
    if (0x3fffffff < (uint)((int)uVar8 >> 2)) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    pvVar2 = operator_new(uVar8);
  }
  param_1[0xc] = pvVar2;
  param_1[0xe] = (int)pvVar2 + uVar8;
  param_1[0xd] = pvVar2;
  uVar8 = param_2[10] - param_2[9];
  if (uVar8 >> 2 != 0) {
    memmove(pvVar2,(void *)param_2[9],uVar8);
  }
  iVar5 = *param_3;
  param_1[0xd] = uVar8 + (int)pvVar2;
  iVar6 = param_3[1];
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  uVar8 = iVar6 - iVar5;
  param_1[0x11] = 0;
  pvVar2 = (void *)0x0;
  if ((int)uVar8 >> 2 != 0) {
    if (0x3fffffff < (uint)((int)uVar8 >> 2)) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    pvVar2 = operator_new(uVar8);
  }
  param_1[0xf] = pvVar2;
  param_1[0x11] = uVar8 + (int)pvVar2;
  param_1[0x10] = pvVar2;
  uVar8 = param_3[1] - *param_3;
  if (uVar8 >> 2 != 0) {
    pvVar2 = memmove(pvVar2,(void *)*param_3,uVar8);
  }
  iVar5 = param_3[3];
  param_1[0x10] = (int)pvVar2 + uVar8;
  iVar6 = param_3[4];
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  uVar8 = iVar6 - iVar5;
  param_1[0x14] = 0;
  pvVar2 = (void *)0x0;
  if ((int)uVar8 >> 2 != 0) {
    if (0x3fffffff < (uint)((int)uVar8 >> 2)) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    pvVar2 = operator_new(uVar8);
  }
  param_1[0x12] = pvVar2;
  param_1[0x14] = uVar8 + (int)pvVar2;
  param_1[0x13] = pvVar2;
  uVar8 = param_3[4] - param_3[3];
  if (uVar8 >> 2 != 0) {
    pvVar2 = memmove(pvVar2,(void *)param_3[3],uVar8);
  }
  iVar5 = param_3[6];
  param_1[0x13] = (int)pvVar2 + uVar8;
  iVar6 = param_3[7];
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  uVar8 = iVar6 - iVar5;
  param_1[0x17] = 0;
  pvVar2 = (void *)0x0;
  if ((int)uVar8 >> 2 != 0) {
    if (0x3fffffff < (uint)((int)uVar8 >> 2)) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    pvVar2 = operator_new(uVar8);
  }
  param_1[0x15] = pvVar2;
  param_1[0x17] = uVar8 + (int)pvVar2;
  param_1[0x16] = pvVar2;
  uVar8 = param_3[7] - param_3[6];
  if (uVar8 >> 2 != 0) {
    pvVar2 = memmove(pvVar2,(void *)param_3[6],uVar8);
  }
  uVar1 = *param_4;
  uVar3 = param_4[1];
  uVar4 = param_4[2];
  uVar7 = param_4[3];
  param_1[0x16] = uVar8 + (int)pvVar2;
  param_1[0x18] = uVar1;
  param_1[0x19] = uVar3;
  param_1[0x1a] = uVar4;
  param_1[0x1b] = uVar7;
  uVar1 = param_4[5];
  uVar3 = param_4[6];
  uVar4 = param_4[7];
  param_1[0x1c] = param_4[4];
  param_1[0x1d] = uVar1;
  param_1[0x1e] = uVar3;
  param_1[0x1f] = uVar4;
  uVar1 = param_4[9];
  param_1[0x20] = param_4[8];
  param_1[0x21] = uVar1;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  return param_1;
}

