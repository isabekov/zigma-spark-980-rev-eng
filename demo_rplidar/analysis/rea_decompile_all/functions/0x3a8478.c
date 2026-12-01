// rea decompile_all
// name: FUN_003a8478
// address: 0x3a8478
// body: available
// range: 0x3a8478-0x3a85a5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3a8576 to 0x393e54 FUN_00393e54 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3a857e to 0x393e54 FUN_00393e54 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3a8588 to 0x393e54 FUN_00393e54 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3a8592 to 0x393e54 FUN_00393e54 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3a859a to 0x393e54 FUN_00393e54 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3a85a2 to 0x393e54 FUN_00393e54 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a8478(int param_1,undefined4 param_2,byte *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined1 auStack_490 [4];
  undefined1 auStack_48c [4];
  undefined1 uStack_488;
  undefined1 auStack_487 [83];
  byte *local_434;
  uint local_430;
  uint local_42c;
  undefined4 auStack_428 [257];
  
  if (param_3 == (byte *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00393e54(param_1,"No profile for iCCP chunk");
  }
  uVar3 = (uint)param_3[1] * 0x10000 + (uint)*param_3 * 0x1000000 + (uint)param_3[3] +
          (uint)param_3[2] * 0x100;
  if (uVar3 < 0x84) {
                    /* WARNING: Subroutine does not return */
    FUN_00393e54(param_1,"ICC profile too short");
  }
  if ((uVar3 & 3) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00393e54(param_1,"ICC profile length invalid (not a multiple of 4)");
  }
  iVar1 = FUN_003a7850(param_1,param_2,&uStack_488);
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00393e54(param_1,"iCCP: invalid keyword");
  }
  iVar6 = iVar1 + 2;
  auStack_487[iVar1] = 0;
  local_434 = param_3;
  local_430 = uVar3;
  local_42c = uVar3 & 3;
  iVar1 = FUN_003a7948(param_1,0x69434350,&local_434,iVar6);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00393e54(param_1,*(undefined4 *)(param_1 + 0x1e4));
  }
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x40c) = 0x22;
    FUN_003a7acc(auStack_490,local_42c + iVar6);
    FUN_003a7acc(auStack_48c,0x69434350);
    FUN_003a49c0(param_1,auStack_490,8);
    *(undefined4 *)(param_1 + 0x264) = 0x69434350;
    FUN_0038fd8c(param_1);
    FUN_0038fda0(param_1,auStack_48c,4);
    *(undefined4 *)(param_1 + 0x40c) = 0x42;
  }
  uVar3 = 0x400;
  FUN_003a7b90(param_1,&uStack_488,iVar6);
  puVar2 = auStack_428;
  puVar5 = *(undefined4 **)(param_1 + 0x204);
  uVar4 = local_42c;
  while( true ) {
    if (uVar4 <= uVar3) {
      uVar3 = uVar4;
    }
    FUN_003a7b90(param_1,puVar2,uVar3);
    uVar4 = uVar4 - uVar3;
    if (puVar5 == (undefined4 *)0x0 || uVar4 == 0) break;
    puVar2 = puVar5 + 1;
    uVar3 = *(uint *)(param_1 + 0x208);
    puVar5 = (undefined4 *)*puVar5;
  }
  if (uVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00393e54(param_1,"error writing ancillary chunked compressed data");
  }
  FUN_003a7bb8();
  return;
}

