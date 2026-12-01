// rea decompile_all
// name: FUN_00210648
// address: 0x210648
// body: available
// range: 0x210648-0x210735 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x210732 to 0x19838 <EXTERNAL>::__cxa_end_cleanup (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00210648(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  _Rb_tree_node_base *p_Var1;
  undefined4 *puVar2;
  int *piVar3;
  ostream *poVar4;
  undefined4 uVar5;
  _Rb_tree_node_base *p_Var6;
  int iVar7;
  _Rb_tree_node_base *p_Var8;
  undefined4 uVar9;
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [4];
  _Rb_tree_node_base a_Stack_3c [4];
  _Rb_tree_node_base *local_38;
  _Rb_tree_node_base *local_34;
  
  iVar7 = 0;
  (**(code **)(**(int **)(param_1 + 0x1c0) + 0xc))(auStack_40,*(int **)(param_1 + 0x1c0));
  if (local_34 != a_Stack_3c) {
    do {
      iVar7 = iVar7 + *(int *)(local_34 + 0x2c);
      local_34 = (_Rb_tree_node_base *)std::_Rb_tree_increment(local_34);
    } while (local_34 != a_Stack_3c);
    if (iVar7 == 1) {
      if (local_38 != (_Rb_tree_node_base *)0x0) {
        p_Var8 = local_38;
        p_Var1 = a_Stack_3c;
        do {
          if (*(int *)(p_Var8 + 0x10) < 0) {
            p_Var6 = *(_Rb_tree_node_base **)(p_Var8 + 0xc);
          }
          else {
            p_Var6 = *(_Rb_tree_node_base **)(p_Var8 + 8);
            p_Var1 = p_Var8;
          }
          p_Var8 = p_Var6;
        } while (p_Var6 != (_Rb_tree_node_base *)0x0);
        for (; p_Var1 != a_Stack_3c; p_Var1 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var1))
        {
          p_Var8 = *(_Rb_tree_node_base **)(p_Var1 + 0x24);
          if (p_Var8 != p_Var1 + 0x1c) {
            uVar5 = *(undefined4 *)(p_Var8 + 0x10);
            uVar9 = *(undefined4 *)(p_Var1 + 0x10);
            puVar2 = operator_new(0xc);
            piVar3 = *(int **)(p_Var8 + 0x20);
            *puVar2 = uVar9;
            puVar2[1] = uVar5;
            iVar7 = *piVar3;
            puVar2[2] = p_Var8 + 0x20;
            iVar7 = (**(code **)(iVar7 + 0x28))(piVar3,param_2,param_3,param_4,param_5);
            operator_delete(puVar2);
            goto LAB_00210682;
          }
        }
      }
      FUN_002524a8(auStack_48,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/id.h"
                   ,0xab);
      poVar4 = (ostream *)FUN_0024ffcc(auStack_48);
      std::__ostream_insert<char,std::char_traits<char>>
                (poVar4,"Check failed: current_trajectory_ != end_trajectory_ ",0x35);
      FUN_002524ee(auStack_48);
      FUN_0003c440(auStack_40,local_38);
                    /* WARNING: Subroutine does not return */
      __cxa_end_cleanup();
    }
    iVar7 = 0;
  }
LAB_00210682:
  FUN_0003c440(auStack_40,local_38);
  return iVar7;
}

