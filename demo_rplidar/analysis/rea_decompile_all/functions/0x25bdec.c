// rea decompile_all
// name: FUN_0025bdec
// address: 0x25bdec
// body: available
// range: 0x25bdec-0x25be37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x25be2e to 0x25bdac FUN_0025bdac (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025bdec(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  puVar3 = *(undefined4 **)(param_1 + 0x14);
  uStack_8 = param_3;
  uStack_4 = param_4;
  uVar1 = FUN_0025ece0(param_1,param_2,&uStack_8);
  if ((int)((uint)*(ushort *)((int)puVar3 + 0x22) << 0x1e) < 0) {
    iVar4 = *(int *)(*(int *)*puVar3 + 0xc);
    if (*(int *)(iVar4 + 0x38) == 0) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = *(undefined4 *)
               (*(int *)(iVar4 + 0x38) + ((puVar3[5] - *(int *)(iVar4 + 0x30) >> 2) + -1) * 4);
    }
    FUN_0025bd6c(param_1,uVar1,*(undefined4 *)(iVar4 + 0x48),uVar2);
  }
                    /* WARNING: Subroutine does not return */
  FUN_0025bdac(param_1);
}

