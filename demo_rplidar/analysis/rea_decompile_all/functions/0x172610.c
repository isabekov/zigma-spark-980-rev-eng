// rea decompile_all
// name: FUN_00172610
// address: 0x172610
// body: available
// range: 0x172610-0x1726f7 inclusive
// range: 0x17271a-0x17271d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x17271a to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00172610(int param_1,undefined4 *param_2)

{
  ostream *poVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined1 auStack_30 [12];
  
  FUN_0024f8a8(auStack_30,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/map_file/multiple_maps.cc"
               ,0xe1);
  poVar1 = (ostream *)FUN_0024ffcc(auStack_30);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"MultipleMap::gets() begin",0x19);
  FUN_0024ff84(auStack_30);
  param_2[1] = *param_2;
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x2c));
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  puVar9 = *(undefined4 **)(param_1 + 0x18);
  puVar10 = *(undefined4 **)(param_1 + 0x1c);
  puVar7 = *(undefined4 **)(param_1 + 0x14);
  puVar6 = *(undefined4 **)(param_1 + 0xc);
  while (puVar10 != puVar6) {
    puVar8 = (undefined4 *)param_2[1];
    if (puVar8 == (undefined4 *)param_2[2]) {
      FUN_0017258c(param_2,puVar6);
      puVar10 = *(undefined4 **)(param_1 + 0x1c);
    }
    else {
      if (puVar8 != (undefined4 *)0x0) {
        uVar3 = puVar6[1];
        uVar4 = puVar6[2];
        uVar5 = puVar6[3];
        HintPreloadData(puVar6 + 0x18);
        *puVar8 = *puVar6;
        puVar8[1] = uVar3;
        puVar8[2] = uVar4;
        puVar8[3] = uVar5;
      }
      param_2[1] = puVar8 + 4;
    }
    puVar6 = puVar6 + 4;
    if (puVar7 == puVar6) {
      puVar9 = puVar9 + 1;
      puVar6 = (undefined4 *)*puVar9;
      puVar7 = puVar6 + 0x80;
    }
  }
  FUN_0024f8a8(auStack_30,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/map_file/multiple_maps.cc"
               ,0xea);
  poVar1 = (ostream *)FUN_0024ffcc(auStack_30);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"MultipleMap::gets() end,size=",0x1d);
  std::ostream::_M_insert<unsigned_long>((ulong)poVar1);
  FUN_0024ff84(auStack_30);
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x2c));
  return 0;
}

