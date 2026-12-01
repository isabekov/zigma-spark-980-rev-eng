// rea decompile_all
// name: FUN_00262cd4
// address: 0x262cd4
// body: available
// range: 0x262cd4-0x262e05 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x262d8c to 0x25e270 FUN_0025e270 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x262ddc to 0x25bdec FUN_0025bdec (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x262e02 to 0x25be38 FUN_0025be38 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00262cd4(int param_1,int *param_2,undefined4 param_3,int *param_4,int *param_5)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar7 = 0;
  do {
    if (param_5 == (int *)0x0) goto LAB_00262d20;
    iVar6 = *param_2;
    iVar2 = *(int *)(iVar6 + 0x18);
    if (((iVar2 == 0) || ((int)((uint)*(byte *)(iVar2 + 6) << 0x1e) < 0)) ||
       (piVar3 = (int *)FUN_002621a0(iVar2,1,*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x8c)),
       piVar3 == (int *)0x0)) {
      if (param_5 == &DAT_003ed430) {
        param_5 = (int *)FUN_00261da8(param_1,iVar6,param_3);
      }
      iVar7 = param_4[1];
      iVar2 = param_4[2];
      iVar5 = param_4[3];
      *param_5 = *param_4;
      param_5[1] = iVar7;
      param_5[2] = iVar2;
      param_5[3] = iVar5;
      *(undefined1 *)(iVar6 + 6) = 0;
      if (((param_4[2] << 0x19 < 0) && ((int)((uint)*(byte *)(iVar6 + 5) << 0x1d) < 0)) &&
         ((*(byte *)(*param_4 + 5) & 3) != 0)) {
        FUN_0025e270(param_1,iVar6);
        return;
      }
      return;
    }
    uVar4 = piVar3[2];
    piVar1 = param_2;
    while( true ) {
      param_2 = piVar3;
      if ((uVar4 & 0xf) == 6) {
        FUN_00262260(param_1,param_2,piVar1,param_3,param_4,0);
        return;
      }
      if (uVar4 == 0x45) break;
      iVar7 = iVar7 + 1;
      if (iVar7 == 2000) goto LAB_00262dd6;
LAB_00262d20:
      piVar3 = (int *)FUN_002621c4(param_1,param_2,1);
      uVar4 = piVar3[2];
      piVar1 = param_2;
      if (uVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0025be38(param_1,param_2,"index");
      }
    }
    param_5 = (int *)FUN_00261ac4(*param_2,param_3);
    if (param_5[2] != 0) {
      if (((param_4[2] << 0x19 < 0) && ((int)((uint)*(byte *)(*param_2 + 5) << 0x1d) < 0)) &&
         ((*(byte *)(*param_4 + 5) & 3) != 0)) {
        FUN_0025e270(param_1);
      }
      iVar7 = param_4[1];
      iVar2 = param_4[2];
      iVar6 = param_4[3];
      *param_5 = *param_4;
      param_5[1] = iVar7;
      param_5[2] = iVar2;
      param_5[3] = iVar6;
      return;
    }
    iVar7 = iVar7 + 1;
  } while (iVar7 != 2000);
LAB_00262dd6:
                    /* WARNING: Subroutine does not return */
  FUN_0025bdec(param_1,"\'__newindex\' chain too long; possible loop");
}

