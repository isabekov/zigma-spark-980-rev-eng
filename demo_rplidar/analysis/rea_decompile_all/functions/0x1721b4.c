// rea decompile_all
// name: FUN_001721b4
// address: 0x1721b4
// body: available
// range: 0x1721b4-0x172375 inclusive
// range: 0x1723a6-0x1723a9 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1723a6 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001721b4(int param_1)

{
  ostream *poVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  bool bVar13;
  bool bVar14;
  int *local_64;
  undefined4 *local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined2 local_4c;
  undefined1 local_4a;
  undefined1 *local_40 [2];
  undefined1 auStack_38 [20];
  
  FUN_0024f8a8(local_40,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/map_file/multiple_maps.cc"
               ,0xf2);
  poVar1 = (ostream *)FUN_0024ffcc(local_40);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"MultipleMap::delete(),size=",0x1b);
  std::ostream::_M_insert<unsigned_long>((ulong)poVar1);
  FUN_0024ff84(local_40);
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x2c));
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  iVar10 = *(int *)(param_1 + 0x14);
  iVar2 = *(int *)(param_1 + 0xc);
  local_64 = *(int **)(param_1 + 0x18);
  do {
    iVar5 = iVar2 + 0x30;
    do {
      if (*(int *)(param_1 + 0x1c) == iVar2) {
        iVar2 = *(int *)(param_1 + 0x18);
        uVar3 = *(undefined4 *)(param_1 + 0xc);
        uVar11 = *(undefined4 *)(param_1 + 0x10);
        puVar6 = (undefined4 *)(*(int *)(param_1 + 0x28) + 4);
        uVar12 = *(undefined4 *)(param_1 + 0x14);
        if ((undefined4 *)(iVar2 + 4) < puVar6) {
          uVar7 = *(int *)(param_1 + 0x28) - 0x18;
          bVar14 = (undefined4 *)0x1a < puVar6;
          bVar13 = puVar6 == (undefined4 *)0x1b;
          if ((undefined4 *)0x1b < puVar6) {
            bVar14 = iVar2 + 8U <= uVar7;
            bVar13 = uVar7 == iVar2 + 8U;
          }
          puVar8 = (undefined4 *)(iVar2 + 4);
          if ((undefined4 *)(iVar2 + 5) <= puVar6 && (bVar14 && !bVar13)) {
            iVar10 = iVar2 + 0x3c;
            do {
              puVar8 = (undefined4 *)(iVar10 + -0x18);
              HintPreloadData(iVar10);
              operator_delete(*(void **)(iVar10 + -0x38));
              operator_delete(*(void **)(iVar10 + -0x34));
              operator_delete(*(void **)(iVar10 + -0x30));
              operator_delete(*(void **)(iVar10 + -0x2c));
              operator_delete(*(void **)(iVar10 + -0x28));
              operator_delete(*(void **)(iVar10 + -0x24));
              operator_delete(*(void **)(iVar10 + -0x20));
              operator_delete(*(void **)(iVar10 + -0x1c));
              uVar4 = iVar10 - 0x14;
              iVar10 = iVar10 + 0x20;
            } while (uVar4 < uVar7);
          }
          do {
            puVar9 = puVar8 + 1;
            operator_delete((void *)*puVar8);
            puVar8 = puVar9;
          } while (puVar9 < puVar6);
        }
        *(undefined4 *)(param_1 + 0x1c) = uVar3;
        *(undefined4 *)(param_1 + 0x20) = uVar11;
        *(undefined4 *)(param_1 + 0x24) = uVar12;
        *(int *)(param_1 + 0x28) = iVar2;
        pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x2c));
        return;
      }
      local_54 = 6;
      local_4a = 0;
      local_50 = 0x414d2f2e;
      local_4c = 0x5f50;
      HintPreloadData(iVar5);
      local_58 = &local_50;
      FUN_0004c670(local_40,&local_58,*(undefined4 *)(iVar5 + -0x30));
      FUN_0004ed20(local_40);
      if (local_40[0] != auStack_38) {
        operator_delete(local_40[0]);
      }
      if (local_58 != &local_50) {
        operator_delete(local_58);
      }
      iVar2 = iVar2 + 0x10;
      iVar5 = iVar5 + 0x10;
    } while (iVar10 != iVar2);
    local_64 = local_64 + 1;
    iVar2 = *local_64;
    iVar10 = iVar2 + 0x200;
  } while( true );
}

