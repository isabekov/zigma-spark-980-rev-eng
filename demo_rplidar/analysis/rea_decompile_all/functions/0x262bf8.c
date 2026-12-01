// rea decompile_all
// name: FUN_00262bf8
// address: 0x262bf8
// body: available
// range: 0x262bf8-0x262cc9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x262caa to 0x25bdec FUN_0025bdec (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x262cc6 to 0x25be38 FUN_0025be38 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00262bf8(int param_1,int *param_2,undefined4 param_3,undefined4 *param_4,
                 undefined4 *param_5)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  
  iVar8 = 0;
  do {
    if (param_5 == (undefined4 *)0x0) goto LAB_00262c48;
    iVar2 = *(int *)(*param_2 + 0x18);
    if (((iVar2 == 0) || ((*(byte *)(iVar2 + 6) & 1) != 0)) ||
       (piVar3 = (int *)FUN_002621a0(iVar2,*(byte *)(iVar2 + 6) & 1,
                                     *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x88)),
       piVar3 == (int *)0x0)) {
      param_4[2] = 0;
      return;
    }
    uVar6 = piVar3[2];
    piVar1 = param_2;
    while( true ) {
      param_2 = piVar3;
      if ((uVar6 & 0xf) == 6) {
        FUN_00262260(param_1,param_2,piVar1,param_3,param_4,1);
        return;
      }
      if (uVar6 == 0x45) break;
      iVar8 = iVar8 + 1;
      if (iVar8 == 2000) goto LAB_00262ca4;
LAB_00262c48:
      piVar3 = (int *)FUN_002621c4(param_1,param_2,0);
      uVar6 = piVar3[2];
      piVar1 = param_2;
      if (uVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0025be38(param_1,param_2,"index");
      }
    }
    param_5 = (undefined4 *)FUN_00261ac4(*param_2,param_3);
    if (param_5[2] != 0) {
      uVar4 = param_5[1];
      uVar5 = param_5[2];
      uVar7 = param_5[3];
      *param_4 = *param_5;
      param_4[1] = uVar4;
      param_4[2] = uVar5;
      param_4[3] = uVar7;
      return;
    }
    iVar8 = iVar8 + 1;
  } while (iVar8 != 2000);
LAB_00262ca4:
                    /* WARNING: Subroutine does not return */
  FUN_0025bdec(param_1,"\'__index\' chain too long; possible loop");
}

