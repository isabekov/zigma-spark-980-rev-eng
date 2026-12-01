// rea decompile_all
// name: FUN_00261888
// address: 0x261888
// body: available
// range: 0x261888-0x26199f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x26199c to 0x25bdec FUN_0025bdec (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00261888(undefined4 param_1,int param_2,uint *param_3,uint param_4)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  if (param_3[2] == 0) {
    uVar5 = *(uint *)(param_2 + 8);
    uVar6 = 0;
  }
  else {
    uVar7 = param_4;
    if (param_3[2] == 0x13) {
      uVar6 = *param_3;
      uVar7 = param_3[1];
      if (((uVar7 - 1) + (uint)(uVar6 != 0) == 0 && uVar6 - 1 < 0x80000000) &&
         (uVar5 = *(uint *)(param_2 + 8), uVar6 <= uVar5)) goto LAB_002618e0;
    }
    for (iVar2 = FUN_002616d0(param_2 + 7,*(undefined4 *)(param_2 + 0x10),param_3,uVar7,param_4);
        (iVar3 = FUN_00263148(0,iVar2 + 0x10,param_3), iVar3 == 0 &&
        (((*(int *)(iVar2 + 0x18) != 10 || (-1 < (int)(param_3[2] << 0x19))) ||
         (*(uint *)(iVar2 + 0x10) != *param_3)))); iVar2 = iVar2 + *(int *)(iVar2 + 0x1c) * 0x20) {
      if (*(int *)(iVar2 + 0x1c) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0025bdec(param_1,"invalid key to \'next\'");
      }
    }
    uVar5 = *(uint *)(param_2 + 8);
    uVar6 = uVar5 + 1 + (iVar2 - *(int *)(param_2 + 0x10) >> 5);
  }
LAB_002618e0:
  if (uVar6 < uVar5) {
    puVar4 = (uint *)(*(int *)(param_2 + 0xc) + uVar6 * 0x10);
    uVar7 = puVar4[2];
    puVar1 = (uint *)(*(int *)(param_2 + 0xc) + uVar6 * 0x10 + 0x10);
    while( true ) {
      if (uVar7 != 0) {
        *param_3 = uVar6 + 1;
        param_3[1] = 0;
        param_3[2] = 0x13;
        uVar6 = puVar4[1];
        uVar5 = puVar4[2];
        uVar7 = puVar4[3];
        param_3[4] = *puVar4;
        param_3[5] = uVar6;
        param_3[6] = uVar5;
        param_3[7] = uVar7;
        return 1;
      }
      uVar6 = uVar6 + 1;
      if (uVar6 == uVar5) break;
      uVar7 = puVar1[2];
      puVar4 = puVar1;
      puVar1 = puVar1 + 4;
    }
  }
  iVar2 = uVar6 - uVar5;
  iVar3 = 1 << *(sbyte *)(param_2 + 7);
  if (iVar2 < iVar3) {
    puVar4 = (uint *)(*(int *)(param_2 + 0x10) + iVar2 * 0x20);
    uVar6 = puVar4[2];
    puVar1 = (uint *)(*(int *)(param_2 + 0x10) + iVar2 * 0x20 + 0x20);
    while( true ) {
      if (uVar6 != 0) {
        uVar6 = puVar4[5];
        uVar5 = puVar4[6];
        uVar7 = puVar4[7];
        *param_3 = puVar4[4];
        param_3[1] = uVar6;
        param_3[2] = uVar5;
        param_3[3] = uVar7;
        uVar6 = puVar4[1];
        uVar5 = puVar4[2];
        uVar7 = puVar4[3];
        param_3[4] = *puVar4;
        param_3[5] = uVar6;
        param_3[6] = uVar5;
        param_3[7] = uVar7;
        return 1;
      }
      iVar2 = iVar2 + 1;
      if (iVar3 <= iVar2) break;
      uVar6 = puVar1[2];
      puVar4 = puVar1;
      puVar1 = puVar1 + 8;
    }
  }
  return 0;
}

