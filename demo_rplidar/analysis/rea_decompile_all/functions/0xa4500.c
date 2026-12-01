// rea decompile_all
// name: FUN_000a4500
// address: 0xa4500
// body: available
// range: 0xa4500-0xa46f3 inclusive
// range: 0xa4700-0xa4703 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xa46f0 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xa4700 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_000a4500(undefined4 *param_1)

{
  void *pvVar1;
  uint uVar2;
  uint uVar3;
  size_t sVar4;
  void *pvVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int local_4c;
  void *local_44;
  
  DataMemoryBarrier(0x1b);
  pvVar5 = (void *)(DAT_00480c40 & 1);
  if (((DAT_00480c40 & 1) == 0) && (iVar7 = __cxa_guard_acquire(&DAT_00480c40), iVar7 != 0)) {
    DAT_00480c80 = &DAT_00480c78;
    DAT_00480c84 = &DAT_00480c78;
    DAT_00480c98 = &DAT_00480c90;
    DAT_00480c9c = &DAT_00480c90;
    DAT_00480c68 = &DAT_00480c60;
    DAT_00480c6c = &DAT_00480c60;
    DAT_00480cb1 = SUB41(pvVar5,0);
    DAT_00480c44 = pvVar5;
    DAT_00480c48 = pvVar5;
    DAT_00480c4c = pvVar5;
    DAT_00480c50 = pvVar5;
    DAT_00480c54 = pvVar5;
    DAT_00480c58 = pvVar5;
    DAT_00480c60 = pvVar5;
    DAT_00480c64 = pvVar5;
    DAT_00480c70 = pvVar5;
    DAT_00480c78 = pvVar5;
    DAT_00480c7c = pvVar5;
    DAT_00480c88 = pvVar5;
    DAT_00480c90 = pvVar5;
    DAT_00480c94 = pvVar5;
    DAT_00480ca0 = pvVar5;
    DAT_00480cbc = pvVar5;
    DAT_00480ccc = pvVar5;
    DAT_00480cd4 = pvVar5;
    DAT_00480cd8 = pvVar5;
    DAT_00480cdc = pvVar5;
    DAT_00480ce0 = pvVar5;
    DAT_00480ce4 = pvVar5;
    DAT_00480ce8 = pvVar5;
    DAT_00480cfc = DAT_00480cb1;
    DAT_00480d00 = pvVar5;
    DAT_00480d04 = pvVar5;
    DAT_00480d08 = pvVar5;
    __cxa_guard_release(&DAT_00480c40);
    __aeabi_atexit(&DAT_00480c44,FUN_0002fd5c + 1,&DAT_004687e8);
  }
  pvVar5 = DAT_00480c50;
  local_44 = DAT_00480c44;
  uVar2 = (int)DAT_00480c48 - (int)DAT_00480c44;
  uVar8 = (int)DAT_00480c54 - (int)DAT_00480c50;
  uVar3 = ((int)uVar2 >> 2) * -0x33333333;
  uVar6 = ((int)uVar8 >> 2) * 0x38e38e39;
  *param_1 = DAT_00480cac;
  param_1[1] = uVar3;
  param_1[2] = uVar6;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  if (uVar3 == 0) {
    pvVar1 = (void *)0x0;
    local_4c = 0;
    sVar4 = uVar2;
  }
  else {
    if (0xccccccc < uVar3) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    pvVar1 = operator_new(uVar2);
    local_44 = DAT_00480c44;
    uVar8 = (int)DAT_00480c54 - (int)DAT_00480c50;
    uVar6 = ((int)uVar8 >> 2) * 0x38e38e39;
    local_4c = ((int)DAT_00480c48 - (int)DAT_00480c44 >> 2) * -0x33333333;
    pvVar5 = DAT_00480c50;
    sVar4 = (int)DAT_00480c48 - (int)DAT_00480c44;
  }
  param_1[5] = pvVar1;
  param_1[7] = uVar2 + (int)pvVar1;
  param_1[6] = pvVar1;
  if (local_4c != 0) {
    pvVar1 = memmove(pvVar1,local_44,sVar4);
  }
  param_1[6] = (int)pvVar1 + sVar4;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  if (uVar6 == 0) {
    iVar7 = 0;
    pvVar1 = (void *)0x0;
    sVar4 = uVar8;
  }
  else {
    if (0x71c71c7 < uVar6) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    pvVar1 = operator_new(uVar8);
    iVar7 = ((int)DAT_00480c54 - (int)DAT_00480c50 >> 2) * 0x38e38e39;
    sVar4 = (int)DAT_00480c54 - (int)DAT_00480c50;
    pvVar5 = DAT_00480c50;
  }
  param_1[8] = pvVar1;
  param_1[10] = (int)pvVar1 + uVar8;
  param_1[9] = pvVar1;
  if (iVar7 != 0) {
    memmove(pvVar1,pvVar5,sVar4);
  }
  param_1[9] = (int)pvVar1 + sVar4;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  return param_1;
}

