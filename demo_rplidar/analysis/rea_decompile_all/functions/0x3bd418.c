// rea decompile_all
// name: FUN_003bd418
// address: 0x3bd418
// body: available
// range: 0x3bd418-0x3bd493 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3bd490 to 0x3bdd48 FUN_003bdd48 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_003bd418(int param_1,int param_2,int param_3,uint param_4)

{
  char *pcVar1;
  bool bVar2;
  char extraout_r2;
  undefined4 uVar3;
  char *pcVar4;
  longlong lVar5;
  
  lVar5 = CONCAT44(param_2,param_1);
  if (param_4 < 0x1a) {
                    /* WARNING: Subroutine does not return */
    FUN_003bdd48();
  }
  if (param_1 == 0 && param_2 == 0) {
    return "0";
  }
  if (param_2 < 0) {
    lVar5 = CONCAT44(-param_2 - (uint)(param_1 != 0),-param_1);
    bVar2 = true;
    *(undefined1 *)(param_3 + 0x19) = 0;
    pcVar1 = (char *)(param_3 + 0x19);
  }
  else {
    bVar2 = false;
    *(undefined1 *)(param_3 + 0x19) = 0;
    pcVar1 = (char *)(param_3 + 0x19);
  }
  do {
    pcVar4 = pcVar1;
    uVar3 = (undefined4)((ulonglong)lVar5 >> 0x20);
    __aeabi_uldivmod((int)lVar5,uVar3,10,0,param_4);
    pcVar1 = pcVar4 + -1;
    *pcVar1 = extraout_r2 + '0';
    lVar5 = __aeabi_uldivmod((int)lVar5,uVar3,10,0);
  } while (lVar5 != 0);
  if (bVar2) {
    pcVar4[-2] = '-';
    return pcVar4 + -2;
  }
  return pcVar1;
}

