// rea decompile_all
// name: FUN_00215d64
// address: 0x215d64
// body: available
// range: 0x215d64-0x215eb7 inclusive
// range: 0x215ec2-0x215ed1 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x215ece to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00215e92) */
/* WARNING: Removing unreachable block (ram,0x00215eac) */
/* WARNING: Removing unreachable block (ram,0x00215e9e) */

undefined4 * FUN_00215d64(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  ostream *poVar2;
  int *piVar3;
  _Rb_tree_node_base *p_Var4;
  uint *puVar6;
  uint uVar5;
  undefined4 uVar7;
  _Rb_tree_node_base *p_Var8;
  bool bVar9;
  int local_3c;
  int local_38;
  char local_34;
  uint local_30;
  int iStack_2c;
  
  local_30 = 0;
  iStack_2c = -0x80000000;
  local_3c = param_3;
  FUN_00215cb8(&local_38,param_2 + 8,&local_3c,&local_30);
  if (local_34 != '\0') {
    p_Var4 = *(_Rb_tree_node_base **)(param_2 + 0x2c);
    p_Var8 = (_Rb_tree_node_base *)(param_2 + 0x24);
    if (p_Var8 != p_Var4) {
      do {
        while (*(int *)(p_Var4 + 0x10) == local_3c) {
          iVar1 = pthread_mutex_lock((pthread_mutex_t *)(p_Var4 + 0x60));
          if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
            std::__throw_system_error(iVar1);
          }
          if (*(undefined4 **)(p_Var4 + 0x94) == *(undefined4 **)(p_Var4 + 0x84)) {
            std::condition_variable::notify_all();
            piVar3 = (int *)0x0;
          }
          else {
            piVar3 = (int *)**(undefined4 **)(p_Var4 + 0x84);
            std::condition_variable::notify_all();
          }
          pthread_mutex_unlock((pthread_mutex_t *)(p_Var4 + 0x60));
          (**(code **)(*piVar3 + 8))(&local_30);
          iVar1 = *(int *)(local_38 + 0x1c);
          bVar9 = *(uint *)(local_38 + 0x18) < local_30;
          if ((int)((iVar1 - iStack_2c) - (uint)bVar9) < 0 ==
              (SBORROW4(iVar1,iStack_2c) != SBORROW4(iVar1 - iStack_2c,(uint)bVar9))) {
            puVar6 = (uint *)(local_38 + 0x18);
          }
          else {
            puVar6 = &local_30;
          }
          uVar5 = puVar6[1];
          *(uint *)(local_38 + 0x18) = *puVar6;
          *(uint *)(local_38 + 0x1c) = uVar5;
          p_Var4 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var4);
          if (p_Var8 == p_Var4) goto LAB_00215e36;
        }
        p_Var4 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var4);
      } while (p_Var8 != p_Var4);
    }
LAB_00215e36:
    FUN_0024f8a8(&local_30,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/sensor/internal/ordered_multi_queue.cc"
                 ,0xb7);
    poVar2 = (ostream *)FUN_0024ffcc(&local_30);
    std::__ostream_insert<char,std::char_traits<char>>
              (poVar2,"All sensor data for trajectory ",0x1f);
    poVar2 = (ostream *)std::ostream::operator<<(poVar2,local_3c);
    std::__ostream_insert<char,std::char_traits<char>>(poVar2," is available starting at \'",0x1b);
    poVar2 = (ostream *)FUN_00201f14(poVar2);
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,"\'.",2);
    FUN_0024ff84(&local_30);
  }
  uVar7 = *(undefined4 *)(local_38 + 0x1c);
  *param_1 = *(undefined4 *)(local_38 + 0x18);
  param_1[1] = uVar7;
  return param_1;
}

