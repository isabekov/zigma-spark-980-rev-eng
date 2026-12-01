// rea decompile_all
// name: FUN_0021d110
// address: 0x21d110
// body: available
// range: 0x21d110-0x21d1bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x21d1bc to 0x19838 <EXTERNAL>::__cxa_end_cleanup (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0021d110(int param_1,undefined4 param_2,int param_3)

{
  uint *puVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  char *pcVar7;
  bool bVar8;
  uint *local_24;
  uint local_20 [2];
  
  if (param_3 != 0) {
    FUN_00236658(param_2,param_1 + 0x20,param_1 + 0x2c,*(undefined1 *)(param_1 + 0x18),param_3);
    FUN_0020359c(param_3);
    return;
  }
  puVar1 = operator_new(0x18);
  local_20[0] = 0x23;
  *puVar1 = (uint)(puVar1 + 2);
  pcVar2 = (char *)std::__cxx11::string::_M_create(puVar1,(uint)local_20);
  *puVar1 = (uint)pcVar2;
  puVar1[2] = local_20[0];
  pcVar7 = "\'probability_grid\' Must be non NULL";
  do {
    pcVar6 = pcVar2;
    pcVar2 = pcVar6 + 0x10;
    uVar3 = *(undefined4 *)(pcVar7 + 4);
    uVar4 = *(undefined4 *)(pcVar7 + 8);
    uVar5 = *(undefined4 *)(pcVar7 + 0xc);
    bVar8 = pcVar7 != "d\' Must be non NULL";
    *(undefined4 *)pcVar6 = *(undefined4 *)pcVar7;
    *(undefined4 *)(pcVar6 + 4) = uVar3;
    *(undefined4 *)(pcVar6 + 8) = uVar4;
    *(undefined4 *)(pcVar6 + 0xc) = uVar5;
    pcVar7 = pcVar7 + 0x10;
  } while (bVar8);
  pcVar2[0] = 'U';
  pcVar2[1] = 'L';
  pcVar6[0x12] = 'L';
  puVar1[1] = local_20[0];
  *(undefined1 *)(*puVar1 + local_20[0]) = 0;
  local_24 = puVar1;
  FUN_002524ca(local_20,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/2d/probability_grid_range_data_inserter_2d.cc"
               ,0x3e,&local_24);
  FUN_002524ee(local_20);
  operator_delete(puVar1);
                    /* WARNING: Subroutine does not return */
  __cxa_end_cleanup();
}

