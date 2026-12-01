// rea decompile_all
// name: FUN_000fc0e8
// address: 0xfc0e8
// body: available
// range: 0xfc0e8-0xfc6db inclusive
// range: 0xfc752-0xfc755 inclusive
// range: 0xfc758-0xfc75b inclusive
// range: 0xfc75e-0xfc761 inclusive
// range: 0xfc764-0xfc767 inclusive
// range: 0xfc76a-0xfc76d inclusive
// range: 0xfc770-0xfc773 inclusive
// range: 0xfc776-0xfc779 inclusive
// range: 0xfc77c-0xfc77f inclusive
// range: 0xfc782-0xfc785 inclusive
// range: 0xfc788-0xfc78b inclusive
// range: 0xfc7a0-0xfc7a3 inclusive
// range: 0xfc7a6-0xfc7a9 inclusive
// range: 0xfc7ac-0xfc7af inclusive
// range: 0xfc7cc-0xfc7cf inclusive
// range: 0xfc7d2-0xfc7d5 inclusive
// range: 0xfc7d8-0xfc7df inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xfc6d8 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xfc752 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xfc758 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xfc75e to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xfc764 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xfc76a to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xfc770 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an indepe
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


undefined4 * FUN_000fc0e8(undefined4 *param_1,int *param_2)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  
  iVar5 = param_2[1];
  iVar2 = *param_2;
  *param_1 = 0;
  param_1[1] = 0;
  uVar6 = iVar5 - iVar2;
  param_1[2] = 0;
  pvVar1 = (void *)0x0;
  if ((int)uVar6 >> 2 != 0) {
    if (0x3fffffff < (uint)((int)uVar6 >> 2)) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    pvVar1 = operator_new(uVar6);
  }
  *param_1 = pvVar1;
  param_1[2] = uVar6 + (int)pvVar1;
  param_1[1] = pvVar1;
  uVar6 = param_2[1] - *param_2;
  if (uVar6 >> 2 != 0) {
    pvVar1 = memmove(pvVar1,(void *)*param_2,uVar6);
  }
  iVar2 = param_2[3];
  param_1[1] = (int)pvVar1 + uVar6;
  iVar5 = param_2[4];
  param_1[3] = 0;
  param_1[4] = 0;
  uVar6 = iVar5 - iVar2;
  param_1[5] = 0;
  pvVar1 = (void *)0x0;
  if ((int)uVar6 >> 2 != 0) {
    if (0x3fffffff < (uint)((int)uVar6 >> 2)) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    pvVar1 = operator_new(uVar6);
  }
  param_1[3] = pvVar1;
  param_1[5] = uVar6 + (int)pvVar1;
  param_1[4] = pvVar1;
  uVar6 = param_2[4] - param_2[3];
  if (uVar6 >> 2 != 0) {
    pvVar1 = memmove(pvVar1,(void *)param_2[3],uVar6);
  }
  iVar5 = param_2[7];
  iVar2 = param_2[6];
  param_1[4] = (int)pvVar1 + uVar6;
  param_1[6] = 0;
  uVar6 = iVar5 - iVar2;
  param_1[7] = 0;
  param_1[8] = 0;
  pvVar1 = (void *)0x0;
  if ((int)uVar6 >> 2 != 0) {
    if (0x3fffffff < (uint)((int)uVar6 >> 2)) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    pvVar1 = operator_new(uVar6);
  }
  param_1[6] = pvVar1;
  param_1[8] = uVar6 + (int)pvVar1;
  param_1[7] = pvVar1;
  uVar6 = param_2[7] - param_2[6];
  if (uVar6 >> 2 != 0) {
    pvVar1 = memmove(pvVar1,(void *)param_2[6],uVar6);
  }
  iVar2 = param_2[9];
  param_1[7] = (int)pvVar1 + uVar6;
  iVar5 = param_2[10];
  param_1[9] = 0;
  param_1[10] = 0;
  uVar6 = iVar5 - iVar2;
  param_1[0xb] = 0;
  pvVar1 = (void *)0x0;
  if ((int)uVar6 >> 2 != 0) {
    if (0x3fffffff < (uint)((int)uVar6 >> 2)) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    pvVar1 = operator_new(uVar6);
  }
  param_1[9] = pvVar1;
  param_1[0xb] = uVar6 + (int)pvVar1;
  param_1[10] = pvVar1;
  uVar6 = param_2[10] - param_2[9];
  if (uVar6 >> 2 != 0) {
    pvVar1 = memmove(pvVar1,(void *)param_2[9],uVar6);
  }
  iVar2 = param_2[0xc];
  param_1[10] = (int)pvVar1 + uVar6;
  iVar5 = param_2[0xd];
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  uVar6 = iVar5 - iVar2;
  param_1[0xe] = 0;
  pvVar1 = (void *)0x0;
  if ((int)uVar6 >> 2 != 0) {
    if (0x3fffffff < (uint)((int)uVar6 >> 2)) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    pvVar1 = operator_new(uVar6);
  }
  param_1[0xc] = pvVar1;
  param_1[0xe] = uVar6 + (int)pvVar1;
  param_1[0xd] = pvVar1;
  uVar6 = param_2[0xd] - param_2[0xc];
  if (uVar6 >> 2 != 0) {
    pvVar1 = memmove(pvVar1,(void *)param_2[0xc],uVar6);
  }
  iVar2 = param_2[0xf];
  param_1[0xd] = (int)pvVar1 + uVar6;
  iVar5 = param_2[0x10];
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  uVar6 = iVar5 - iVar2;
  param_1[0x11] = 0;
  pvVar1 = (void *)0x0;
  if ((int)uVar6 >> 2 != 0) {
    if (0x3fffffff < (uint)((int)uVar6 >> 2)) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    pvVar1 = operator_new(uVar6);
  }
  param_1[0xf] = pvVar1;
  param_1[0x11] = uVar6 + (int)pvVar1;
  param_1[0x10] = pvVar1;
  uVar6 = param_2[0x10] - param_2[0xf];
  if (uVar6 >> 2 != 0) {
    pvVar1 = memmove(pvVar1,(void *)param_2[0xf],uVar6);
  }
  iVar2 = param_2[0x12];
  param_1[0x10] = (int)pvVar1 + uVar6;
  iVar5 = param_2[0x13];
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  uVar6 = iVar5 - iVar2;
  param_1[0x14] = 0;
  pvVar1 = (void *)0x0;
  if ((int)uVar6 >> 2 != 0) {
    if (0x3fffffff < (uint)((int)uVar6 >> 2)) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    pvVar1 = operator_new(uVar6);
  }
  param_1[0x12] = pvVar1;
  param_1[0x14] = uVar6 + (int)pvVar1;
  param_1[0x13] = pvVar1;
  uVar6 = param_2[0x13] - param_2[0x12];
  if (uVar6 >> 2 != 0) {
    pvVar1 = memmove(pvVar1,(void *)param_2[0x12],uVar6);
  }
  iVar2 = param_2[0x15];
  param_1[0x13] = (int)pvVar1 + uVar6;
  iVar5 = param_2[0x16];
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  uVar6 = iVar5 - iVar2;
  param_1[0x17] = 0;
  pvVar1 = (void *)0x0;
  if ((int)uVar6 >> 2 != 0) {
    if (0x3fffffff < (uint)((int)uVar6 >> 2)) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    pvVar1 = operator_new(uVar6);
  }
  param_1[0x15] = pvVar1;
  param_1[0x17] = uVar6 + (int)pvVar1;
  param_1[0x16] = pvVar1;
  uVar6 = param_2[0x16] - param_2[0x15];
  if (uVar6 >> 2 != 0) {
    pvVar1 = memmove(pvVar1,(void *)param_2[0x15],uVar6);
  }
  iVar2 = param_2[0x18];
  iVar5 = param_2[0x19];
  iVar3 = param_2[0x1a];
  iVar4 = param_2[0x1b];
  param_1[0x16] = (int)pvVar1 + uVar6;
  iVar7 = param_2[0x23];
  param_1[0x18] = iVar2;
  param_1[0x19] = iVar5;
  param_1[0x1a] = iVar3;
  param_1[0x1b] = iVar4;
  iVar2 = param_2[0x1d];
  iVar5 = param_2[0x1e];
  iVar3 = param_2[0x1f];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = iVar2;
  param_1[0x1e] = iVar5;
  param_1[0x1f] = iVar3;
  iVar2 = param_2[0x21];
  uVar6 = iVar7 - param_2[0x22];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = iVar2;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  pvVar1 = (void *)0x0;
  if ((int)uVar6 >> 2 != 0) {
    if (0x3fffffff < (uint)((int)uVar6 >> 2)) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    pvVar1 = operator_new(uVar6);
  }
  param_1[0x22] = pvVar1;
  param_1[0x24] = uVar6 + (int)pvVar1;
  param_1[0x23] = pvVar1;
  uVar6 = param_2[0x23] - param_2[0x22];
  if (uVar6 >> 2 != 0) {
    pvVar1 = memmove(pvVar1,(void *)param_2[0x22],uVar6);
  }
  iVar2 = param_2[0x25];
  param_1[0x23] = (int)pvVar1 + uVar6;
  iVar5 = param_2[0x26];
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  uVar6 = iVar5 - iVar2;
  param_1[0x27] = 0;
  pvVar1 = (void *)0x0;
  if ((int)uVar6 >> 2 != 0) {
    if (0x3fffffff < (uint)((int)uVar6 >> 2)) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    pvVar1 = operator_new(uVar6);
  }
  param_1[0x25] = pvVar1;
  param_1[0x27] = uVar6 + (int)pvVar1;
  param_1[0x26] = pvVar1;
  uVar6 = param_2[0x26] - param_2[0x25];
  if (uVar6 >> 2 != 0) {
    pvVar1 = memmove(pvVar1,(void *)param_2[0x25],uVar6);
  }
  iVar2 = param_2[0x28];
  param_1[0x26] = (int)pvVar1 + uVar6;
  iVar5 = param_2[0x29];
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  uVar6 = iVar5 - iVar2;
  param_1[0x2a] = 0;
  pvVar1 = (void *)0x0;
  if ((int)uVar6 >> 2 != 0) {
    if (0x3fffffff < (uint)((int)uVar6 >> 2)) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    pvVar1 = operator_new(uVar6);
  }
  param_1[0x28] = pvVar1;
  param_1[0x2a] = uVar6 + (int)pvVar1;
  param_1[0x29] = pvVar1;
  uVar6 = param_2[0x29] - param_2[0x28];
  if (uVar6 >> 2 != 0) {
    pvVar1 = memmove(pvVar1,(void *)param_2[0x28],uVar6);
  }
  iVar2 = param_2[0x2b];
  param_1[0x29] = (int)pvVar1 + uVar6;
  iVar5 = param_2[0x2c];
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  uVar6 = iVar5 - iVar2;
  param_1[0x2d] = 0;
  pvVar1 = (void *)0x0;
  if ((int)uVar6 >> 2 != 0) {
    if (0x3fffffff < (uint)((int)uVar6 >> 2)) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    pvVar1 = operator_new(uVar6);
  }
  param_1[0x2b] = pvVar1;
  param_1[0x2d] = uVar6 + (int)pvVar1;
  param_1[0x2c] = pvVar1;
  uVar6 = param_2[0x2c] - param_2[0x2b];
  if (uVar6 >> 2 != 0) {
    pvVar1 = memmove(pvVar1,(void *)param_2[0x2b],uVar6);
  }
  iVar2 = param_2[0x2e];
  param_1[0x2c] = (int)pvVar1 + uVar6;
  iVar5 = param_2[0x2f];
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  uVar6 = iVar5 - iVar2;
  param_1[0x30] = 0;
  pvVar1 = (void *)0x0;
  if ((int)uVar6 >> 2 != 0) {
    if (0x3fffffff < (uint)((int)uVar6 >> 2)) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    pvVar1 = operator_new(uVar6);
  }
  param_1[0x2e] = pvVar1;
  param_1[0x30] = uVar6 + (int)pvVar1;
  param_1[0x2f] = pvVar1;
  uVar6 = param_2[0x2f] - param_2[0x2e];
  if (uVar6 >> 2 != 0) {
    pvVar1 = memmove(pvVar1,(void *)param_2[0x2e],uVar6);
  }
  iVar2 = param_2[0x31];
  param_1[0x2f] = (int)pvVar1 + uVar6;
  iVar5 = param_2[0x32];
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  uVar6 = iVar5 - iVar2;
  param_1[0x33] = 0;
  pvVar1 = (void *)0x0;
  if ((int)uVar6 >> 2 != 0) {
    if (0x3fffffff < (uint)((int)uVar6 >> 2)) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    pvVar1 = operator_new(uVar6);
  }
  param_1[0x31] = pvVar1;
  param_1[0x33] = uVar6 + (int)pvVar1;
  param_1[0x32] = pvVar1;
  uVar6 = param_2[0x32] - param_2[0x31];
  if (uVar6 >> 2 != 0) {
    pvVar1 = memmove(pvVar1,(void *)param_2[0x31],uVar6);
  }
  iVar2 = param_2[0x34];
  param_1[0x32] = (int)pvVar1 + uVar6;
  iVar5 = param_2[0x35];
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  uVar6 = iVar5 - iVar2;
  param_1[0x36] = 0;
  pvVar1 = (void *)0x0;
  if ((int)uVar6 >> 2 != 0) {
    if (0x3fffffff < (uint)((int)uVar6 >> 2)) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    pvVar1 = operator_new(uVar6);
  }
  param_1[0x34] = pvVar1;
  param_1[0x36] = uVar6 + (int)pvVar1;
  param_1[0x35] = pvVar1;
  uVar6 = param_2[0x35] - param_2[0x34];
  if (uVar6 >> 2 != 0) {
    pvVar1 = memmove(pvVar1,(void *)param_2[0x34],uVar6);
  }
  iVar2 = param_2[0x37];
  param_1[0x35] = (int)pvVar1 + uVar6;
  iVar5 = param_2[0x38];
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  uVar6 = iVar5 - iVar2;
  param_1[0x39] = 0;
  pvVar1 = (void *)0x0;
  if ((int)uVar6 >> 2 != 0) {
    if (0x3fffffff < (uint)((int)uVar6 >> 2)) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    pvVar1 = operator_new(uVar6);
  }
  param_1[0x37] = pvVar1;
  param_1[0x39] = uVar6 + (int)pvVar1;
  param_1[0x38] = pvVar1;
  uVar6 = param_2[0x38] - param_2[0x37];
  if (uVar6 >> 2 != 0) {
    pvVar1 = memmove(pvVar1,(void *)param_2[0x37],uVar6);
  }
  iVar2 = param_2[0x3a];
  param_1[0x38] = (int)pvVar1 + uVar6;
  iVar5 = param_2[0x3b];
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  uVar6 = iVar5 - iVar2;
  param_1[0x3c] = 0;
  pvVar1 = (void *)0x0;
  if ((int)uVar6 >> 2 != 0) {
    if (0x3fffffff < (uint)((int)uVar6 >> 2)) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    pvVar1 = operator_new(uVar6);
  }
  param_1[0x3a] = pvVar1;
  param_1[0x3c] = uVar6 + (int)pvVar1;
  param_1[0x3b] = pvVar1;
  uVar6 = param_2[0x3b] - param_2[0x3a];
  if (uVar6 >> 2 != 0) {
    pvVar1 = memmove(pvVar1,(void *)param_2[0x3a],uVar6);
  }
  iVar5 = param_2[0x3e];
  iVar2 = param_2[0x3d];
  param_1[0x3b] = (int)pvVar1 + uVar6;
  param_1[0x3d] = 0;
  uVar6 = iVar5 - iVar2;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  pvVar1 = (void *)0x0;
  if ((int)uVar6 >> 4 != 0) {
    if (0xfffffff < (uint)((int)uVar6 >> 4)) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    pvVar1 = operator_new(uVar6);
  }
  param_1[0x3d] = pvVar1;
  param_1[0x3f] = uVar6 + (int)pvVar1;
  param_1[0x3e] = pvVar1;
  uVar6 = param_2[0x3e] - param_2[0x3d];
  if (uVar6 >> 4 != 0) {
    pvVar1 = memmove(pvVar1,(void *)param_2[0x3d],uVar6);
  }
  iVar4 = param_2[0x40];
  iVar2 = param_2[0x43];
  iVar5 = param_2[0x44];
  iVar7 = param_2[0x41];
  iVar3 = param_2[0x42];
  param_1[0x3e] = (int)pvVar1 + uVar6;
  param_1[0x40] = iVar4;
  param_1[0x42] = iVar3;
  param_1[0x41] = iVar7;
  param_1[0x43] = iVar2;
  param_1[0x44] = iVar5;
  iVar2 = param_2[0x46];
  param_1[0x45] = param_2[0x45];
  param_1[0x46] = iVar2;
  iVar2 = param_2[0x48];
  iVar5 = param_2[0x49];
  iVar3 = param_2[0x4a];
  param_1[0x47] = param_2[0x47];
  param_1[0x48] = iVar2;
  param_1[0x49] = iVar5;
  param_1[0x4a] = iVar3;
  return param_1;
}

