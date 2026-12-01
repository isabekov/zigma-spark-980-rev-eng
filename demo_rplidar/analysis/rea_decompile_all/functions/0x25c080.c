// rea decompile_all
// name: FUN_0025c080
// address: 0x25c080
// body: available
// range: 0x25c080-0x25c0db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x25c092 to 0x198f8 <EXTERNAL>::_longjmp (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x25c0b8 to 0x25c080 FUN_0025c080 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x25c0d8 to 0x193ec <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025c080(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  
  iVar3 = *(int *)(param_1 + 0x30);
  if (iVar3 != 0) {
    *(undefined4 *)(iVar3 + 400) = param_2;
                    /* WARNING: Subroutine does not return */
    _longjmp((__jmp_buf_tag *)(iVar3 + 8),1);
  }
  iVar3 = *(int *)(param_1 + 0x10);
  *(char *)(param_1 + 8) = (char)param_2;
  iVar6 = *(int *)(iVar3 + 0x7c);
  if (*(int *)(iVar6 + 0x30) != 0) {
    puVar5 = *(undefined4 **)(iVar6 + 0xc);
    *(undefined4 **)(iVar6 + 0xc) = puVar5 + 4;
    iVar3 = *(int *)(param_1 + 0xc);
    uVar4 = *(undefined4 *)(iVar3 + -4);
    uVar2 = *(undefined4 *)(iVar3 + -8);
    uVar1 = *(undefined4 *)(iVar3 + -0xc);
    *puVar5 = *(undefined4 *)(iVar3 + -0x10);
    puVar5[1] = uVar1;
    puVar5[2] = uVar2;
    puVar5[3] = uVar4;
                    /* WARNING: Subroutine does not return */
    FUN_0025c080(iVar6,param_2);
  }
  if (*(int *)(iVar3 + 0x78) != 0) {
    FUN_0025c000(param_1,param_2,*(undefined4 *)(param_1 + 0xc));
    if (*(uint *)(*(int *)(param_1 + 0x14) + 4) < *(uint *)(param_1 + 0xc)) {
      *(uint *)(*(int *)(param_1 + 0x14) + 4) = *(uint *)(param_1 + 0xc);
    }
    (**(code **)(iVar3 + 0x78))(param_1);
  }
                    /* WARNING: Subroutine does not return */
  abort();
}

