// rea decompile_all
// name: FUN_0021596c
// address: 0x21596c
// body: available
// range: 0x21596c-0x215b07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x215b00 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x215b04 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x002159a4) */
/* WARNING: Removing unreachable block (ram,0x00215a46) */
/* WARNING: Removing unreachable block (ram,0x00215a78) */
/* WARNING: Removing unreachable block (ram,0x00215a30) */
/* WARNING: Removing unreachable block (ram,0x00215a3a) */

void FUN_0021596c(int param_1,int *param_2)

{
  char *pcVar1;
  _Rb_tree_node_base *p_Var2;
  ostream *poVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  pthread_mutex_t *__mutex;
  int iVar9;
  char local_32 [10];
  code *local_28;
  undefined4 local_24;
  
  *(int *)(param_1 + 0x38) = *param_2;
  std::__cxx11::string::_M_assign((string *)(param_1 + 0x3c));
  p_Var2 = *(_Rb_tree_node_base **)(param_1 + 0x2c);
  if (p_Var2 == (_Rb_tree_node_base *)(param_1 + 0x24)) {
    return;
  }
  __mutex = (pthread_mutex_t *)(p_Var2 + 0x60);
  if (__mutex != (pthread_mutex_t *)0x0) {
    do {
      iVar8 = pthread_mutex_lock(__mutex);
      if (iVar8 != 0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_system_error(iVar8);
      }
      iVar6 = *(int *)(p_Var2 + 0x90);
      iVar5 = *(int *)(p_Var2 + 0xa0);
      iVar8 = *(int *)(p_Var2 + 0x98);
      iVar9 = *(int *)(p_Var2 + 0x94);
      iVar7 = *(int *)(p_Var2 + 0x84);
      iVar4 = *(int *)(p_Var2 + 0x8c);
      std::condition_variable::notify_all();
      pthread_mutex_unlock(__mutex);
      if (500 < (uint)((iVar9 - iVar8 >> 2) + ((iVar5 - iVar6 >> 2) + -1) * 0x80 +
                      (iVar4 - iVar7 >> 2))) {
        iVar8 = DAT_004d6a84 + 1;
        DAT_004d6a80 = DAT_004d6a80 + 1;
        if (0x3c < iVar8) {
          iVar8 = DAT_004d6a84 + -0x3b;
        }
        if (iVar8 == 1) {
          pcVar1 = local_32 + 2;
          local_24 = 0;
          local_28 = FUN_002501f4 + 1;
          DAT_004d6a84 = iVar8;
          FUN_0024f7da(pcVar1,
                       "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/sensor/internal/ordered_multi_queue.cc"
                       ,0xa6,0,DAT_004d6a80,FUN_002501f4 + 1,0);
          poVar3 = (ostream *)FUN_0024ffcc(pcVar1);
          std::__ostream_insert<char,std::char_traits<char>>(poVar3,"Queue waiting for data: ",0x18)
          ;
          local_32[0] = '(';
          poVar3 = std::__ostream_insert<char,std::char_traits<char>>(poVar3,local_32,1);
          poVar3 = (ostream *)std::ostream::operator<<(poVar3,*param_2);
          std::__ostream_insert<char,std::char_traits<char>>(poVar3,", ",2);
          poVar3 = std::__ostream_insert<char,std::char_traits<char>>
                             (poVar3,(char *)param_2[1],param_2[2]);
          local_32[1] = 0x29;
          std::__ostream_insert<char,std::char_traits<char>>(poVar3,local_32 + 1,1);
          FUN_0024ff84(pcVar1);
          return;
        }
        DAT_004d6a84 = iVar8;
        return;
      }
      p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var2);
      if ((_Rb_tree_node_base *)(param_1 + 0x24) == p_Var2) {
        return;
      }
      __mutex = (pthread_mutex_t *)(p_Var2 + 0x60);
    } while (__mutex != (pthread_mutex_t *)0x0);
  }
                    /* WARNING: Subroutine does not return */
  std::__throw_system_error(1);
}

