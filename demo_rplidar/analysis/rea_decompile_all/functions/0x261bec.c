// rea decompile_all
// name: FUN_00261bec
// address: 0x261bec
// body: available
// range: 0x261bec-0x261d8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x261ce0 to 0x25e5b0 FUN_0025e5b0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x261d7e to 0x25e5a0 FUN_0025e5a0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x261d88 to 0x25bdec FUN_0025bdec (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00261bec(undefined4 param_1,int param_2,uint param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  bool bVar12;
  undefined4 *puVar13;
  int local_34;
  
  uVar11 = *(uint *)(param_2 + 8);
  if (*(int *)(param_2 + 0x14) == 0) {
    local_34 = 0;
  }
  else {
    local_34 = 1 << *(sbyte *)(param_2 + 7);
  }
  iVar6 = *(int *)(param_2 + 0x10);
  if (uVar11 < param_3) {
    if (0xfffffff < param_3 + 1) goto LAB_00261d7c;
    iVar9 = FUN_0025e5b0(param_1,*(undefined4 *)(param_2 + 0xc),uVar11 << 4,param_3 * 0x10);
    *(int *)(param_2 + 0xc) = iVar9;
    if (*(uint *)(param_2 + 8) < param_3) {
      iVar7 = iVar9 + *(uint *)(param_2 + 8) * 0x10;
      do {
        *(undefined4 *)(iVar7 + 8) = 0;
        iVar7 = iVar7 + 0x10;
      } while (iVar7 != param_3 * 0x10 + iVar9);
    }
    *(uint *)(param_2 + 8) = param_3;
    if (param_4 != 0) goto LAB_00261d24;
LAB_00261c1e:
    *(char *)(param_2 + 7) = (char)param_4;
    *(int *)(param_2 + 0x14) = param_4;
    *(undefined **)(param_2 + 0x10) = &DAT_003ed780;
  }
  else {
    if (param_4 == 0) goto LAB_00261c1e;
LAB_00261d24:
    uVar3 = FUN_0025e898(param_4);
    if (0x1e < (int)uVar3) {
                    /* WARNING: Subroutine does not return */
      FUN_0025bdec(param_1,"table overflow");
    }
    iVar9 = 1 << (uVar3 & 0xff);
    if (0x7ffffff < iVar9 + 1U) goto LAB_00261d7c;
    iVar10 = 0x20 << (uVar3 & 0xff);
    iVar7 = FUN_0025e5b0(param_1,0,0,iVar10);
    *(int *)(param_2 + 0x10) = iVar7;
    if (0 < iVar9) {
      iVar9 = iVar7;
      do {
        *(undefined4 *)(iVar9 + 0x1c) = 0;
        iVar4 = iVar9 + 0x20;
        *(undefined4 *)(iVar9 + 0x18) = 0;
        *(undefined4 *)(iVar9 + 8) = 0;
        iVar9 = iVar4;
      } while (iVar4 != iVar10 + iVar7);
    }
    *(char *)(param_2 + 7) = (char)uVar3;
    *(int *)(param_2 + 0x14) = iVar10 + iVar7;
  }
  if (param_3 < uVar11) {
    iVar9 = 0;
    *(uint *)(param_2 + 8) = param_3;
    uVar3 = param_3 + 1;
    do {
      while (iVar7 = *(int *)(param_2 + 0xc) + (uVar3 + 0xfffffff) * 0x10, *(int *)(iVar7 + 8) != 0)
      {
        FUN_00261b80(param_1,param_2,uVar3,iVar9,iVar7);
        iVar9 = iVar9 + (uint)(0xfffffffe < uVar3);
        bVar12 = uVar11 <= uVar3;
        uVar3 = uVar3 + 1;
        if (bVar12) goto LAB_00261c74;
      }
      iVar9 = iVar9 + (uint)(0xfffffffe < uVar3);
      bVar12 = uVar3 < uVar11;
      uVar3 = uVar3 + 1;
    } while (bVar12);
LAB_00261c74:
    if (0xfffffff < param_3 + 1) {
LAB_00261d7c:
                    /* WARNING: Subroutine does not return */
      FUN_0025e5a0(param_1);
    }
    uVar1 = FUN_0025e5b0(param_1,*(undefined4 *)(param_2 + 0xc),uVar11 << 4,param_3 << 4);
    *(undefined4 *)(param_2 + 0xc) = uVar1;
  }
  iVar9 = local_34 + -1;
  if (-1 < iVar9) {
    iVar7 = iVar6 + iVar9 * 0x20 + 0x10;
    do {
      while (*(int *)(iVar7 + -8) != 0) {
        puVar2 = (undefined4 *)FUN_0026200c(param_1,param_2,iVar7);
        uVar8 = *(undefined4 *)(iVar7 + -4);
        uVar5 = *(undefined4 *)(iVar7 + -8);
        uVar1 = *(undefined4 *)(iVar7 + -0xc);
        puVar13 = (undefined4 *)(iVar7 + -0x10);
        iVar7 = iVar7 + -0x20;
        *puVar2 = *puVar13;
        puVar2[1] = uVar1;
        puVar2[2] = uVar5;
        puVar2[3] = uVar8;
        bVar12 = iVar9 == 0;
        iVar9 = iVar9 + -1;
        if (bVar12) goto LAB_00261cca;
      }
      iVar7 = iVar7 + -0x20;
      bVar12 = iVar9 != 0;
      iVar9 = iVar9 + -1;
    } while (bVar12);
  }
LAB_00261cca:
  if (local_34 < 1) {
    return;
  }
  FUN_0025e5b0(param_1,iVar6,local_34 << 5,0);
  return;
}

