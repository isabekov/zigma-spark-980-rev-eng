// rea decompile_all
// name: FUN_0026347c
// address: 0x26347c
// body: available
// range: 0x26347c-0x26351f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x26351c to 0x25be38 FUN_0025be38 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0026347c(int param_1,uint *param_2,int *param_3)

{
  byte bVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = param_3[2] & 0x3f;
  if (uVar4 == 5) {
    iVar5 = *param_3;
    iVar2 = *(int *)(iVar5 + 0x18);
    puVar3 = param_2;
    if ((iVar2 != 0) && (-1 < (int)((uint)*(byte *)(iVar2 + 6) << 0x1b))) {
      iVar2 = FUN_002621a0(iVar2,4,*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x98));
      if (iVar2 != 0) goto LAB_002634a8;
      puVar3 = (uint *)0x0;
    }
    uVar4 = FUN_00262038(iVar5,puVar3);
    param_2[2] = 0x13;
    *param_2 = uVar4;
    param_2[1] = (int)uVar4 >> 0x1f;
    return;
  }
  if (uVar4 == 0x14) {
    uVar4 = *(uint *)(*param_3 + 0xc);
    param_2[1] = 0;
    param_2[2] = 0x13;
    *param_2 = uVar4;
    return;
  }
  if (uVar4 == 4) {
    bVar1 = *(byte *)(*param_3 + 7);
    param_2[2] = 0x13;
    *param_2 = (uint)bVar1;
    param_2[1] = 0;
    return;
  }
  iVar2 = FUN_002621c4(param_1,param_3,4);
  if (*(int *)(iVar2 + 8) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0025be38(param_1,param_3,"get length of");
  }
LAB_002634a8:
  FUN_00262260(param_1,iVar2,param_3,param_3,param_2,1);
  return;
}

