// rea decompile_all
// name: FUN_0039fc20
// address: 0x39fc20
// body: available
// range: 0x39fc20-0x39fd9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x39fd8c to 0x393ed0 FUN_00393ed0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x39fd94 to 0x393ed0 FUN_00393ed0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x39fd9c to 0x393ed0 FUN_00393ed0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0039fc20(int param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 local_324;
  undefined1 local_323;
  undefined1 local_322;
  undefined1 auStack_320 [768];
  
  uVar2 = *(uint *)(param_1 + 0x1bc);
  if (-1 < (int)(uVar2 << 0x1f)) {
                    /* WARNING: Subroutine does not return */
    FUN_00393ed0(param_1,"missing IHDR");
  }
  if ((int)(uVar2 << 0x1e) < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00393ed0(param_1,"duplicate");
  }
  if ((int)(uVar2 << 0x1d) < 0) {
    FUN_0039faa4(param_1,param_3);
    FUN_00393eec(param_1,"out of place");
    return;
  }
  *(uint *)(param_1 + 0x1bc) = uVar2 | 2;
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x29f) << 0x1e)) {
    FUN_0039faa4(param_1,param_3);
    FUN_00393eec(param_1,"ignored in grayscale PNG");
    return;
  }
  if ((0x300 < param_3) || (param_3 != (param_3 / 3) * 3)) {
    FUN_0039faa4(param_1,param_3);
    if (*(char *)(param_1 + 0x29f) == '\x03') {
                    /* WARNING: Subroutine does not return */
      FUN_00393ed0(param_1,"invalid");
    }
    FUN_00393eec(param_1,"invalid");
    return;
  }
  iVar1 = (int)param_3 / 3;
  if (iVar1 != 0) {
    puVar3 = auStack_320 + 3;
    do {
      puVar4 = puVar3 + 3;
      FUN_0039f908(param_1,&local_324,3);
      puVar3[-3] = local_324;
      puVar3[-2] = local_323;
      puVar3[-1] = local_322;
      puVar3 = puVar4;
    } while (auStack_320 + (iVar1 + 1) * 3 != puVar4);
  }
  FUN_0039faa4(param_1,0);
  FUN_003a3504(param_1,param_2,auStack_320,iVar1);
  if (*(short *)(param_1 + 0x298) == 0) {
    if (param_2 == 0) {
      return;
    }
    iVar1 = *(int *)(param_2 + 8);
    if (-1 < iVar1 << 0x1b) goto LAB_0039fd42;
  }
  else {
    *(undefined2 *)(param_1 + 0x298) = 0;
    if (param_2 == 0) {
      FUN_00393eec(param_1,"tRNS must be after");
      return;
    }
  }
  *(undefined2 *)(param_2 + 0x16) = 0;
  FUN_00393eec(param_1,"tRNS must be after");
  iVar1 = *(int *)(param_2 + 8);
LAB_0039fd42:
  if (iVar1 << 0x19 < 0) {
    FUN_00393eec(param_1,"hIST must be after");
    iVar1 = *(int *)(param_2 + 8);
  }
  if (iVar1 << 0x1a < 0) {
    FUN_00393eec(param_1,"bKGD must be after");
  }
  return;
}

