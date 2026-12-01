// rea decompile_all
// name: FUN_003a3c0c
// address: 0x3a3c0c
// body: available
// range: 0x3a3c0c-0x3a3d37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3a3ca6 to 0x393e54 FUN_00393e54 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3a3d34 to 0x393f04 FUN_00393f04 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a3c0c(int param_1,int param_2,undefined4 *param_3,int param_4)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  void *__dest;
  undefined4 uVar4;
  byte bVar5;
  undefined1 unaff_r8;
  size_t __n;
  undefined4 *puVar6;
  bool bVar7;
  bool bVar8;
  
  if (param_2 == 0 || param_1 == 0) {
    return;
  }
  bVar7 = param_3 == (undefined4 *)0x0;
  iVar3 = 0;
  if (!bVar7) {
    iVar3 = param_4;
  }
  bVar2 = -1 < iVar3;
  bVar8 = param_4 != 0;
  if ((bVar7 || !bVar8) || !bVar2) {
    unaff_r8 = 1;
  }
  if ((!bVar7 && bVar8) && bVar2) {
    unaff_r8 = 0;
  }
  if ((bVar7 || !bVar8) || !bVar2) {
    return;
  }
  iVar3 = FUN_00394de8(param_1,*(undefined4 *)(param_2 + 0xec),*(undefined4 *)(param_2 + 0xf0),
                       param_4,0x14);
  if (iVar3 == 0) {
    FUN_00393f04(param_1,"too many unknown chunks",1);
    return;
  }
  FUN_00394f0c(param_1,*(undefined4 *)(param_2 + 0xec));
  *(int *)(param_2 + 0xec) = iVar3;
  puVar6 = (undefined4 *)(iVar3 + *(int *)(param_2 + 0xf0) * 0x14);
  *(uint *)(param_2 + 0xe8) = *(uint *)(param_2 + 0xe8) | 0x200;
  do {
    bVar1 = *(byte *)(param_3 + 4);
    uVar4 = *param_3;
    *(undefined1 *)(puVar6 + 1) = unaff_r8;
    bVar5 = bVar1 & 0xb;
    *puVar6 = uVar4;
    if ((bVar1 & 0xb) == 0) {
      if (*(int *)(param_1 + 0x1bc) << 0x10 < 0) {
LAB_003a3ca0:
                    /* WARNING: Subroutine does not return */
        FUN_00393e54(param_1,"invalid location in png_set_unknown_chunks");
      }
      FUN_00393ea0(param_1,"png_set_unknown_chunks now expects a valid location");
      bVar5 = *(byte *)(param_1 + 0x1bc) & 0xb;
      if ((*(byte *)(param_1 + 0x1bc) & 0xb) == 0) goto LAB_003a3ca0;
    }
    for (; (bVar5 & ~-bVar5) != 0; bVar5 = bVar5 & bVar5 - 1) {
    }
    iVar3 = param_3[3];
    *(byte *)(puVar6 + 4) = bVar5;
    HintPreloadData(param_3 + 0xd);
    if (iVar3 == 0) {
      puVar6[2] = 0;
      puVar6[3] = 0;
LAB_003a3cca:
      puVar6 = puVar6 + 5;
      *(int *)(param_2 + 0xf0) = *(int *)(param_2 + 0xf0) + 1;
    }
    else {
      __dest = (void *)FUN_00394d8c(param_1);
      puVar6[2] = __dest;
      if (__dest != (void *)0x0) {
        __n = param_3[3];
        memcpy(__dest,(void *)param_3[2],__n);
        puVar6[3] = __n;
        goto LAB_003a3cca;
      }
      FUN_00393f04(param_1,"unknown chunk: out of memory",1);
    }
    param_4 = param_4 + -1;
    param_3 = param_3 + 5;
    if (param_4 == 0) {
      return;
    }
  } while( true );
}

