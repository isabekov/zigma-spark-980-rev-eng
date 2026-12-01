// rea decompile_all
// name: FUN_003a8f4c
// address: 0x3a8f4c
// body: available
// range: 0x3a8f4c-0x3a8f77 inclusive
// range: 0x3a8f7c-0x3a91ed inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3a90f6 to 0x393e54 FUN_00393e54 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3a9178 to 0x393e54 FUN_00393e54 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3a9188 to 0x393e54 FUN_00393e54 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3a9192 to 0x393e54 FUN_00393e54 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3a91ea to 0x393e54 FUN_00393e54 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a8f4c(int param_1,undefined4 param_2,undefined4 param_3,char *param_4,char *param_5,
                 char *param_6)

{
  bool bVar1;
  int iVar2;
  size_t sVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint local_498;
  undefined1 auStack_490 [4];
  undefined1 auStack_48c [4];
  undefined1 auStack_488 [84];
  char *local_434;
  uint local_430;
  uint local_42c;
  undefined4 auStack_428 [257];
  
  iVar2 = FUN_003a7850(param_1,param_3,auStack_488);
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00393e54(param_1,"iTXt: invalid keyword");
  }
  switch(param_2) {
  case 0:
  case 2:
    bVar1 = true;
    auStack_488[iVar2 + 1] = 1;
    auStack_488[iVar2 + 2] = 0;
    break;
  case 0xffffffff:
  case 1:
    bVar1 = false;
    auStack_488[iVar2 + 1] = 0;
    auStack_488[iVar2 + 2] = 0;
    break;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00393e54(param_1,"iTXt: invalid compression");
  }
  if (param_4 == (char *)0x0) {
    uVar9 = 1;
    param_4 = "";
  }
  else {
    sVar3 = strlen(param_4);
    uVar9 = sVar3 + 1;
  }
  if (param_5 == (char *)0x0) {
    param_5 = "";
    local_498 = 1;
  }
  else {
    sVar3 = strlen(param_5);
    local_498 = sVar3 + 1;
  }
  if (param_6 == (char *)0x0) {
    param_6 = "";
    local_430 = 0;
  }
  else {
    local_430 = strlen(param_6);
  }
  iVar2 = iVar2 + 3;
  if (0x7fffffffU - iVar2 < uVar9) {
    iVar7 = 0x7fffffff;
    uVar6 = 0;
  }
  else {
    iVar7 = iVar2 + uVar9;
    uVar6 = 0x7fffffff - iVar7;
  }
  if (uVar6 < local_498) {
    iVar7 = 0x7fffffff;
  }
  else {
    iVar7 = iVar7 + local_498;
  }
  local_434 = param_6;
  local_42c = 0;
  if (bVar1) {
    iVar4 = FUN_003a7948(param_1,0x69545874,&local_434,iVar7);
    if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00393e54(param_1,*(undefined4 *)(param_1 + 0x1e4));
    }
    iVar4 = 0;
    if (param_1 != 0) {
      *(undefined4 *)(param_1 + 0x40c) = 0x22;
      FUN_003a7acc(auStack_490,local_42c + iVar7,iVar2);
      FUN_003a7acc(auStack_48c,0x69545874);
      FUN_003a49c0(param_1,auStack_490,8);
      *(undefined4 *)(param_1 + 0x264) = 0x69545874;
      FUN_0038fd8c(param_1);
      FUN_0038fda0(param_1,auStack_48c,4);
      *(undefined4 *)(param_1 + 0x40c) = 0x42;
      iVar4 = param_1;
    }
    FUN_003a7b90(iVar4,auStack_488,iVar2);
    uVar6 = 0x400;
    FUN_003a7b90(param_1,param_4,uVar9);
    FUN_003a7b90(param_1,param_5,local_498);
    puVar5 = auStack_428;
    puVar8 = *(undefined4 **)(param_1 + 0x204);
    uVar9 = local_42c;
    while( true ) {
      if (uVar9 <= uVar6) {
        uVar6 = uVar9;
      }
      FUN_003a7b90(param_1,puVar5,uVar6);
      uVar9 = uVar9 - uVar6;
      if (puVar8 == (undefined4 *)0x0 || uVar9 == 0) break;
      puVar5 = puVar8 + 1;
      uVar6 = *(uint *)(param_1 + 0x208);
      puVar8 = (undefined4 *)*puVar8;
    }
    if (uVar9 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00393e54(param_1,"error writing ancillary chunked compressed data");
    }
  }
  else {
    if (0x7fffffffU - iVar7 < local_430) {
                    /* WARNING: Subroutine does not return */
      FUN_00393e54(param_1,"iTXt: uncompressed text too long");
    }
    local_42c = local_430;
    if (param_1 != 0) {
      *(undefined4 *)(param_1 + 0x40c) = 0x22;
      FUN_003a7acc(auStack_490,iVar7 + local_430);
      FUN_003a7acc(auStack_48c,0x69545874);
      FUN_003a49c0(param_1,auStack_490,8);
      *(undefined4 *)(param_1 + 0x264) = 0x69545874;
      FUN_0038fd8c(param_1);
      FUN_0038fda0(param_1,auStack_48c,4);
      *(undefined4 *)(param_1 + 0x40c) = 0x42;
    }
    FUN_003a7b90(param_1,auStack_488,iVar2);
    FUN_003a7b90(param_1,param_4,uVar9);
    FUN_003a7b90(param_1,param_5,local_498);
    FUN_003a7b90(param_1,param_6,local_430);
  }
  FUN_003a7bb8(param_1);
  return;
}

