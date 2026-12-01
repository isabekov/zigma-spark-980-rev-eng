// rea decompile_all
// name: FUN_0018f26c
// address: 0x18f26c
// body: available
// range: 0x18f26c-0x18f3ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x18f3fc to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0018f3ca) */

void FUN_0018f26c(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  ushort *puVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  bool bVar9;
  
  if (*(int *)(param_1 + 0x54) < 1) {
    puVar7 = *(undefined4 **)(param_1 + 0x58);
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0021b3c8(*(undefined4 *)(param_1 + 0x50),*(int *)(param_1 + 0x58) + 0xc,
                         *(int *)(param_1 + 0x54),DAT_004cfd64);
    puVar7 = *(undefined4 **)(param_1 + 0x58);
    iVar8 = iVar1 / 2;
    *puVar7 = 0x7a676d61;
    puVar7[1] = iVar1;
    if (iVar8 < 1) {
      iVar8 = 0;
      iVar6 = 0;
    }
    else {
      if (iVar8 < 0x11) {
        iVar6 = 0;
        iVar5 = 0;
      }
      else {
        iVar6 = 0;
        iVar5 = 0;
        iVar3 = (int)puVar7 + 0x46;
        do {
          iVar5 = iVar5 + 0x10;
          HintPreloadData(iVar3);
          iVar6 = iVar6 + (uint)*(ushort *)(iVar3 + -0x38) + (uint)*(ushort *)(iVar3 + -0x3a) +
                          (uint)*(ushort *)(iVar3 + -0x36) + (uint)*(ushort *)(iVar3 + -0x34) +
                          (uint)*(ushort *)(iVar3 + -0x32) + (uint)*(ushort *)(iVar3 + -0x30) +
                          (uint)*(ushort *)(iVar3 + -0x2e) + (uint)*(ushort *)(iVar3 + -0x2c) +
                          (uint)*(ushort *)(iVar3 + -0x2a) + (uint)*(ushort *)(iVar3 + -0x28) +
                          (uint)*(ushort *)(iVar3 + -0x26) + (uint)*(ushort *)(iVar3 + -0x24) +
                          (uint)*(ushort *)(iVar3 + -0x22) + (uint)*(ushort *)(iVar3 + -0x20) +
                          (uint)*(ushort *)(iVar3 + -0x1e) + (uint)*(ushort *)(iVar3 + -0x1c);
          iVar3 = iVar3 + 0x20;
        } while (iVar5 != (iVar8 - 0x11U & 0xfffffff0) + 0x10);
      }
      puVar4 = (ushort *)((int)puVar7 + iVar5 * 2 + 0xc);
      do {
        iVar5 = iVar5 + 1;
        iVar6 = iVar6 + (uint)*puVar4;
        puVar4 = puVar4 + 1;
      } while (iVar5 < iVar8);
      iVar8 = iVar8 << 1;
    }
    if (iVar8 < iVar1) {
      iVar6 = iVar6 + (uint)*(byte *)((int)puVar7 + iVar8 + 0xc);
    }
    iVar1 = iVar1 + 0xc;
    puVar7[2] = iVar6;
  }
  uVar2 = FUN_0018e2dc(*(undefined4 *)(param_1 + 0x48),puVar7,iVar1);
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(uint *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + uVar2;
  if ((int)uVar2 < 1) {
    return;
  }
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)&DAT_004cfd78);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  bVar9 = CARRY4(DAT_004cfd68,uVar2);
  DAT_004cfd68 = DAT_004cfd68 + uVar2;
  DAT_004cfd6c = DAT_004cfd6c + ((int)uVar2 >> 0x1f) + (uint)bVar9;
  bVar9 = CARRY4(DAT_004cfd70,uVar2);
  DAT_004cfd70 = DAT_004cfd70 + uVar2;
  DAT_004cfd74 = DAT_004cfd74 + ((int)uVar2 >> 0x1f) + (uint)bVar9;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_004cfd78);
  return;
}

