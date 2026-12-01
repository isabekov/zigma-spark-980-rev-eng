// rea decompile_all
// name: FUN_003a09b4
// address: 0x3a09b4
// body: available
// range: 0x3a09b4-0x3a0b13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3a0b10 to 0x393ed0 FUN_00393ed0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a09b4(int param_1,int param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  undefined1 local_118;
  undefined1 local_117;
  undefined1 local_116;
  undefined1 local_115;
  undefined1 local_114;
  undefined1 local_113;
  
  iVar2 = *(int *)(param_1 + 0x1bc);
  if (-1 < iVar2 << 0x1f) {
                    /* WARNING: Subroutine does not return */
    FUN_00393ed0(param_1,"missing IHDR");
  }
  if (iVar2 << 0x1d < 0) {
LAB_003a0a20:
    FUN_0039faa4(param_1,param_3);
    FUN_00393eec(param_1,"out of place");
  }
  else {
    if ((param_2 != 0) && (*(int *)(param_2 + 8) << 0x1b < 0)) {
      FUN_0039faa4(param_1,param_3);
      FUN_00393eec(param_1,"duplicate");
      return;
    }
    cVar1 = *(char *)(param_1 + 0x29f);
    if (cVar1 == '\0') {
      if (param_3 != 2) {
        FUN_0039faa4(param_1,param_3);
        FUN_00393eec(param_1,"invalid");
        return;
      }
      FUN_0039f908(param_1,&local_118,2);
      *(undefined2 *)(param_1 + 0x298) = 1;
      *(ushort *)(param_1 + 0x308) = CONCAT11(local_118,local_117);
    }
    else if (cVar1 == '\x02') {
      if (param_3 != 6) {
        FUN_0039faa4(param_1,param_3);
        FUN_00393eec(param_1,"invalid");
        return;
      }
      FUN_0039f908(param_1,&local_118,6);
      *(undefined2 *)(param_1 + 0x298) = 1;
      *(ushort *)(param_1 + 0x302) = CONCAT11(local_118,local_117);
      *(ushort *)(param_1 + 0x304) = CONCAT11(local_116,local_115);
      *(ushort *)(param_1 + 0x306) = CONCAT11(local_114,local_113);
    }
    else {
      if (cVar1 != '\x03') {
        FUN_0039faa4(param_1,param_3);
        FUN_00393eec(param_1,"invalid with alpha channel");
        return;
      }
      if (-1 < iVar2 << 0x1e) goto LAB_003a0a20;
      if ((*(ushort *)(param_1 + 0x290) < param_3) || (0xff < param_3 - 1)) {
        FUN_0039faa4(param_1,param_3);
        FUN_00393eec(param_1,"invalid");
        return;
      }
      FUN_0039f908(param_1,&local_118,param_3);
      *(short *)(param_1 + 0x298) = (short)param_3;
    }
    iVar2 = FUN_0039faa4(param_1,0);
    if (iVar2 == 0) {
      FUN_003a3a38(param_1,param_2,&local_118,*(undefined2 *)(param_1 + 0x298),param_1 + 0x300);
    }
    else {
      *(undefined2 *)(param_1 + 0x298) = 0;
    }
  }
  return;
}

