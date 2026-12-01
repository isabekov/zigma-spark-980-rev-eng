// rea decompile_all
// name: FUN_003a2570
// address: 0x3a2570
// body: available
// range: 0x3a2570-0x3a26f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3a25c4 to 0x393e54 FUN_00393e54 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3a26ec to 0x393ed0 FUN_00393ed0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3a26f0 to 0x393ed0 FUN_00393ed0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a2570(int param_1,int param_2,int param_3)

{
  uint uVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined1 auStack_420 [1024];
  
  if (param_2 == 0) {
    param_3 = 0;
  }
  *(int *)(param_1 + 0x1d8) = param_2;
  *(undefined4 *)(param_1 + 0x1dc) = 0;
  do {
    if (*(int *)(param_1 + 0x1d0) == 0) {
      uVar1 = *(uint *)(param_1 + 0x284);
      while (uVar1 == 0) {
        FUN_0039faa4(param_1);
        uVar1 = FUN_003a1dd4(param_1);
        *(uint *)(param_1 + 0x284) = uVar1;
        if (*(int *)(param_1 + 0x264) != 0x49444154) goto LAB_003a25be;
      }
      iVar5 = *(int *)(param_1 + 0x400);
      uVar4 = *(uint *)(param_1 + 0x408);
      if (uVar1 <= *(uint *)(param_1 + 0x408)) {
        uVar4 = uVar1;
      }
      if (iVar5 == 0) {
LAB_003a2640:
        iVar5 = FUN_00394d8c(param_1,uVar4);
        if (iVar5 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00393ed0(param_1,"insufficient memory to read chunk");
        }
        *(int *)(param_1 + 0x400) = iVar5;
        *(uint *)(param_1 + 0x404) = uVar4;
      }
      else if (*(uint *)(param_1 + 0x404) < uVar4) {
        *(undefined4 *)(param_1 + 0x400) = 0;
        *(undefined4 *)(param_1 + 0x404) = 0;
        FUN_00394f0c(param_1,iVar5);
        goto LAB_003a2640;
      }
      FUN_0039f908(param_1,iVar5,uVar4);
      *(int *)(param_1 + 0x1cc) = iVar5;
      *(uint *)(param_1 + 0x1d0) = uVar4;
      *(uint *)(param_1 + 0x284) = *(int *)(param_1 + 0x284) - uVar4;
    }
    if (param_2 == 0) {
      *(undefined1 **)(param_1 + 0x1d8) = auStack_420;
      *(undefined4 *)(param_1 + 0x1dc) = 0x400;
      iVar5 = FUN_003afd88(param_1 + 0x1cc,0);
      iVar3 = *(int *)(param_1 + 0x1dc);
      *(undefined4 *)(param_1 + 0x1dc) = 0;
      param_3 = param_3 + (0x400 - iVar3);
    }
    else {
      *(int *)(param_1 + 0x1dc) = param_3;
      iVar5 = FUN_003afd88(param_1 + 0x1cc,0);
      param_3 = *(int *)(param_1 + 0x1dc);
      *(undefined4 *)(param_1 + 0x1dc) = 0;
    }
    if (iVar5 == 1) {
      *(undefined4 *)(param_1 + 0x1d8) = 0;
      *(uint *)(param_1 + 0x1bc) = *(uint *)(param_1 + 0x1bc) | 8;
      *(uint *)(param_1 + 0x1c0) = *(uint *)(param_1 + 0x1c0) | 8;
      if ((*(int *)(param_1 + 0x1d0) != 0) || (*(int *)(param_1 + 0x284) != 0)) {
        FUN_00393eec(param_1,"Extra compressed data");
      }
      if (param_3 == 0) {
        return;
      }
      if (param_2 != 0) {
LAB_003a25be:
                    /* WARNING: Subroutine does not return */
        FUN_00393e54(param_1,"Not enough image data");
      }
      pcVar2 = "Too much image data";
LAB_003a26ce:
      FUN_00393eec(param_1,pcVar2);
      return;
    }
    if (iVar5 != 0) {
      FUN_00390628(param_1,iVar5);
      pcVar2 = *(char **)(param_1 + 0x1e4);
      if (param_2 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00393ed0(param_1,pcVar2);
      }
      goto LAB_003a26ce;
    }
    if (param_3 == 0) {
      return;
    }
  } while( true );
}

