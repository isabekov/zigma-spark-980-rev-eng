// rea decompile_all
// name: FUN_003bc9f4
// address: 0x3bc9f4
// body: available
// range: 0x3bc9f4-0x3bca3f inclusive
// range: 0x3bd2a8-0x3bd309 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3bca3c to 0x3bde80 FUN_003bde80 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_003bc9f4(int *param_1)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  code *pcVar6;
  undefined4 unaff_r4;
  undefined4 unaff_lr;
  bool bVar7;
  
  if (0 < param_1[7]) {
    FUN_003bd30c(param_1,param_1[7],1);
  }
  if ((*param_1 != DAT_00574984) && (*param_1 != DAT_00574988)) {
    puVar2 = (undefined1 *)FUN_003bd260(param_1,1);
    if (puVar2 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_003bde80("Completing record after ADVANCE_NO failed");
    }
    *puVar2 = 10;
  }
  puVar5 = (undefined4 *)param_1[0x6a];
  if (puVar5 == (undefined4 *)0x0) {
    return 0;
  }
  if (param_1[10] == 1) {
    iVar3 = puVar5[3];
    if (iVar3 < 1) {
      iVar4 = puVar5[2];
      goto LAB_003bd2d4;
    }
    pcVar6 = *(code **)(*(int *)param_1[1] + 4);
    iVar3 = (*pcVar6)((int *)param_1[1],*puVar5,iVar3,pcVar6,unaff_r4,unaff_lr);
    if (iVar3 < 0) {
      return 0xffffffff;
    }
    puVar5 = (undefined4 *)param_1[0x6a];
  }
  iVar4 = puVar5[2];
  iVar3 = puVar5[3];
  bVar7 = iVar4 == iVar3;
  iVar1 = iVar4 - iVar3;
  if (iVar4 > iVar3) {
    bVar7 = iVar3 == 0;
    iVar1 = iVar3;
  }
  if (!bVar7 && iVar1 < 0 == (iVar4 <= iVar3 && SBORROW4(iVar4,iVar3))) {
    memmove((void *)*puVar5,(void *)(iVar3 + (int)*puVar5),iVar4 - iVar3);
    puVar5 = (undefined4 *)param_1[0x6a];
    iVar4 = puVar5[2];
    iVar3 = puVar5[3];
  }
LAB_003bd2d4:
  puVar5[2] = iVar4 - iVar3;
  puVar5[3] = 0;
  return 0;
}

