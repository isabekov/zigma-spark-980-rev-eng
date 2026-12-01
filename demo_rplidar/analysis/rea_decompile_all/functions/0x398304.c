// rea decompile_all
// name: FUN_00398304
// address: 0x398304
// body: available
// range: 0x398304-0x398351 inclusive
// range: 0x398358-0x398473 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3983fa to 0x393e54 FUN_00393e54 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00398304(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int extraout_r2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  
  piVar9 = (int *)*param_1;
  iVar8 = 0;
  iVar6 = *(int *)*piVar9;
  iVar5 = ((int *)*piVar9)[1];
  FUN_003a3dd4(iVar6,1,0,0xffffffff);
  FUN_003a3dd4(iVar6,0,&DAT_00415438,6);
  if (param_1[10] == 0) {
    iVar8 = FUN_003a411c(iVar6);
  }
  FUN_00397408(iVar6,iVar5);
  switch(param_1[10]) {
  case 0:
    if ((*(char *)(iVar5 + 0x19) == '\0' || *(char *)(iVar5 + 0x19) == '\x03') &&
       (iVar3 = extraout_r2, *(char *)(iVar5 + 0x18) == '\b')) {
LAB_00398378:
      iVar7 = param_1[2];
      iVar4 = param_1[1];
      if (iVar7 < 0) {
        iVar3 = piVar9[3];
      }
      param_1[7] = iVar7;
      if (iVar7 < 0) {
        iVar4 = (1 - iVar3) * iVar7 + iVar4;
      }
      param_1[6] = iVar4;
      if (iVar8 == 0) {
        uVar1 = FUN_0039413c(iVar6,iVar5);
        uVar1 = FUN_00394e7c(iVar6,uVar1);
        param_1[5] = uVar1;
        uVar2 = FUN_003940d8(piVar9,&LAB_00398480_1,param_1);
        param_1[5] = 0;
        FUN_00394f0c(iVar6,uVar1);
        return uVar2;
      }
      do {
        iVar8 = iVar8 + -1;
        if (iVar8 < 0) {
          return 1;
        }
        while( true ) {
          iVar5 = piVar9[3];
          iVar3 = param_1[6];
          if (iVar5 == 0) break;
          do {
            iVar5 = iVar5 + -1;
            FUN_00397458(iVar6,iVar3,0);
            iVar3 = iVar3 + iVar7;
          } while (iVar5 != 0);
          iVar8 = iVar8 + -1;
          if (iVar8 < 0) {
            return 1;
          }
        }
      } while( true );
    }
    break;
  case 1:
  case 2:
    if (((*(short *)(iVar5 + 0x18) == 0x408) && (*(int *)(iVar6 + 0x2d4) == 220000)) &&
       (iVar3 = 220000, piVar9[6] == 0x100)) goto LAB_00398378;
    break;
  case 3:
    if (((*(short *)(iVar5 + 0x18) == 0x208) && (*(int *)(iVar6 + 0x2d4) == 220000)) &&
       (iVar3 = 220000, piVar9[6] == 0xd8)) goto LAB_00398378;
    break;
  case 4:
    if (((*(short *)(iVar5 + 0x18) == 0x608) && (*(int *)(iVar6 + 0x2d4) == 220000)) &&
       (iVar3 = 220000, piVar9[6] == 0xf4)) goto LAB_00398378;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00393e54(iVar6,"bad color-map processing (internal error)");
}

