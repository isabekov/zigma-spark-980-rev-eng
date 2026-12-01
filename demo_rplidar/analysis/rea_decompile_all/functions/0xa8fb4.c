// rea decompile_all
// name: FUN_000a8fb4
// address: 0xa8fb4
// body: available
// range: 0xa8fb4-0xa90a9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xa90a6 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000a8fb4(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ostream *poVar4;
  undefined1 *puVar5;
  bool bVar6;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [8];
  
  puVar5 = auStack_28;
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048f6bc);
  iVar1 = DAT_0048f6f8;
  iVar3 = DAT_0048f6f4;
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  iVar2 = *param_1;
  if (iVar2 - 2U < 3) {
    iVar3 = std::_Rb_tree_decrement((_Rb_tree_node_base *)(param_2 + 4));
    DAT_0048f6d4 = *(int *)(iVar3 + 0x10);
    DAT_0048f6e4 = 0;
    DAT_0048f6e0 = 0;
    DAT_0048f6dc = 0;
    FUN_0024f8a8(auStack_28,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/spot_wf_loop.cc",0xd3);
    poVar4 = (ostream *)FUN_0024ffcc(auStack_28);
    std::__ostream_insert<char,std::char_traits<char>>(poVar4,"spot loop start_node_id:",0x18);
    std::ostream::operator<<(poVar4,DAT_0048f6d4);
  }
  else {
    if (iVar2 != 1) goto LAB_000a8fe0;
    DAT_0048f6e4 = 0;
    bVar6 = DAT_0048f6f4 != DAT_0048f6f8;
    DAT_0048f6d4 = 0;
    if (bVar6) {
      param_2 = DAT_0048f6f4;
    }
    DAT_0048f6d8 = 0;
    DAT_0048f6dc = 0;
    DAT_0048f6e0 = 0;
    DAT_0048f6ec = DAT_0048f6e8;
    while (bVar6) {
      if (*(void **)(param_2 + 0x18) != (void *)0x0) {
        operator_delete(*(void **)(param_2 + 0x18));
      }
      param_2 = param_2 + 0x24;
      bVar6 = iVar1 != param_2;
    }
    puVar5 = auStack_20;
    DAT_0048f6f8 = iVar3;
    FUN_0024f8a8(puVar5,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/spot_wf_loop.cc",
                 0xd7);
    poVar4 = (ostream *)FUN_0024ffcc(puVar5);
    std::__ostream_insert<char,std::char_traits<char>>(poVar4,"spot loop clear",0xf);
  }
  FUN_0024ff84(puVar5);
  iVar2 = *param_1;
LAB_000a8fe0:
  DAT_0048f6d8 = iVar2;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048f6bc);
  return;
}

