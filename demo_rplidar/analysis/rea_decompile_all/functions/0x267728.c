// rea decompile_all
// name: FUN_00267728
// address: 0x267728
// body: available
// range: 0x267728-0x267795 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x267792 to 0x2675cc FUN_002675cc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00267728(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  
  piVar1 = (int *)param_1[0xe];
  uVar5 = *param_1;
  iVar3 = *piVar1;
  *piVar1 = iVar3 + -1;
  if (iVar3 == 0) {
    uVar2 = FUN_00264cc4();
  }
  else {
    pbVar4 = (byte *)piVar1[1];
    piVar1[1] = (int)(pbVar4 + 1);
    uVar2 = (uint)*pbVar4;
  }
  *param_1 = uVar2;
  if (uVar2 != uVar5 && (uVar2 == 0xd || uVar2 == 10)) {
    piVar1 = (int *)param_1[0xe];
    iVar3 = *piVar1;
    *piVar1 = iVar3 + -1;
    if (iVar3 == 0) {
      uVar5 = FUN_00264cc4();
    }
    else {
      pbVar4 = (byte *)piVar1[1];
      piVar1[1] = (int)(pbVar4 + 1);
      uVar5 = (uint)*pbVar4;
    }
    *param_1 = uVar5;
  }
  uVar5 = param_1[1];
  param_1[1] = uVar5 + 1;
  if (uVar5 + 1 == 0x7fffffff) {
                    /* WARNING: Subroutine does not return */
    FUN_002675cc(param_1,"chunk has too many lines",0,0x7fffffff,param_4);
  }
  return;
}

