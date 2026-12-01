// rea decompile_all
// name: FUN_003a92a0
// address: 0x3a92a0
// body: available
// range: 0x3a92a0-0x3a9657 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3a964c to 0x393e54 FUN_00393e54 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3a9654 to 0x393e54 FUN_00393e54 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a92a0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
                 int param_6,char *param_7,int param_8)

{
  int iVar1;
  size_t sVar2;
  size_t sVar3;
  char *pcVar4;
  size_t sVar5;
  size_t sVar6;
  size_t sVar7;
  size_t sVar8;
  size_t sVar9;
  size_t sVar10;
  size_t sVar11;
  int iVar12;
  size_t *psVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int local_b8;
  undefined1 auStack_84 [4];
  undefined1 auStack_80 [4];
  undefined1 local_7c;
  undefined1 local_7b;
  undefined1 auStack_78 [84];
  
  if (3 < param_5) {
                    /* WARNING: Subroutine does not return */
    FUN_00393e54(param_1,"Unrecognized equation type for pCAL chunk");
  }
  iVar1 = FUN_003a7850(param_1,param_2,auStack_78);
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00393e54(param_1,"pCAL: invalid keyword");
  }
  iVar12 = iVar1 + 1;
  sVar2 = strlen(param_7);
  if (param_6 != 0) {
    sVar2 = sVar2 + 1;
  }
  local_b8 = iVar1 + 0xb + sVar2;
  iVar1 = FUN_00394e7c(param_1,param_6 << 2);
  if (param_6 < 1) {
    if (param_1 == 0) {
      FUN_003a7b90(0,auStack_78,iVar12);
      FUN_00390234(auStack_84,param_3);
      FUN_00390234(auStack_80,param_4);
      local_7c = (undefined1)param_5;
      local_7b = (undefined1)param_6;
      FUN_003a7b90(0,auStack_84,10);
      FUN_003a7b90(0,param_7,sVar2);
      goto LAB_003a9596;
    }
LAB_003a944c:
    *(undefined4 *)(param_1 + 0x40c) = 0x22;
    FUN_003a7acc(auStack_84,local_b8);
    FUN_003a7acc(auStack_80,0x7043414c);
    FUN_003a49c0(param_1,auStack_84,8);
    *(undefined4 *)(param_1 + 0x264) = 0x7043414c;
    FUN_0038fd8c(param_1);
    FUN_0038fda0(param_1,auStack_80,4);
    *(undefined4 *)(param_1 + 0x40c) = 0x42;
    FUN_003a7b90(param_1,auStack_78,iVar12);
    FUN_00390234(auStack_84,param_3);
    FUN_00390234(auStack_80,param_4);
    local_7c = (undefined1)param_5;
    local_7b = (undefined1)param_6;
    FUN_003a7b90(param_1,auStack_84,10);
    FUN_003a7b90(param_1,param_7,sVar2);
    if (param_6 < 1) goto LAB_003a9596;
  }
  else {
    iVar16 = param_6 + -1;
    if (param_6 < 9) {
      iVar17 = 0;
    }
    else {
      iVar17 = 0;
      iVar18 = iVar1 + 0x24;
      iVar19 = param_8 + 0x24;
      do {
        sVar3 = strlen(*(char **)(iVar19 + -0x24));
        if (iVar17 != iVar16) {
          sVar3 = sVar3 + 1;
        }
        pcVar4 = *(char **)(iVar19 + -0x20);
        *(size_t *)(iVar18 + -0x24) = sVar3;
        sVar5 = strlen(pcVar4);
        if (iVar17 + 1 != iVar16) {
          sVar5 = sVar5 + 1;
        }
        HintPreloadData(iVar19);
        pcVar4 = *(char **)(iVar19 + -0x1c);
        *(size_t *)(iVar18 + -0x20) = sVar5;
        sVar6 = strlen(pcVar4);
        HintPreloadData(iVar18);
        if (iVar17 + 2 != iVar16) {
          sVar6 = sVar6 + 1;
        }
        pcVar4 = *(char **)(iVar19 + -0x18);
        *(size_t *)(iVar18 + -0x1c) = sVar6;
        sVar7 = strlen(pcVar4);
        if (iVar17 + 3 != iVar16) {
          sVar7 = sVar7 + 1;
        }
        pcVar4 = *(char **)(iVar19 + -0x14);
        *(size_t *)(iVar18 + -0x18) = sVar7;
        sVar8 = strlen(pcVar4);
        if (iVar17 + 4 != iVar16) {
          sVar8 = sVar8 + 1;
        }
        pcVar4 = *(char **)(iVar19 + -0x10);
        *(size_t *)(iVar18 + -0x14) = sVar8;
        sVar9 = strlen(pcVar4);
        if (iVar17 + 5 != iVar16) {
          sVar9 = sVar9 + 1;
        }
        pcVar4 = *(char **)(iVar19 + -0xc);
        *(size_t *)(iVar18 + -0x10) = sVar9;
        sVar10 = strlen(pcVar4);
        if (iVar17 + 6 != iVar16) {
          sVar10 = sVar10 + 1;
        }
        pcVar4 = *(char **)(iVar19 + -8);
        *(size_t *)(iVar18 + -0xc) = sVar10;
        sVar11 = strlen(pcVar4);
        if (iVar17 + 7 != iVar16) {
          sVar11 = sVar11 + 1;
        }
        iVar17 = iVar17 + 8;
        *(size_t *)(iVar18 + -8) = sVar11;
        local_b8 = local_b8 + sVar11 + sVar10 + sVar9 + sVar8 + sVar3 + sVar5 + sVar6 + sVar7;
        iVar18 = iVar18 + 0x20;
        iVar19 = iVar19 + 0x20;
      } while (iVar17 != (param_6 - 9U & 0xfffffff8) + 8);
    }
    psVar13 = (size_t *)(iVar17 * 4 + iVar1);
    puVar14 = (undefined4 *)(param_8 + iVar17 * 4);
    do {
      sVar3 = strlen((char *)*puVar14);
      if (iVar16 != iVar17) {
        sVar3 = sVar3 + 1;
      }
      iVar17 = iVar17 + 1;
      *psVar13 = sVar3;
      local_b8 = local_b8 + sVar3;
      psVar13 = psVar13 + 1;
      puVar14 = puVar14 + 1;
    } while (iVar17 < param_6);
    if (param_1 != 0) goto LAB_003a944c;
    FUN_003a7b90(0,auStack_78,iVar12);
    FUN_00390234(auStack_84,param_3);
    FUN_00390234(auStack_80,param_4);
    local_7c = (undefined1)param_5;
    local_7b = (undefined1)param_6;
    FUN_003a7b90(0,auStack_84,10);
    FUN_003a7b90(0,param_7,sVar2);
  }
  if (param_6 < 9) {
    iVar12 = 0;
  }
  else {
    iVar12 = 0;
    iVar16 = iVar1 + 0x28;
    iVar17 = param_8 + 0x28;
    do {
      iVar12 = iVar12 + 8;
      HintPreloadData(iVar17);
      HintPreloadData(iVar16);
      FUN_003a7b90(param_1,*(undefined4 *)(iVar17 + -0x28),*(undefined4 *)(iVar16 + -0x28));
      FUN_003a7b90(param_1,*(undefined4 *)(iVar17 + -0x24),*(undefined4 *)(iVar16 + -0x24));
      FUN_003a7b90(param_1,*(undefined4 *)(iVar17 + -0x20),*(undefined4 *)(iVar16 + -0x20));
      FUN_003a7b90(param_1,*(undefined4 *)(iVar17 + -0x1c),*(undefined4 *)(iVar16 + -0x1c));
      FUN_003a7b90(param_1,*(undefined4 *)(iVar17 + -0x18),*(undefined4 *)(iVar16 + -0x18));
      FUN_003a7b90(param_1,*(undefined4 *)(iVar17 + -0x14),*(undefined4 *)(iVar16 + -0x14));
      FUN_003a7b90(param_1,*(undefined4 *)(iVar17 + -0x10),*(undefined4 *)(iVar16 + -0x10));
      FUN_003a7b90(param_1,*(undefined4 *)(iVar17 + -0xc),*(undefined4 *)(iVar16 + -0xc));
      iVar16 = iVar16 + 0x20;
      iVar17 = iVar17 + 0x20;
    } while (iVar12 != (param_6 - 9U & 0xfffffff8) + 8);
  }
  puVar14 = (undefined4 *)(iVar12 * 4 + iVar1);
  puVar15 = (undefined4 *)(param_8 + iVar12 * 4);
  do {
    iVar12 = iVar12 + 1;
    FUN_003a7b90(param_1,*puVar15,*puVar14);
    puVar14 = puVar14 + 1;
    puVar15 = puVar15 + 1;
  } while (iVar12 < param_6);
LAB_003a9596:
  FUN_00394f0c(param_1,iVar1);
  FUN_003a7bb8(param_1);
  return;
}

