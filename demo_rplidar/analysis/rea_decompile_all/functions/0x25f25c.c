// rea decompile_all
// name: FUN_0025f25c
// address: 0x25f25c
// body: available
// range: 0x25f25c-0x25f309 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x25f306 to 0x25f11c FUN_0025f11c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0025f25c(int *param_1,int param_2,int *param_3,undefined4 *param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  uVar2 = (uint)*(byte *)((int)param_1 + 0x2b);
  iVar5 = *param_1;
  iVar4 = *(int *)(iVar5 + 0xc);
  if (uVar2 == 0xff) {
                    /* WARNING: Subroutine does not return */
    FUN_0025f11c(param_1,0xff,"upvalues");
  }
  if ((int)uVar2 < iVar4) {
    iVar1 = *(int *)(iVar5 + 0x40);
  }
  else {
    iVar1 = FUN_0025e610(*(undefined4 *)(param_1[2] + 0x34),*(undefined4 *)(iVar5 + 0x40),
                         iVar5 + 0xc,8,0xff,"upvalues");
    iVar3 = *(int *)(iVar5 + 0xc);
    *(int *)(iVar5 + 0x40) = iVar1;
    if (iVar4 < iVar3) {
      do {
        *(undefined4 *)(iVar1 + iVar4 * 8) = 0;
        iVar4 = iVar4 + 1;
      } while (iVar3 != iVar4);
    }
    uVar2 = (uint)*(byte *)((int)param_1 + 0x2b);
  }
  iVar4 = iVar1 + (short)uVar2 * 8;
  *(bool *)(iVar4 + 4) = *param_3 == 8;
  *(char *)(iVar4 + 5) = (char)*param_4;
  *(int *)(iVar1 + (short)uVar2 * 8) = param_2;
  if (((int)((uint)*(byte *)(iVar5 + 5) << 0x1d) < 0) && ((*(byte *)(param_2 + 5) & 3) != 0)) {
    FUN_0025e24c(*(undefined4 *)(param_1[2] + 0x34),iVar5,param_2);
    uVar2 = (uint)*(byte *)((int)param_1 + 0x2b);
  }
  *(char *)((int)param_1 + 0x2b) = (char)uVar2 + '\x01';
  return uVar2;
}

