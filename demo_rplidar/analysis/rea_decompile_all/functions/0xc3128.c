// rea decompile_all
// name: FUN_000c3128
// address: 0xc3128
// body: available
// range: 0xc3128-0xc3249 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000c3128(undefined4 param_1,int *param_2)

{
  _Rb_tree_node_base *p_Var1;
  ostream *poVar2;
  int *piVar3;
  _Rb_tree_node_base *extraout_r3;
  _Rb_tree_node_base *p_Var4;
  _Rb_tree_node_base a_Stack_68 [8];
  _Rb_tree_node_base *local_60;
  _Rb_tree_node_base *local_5c;
  _Rb_tree_node_base *local_58;
  _Rb_tree_node_base *local_54;
  _Rb_tree_node_base *local_50;
  _Rb_tree_node_base *local_4c;
  undefined1 auStack_48 [8];
  code *local_40;
  undefined1 *local_3c;
  undefined1 auStack_38 [8];
  undefined4 local_30;
  
  if (*(code **)(*param_2 + 0x28) == (code *)&LAB_000260b0_1) {
    piVar3 = (int *)param_2[0x70];
  }
  else {
    piVar3 = (int *)(**(code **)(*param_2 + 0x28))(param_2);
  }
  (**(code **)(*piVar3 + 0xc))(auStack_38);
  FUN_00034668(&local_60,auStack_38,0);
  FUN_00034668(&local_54,auStack_38,0x7fffffff);
  p_Var4 = local_5c;
LAB_000c3174:
  p_Var1 = local_60;
LAB_000c3176:
  if (p_Var1 == p_Var4) goto LAB_000c31dc;
  do {
    p_Var4 = local_54;
    if (local_54 == local_50) goto LAB_000c3204;
    if (local_54 == p_Var1) goto LAB_000c3238;
    while( true ) {
      while( true ) {
        local_3c = &LAB_000accec_1;
        local_40 = FUN_000accf4 + 1;
        (**(code **)(**(int **)(local_58 + 0x20) + 0x20))(*(int **)(local_58 + 0x20),auStack_48);
        if (local_40 != (code *)0x0) {
          (*local_40)(auStack_48,auStack_48,3);
        }
        p_Var4 = local_5c;
        p_Var1 = local_60;
        if (local_60 != local_5c) break;
        FUN_002524a8(auStack_48,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/cross_build/am580/buildroot/include/cartographer/mapping/id.h"
                     ,0xb6);
        poVar2 = (ostream *)FUN_0024ffcc(auStack_48);
        std::__ostream_insert<char,std::char_traits<char>>
                  (poVar2,"Check failed: current_trajectory_ != end_trajectory_ ",0x35);
        FUN_002524ee(auStack_48);
LAB_000c3238:
        if (local_58 == local_4c) goto LAB_000c3208;
      }
      local_58 = (_Rb_tree_node_base *)std::_Rb_tree_increment(local_58);
      if (local_58 != p_Var1 + 0x1c) goto LAB_000c3176;
      do {
        p_Var1 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var1);
        local_60 = p_Var1;
        if (p_Var4 == p_Var1) goto LAB_000c3174;
        local_58 = *(_Rb_tree_node_base **)(p_Var1 + 0x24);
      } while (local_58 == p_Var1 + 0x1c);
      if (p_Var1 != p_Var4) break;
LAB_000c31dc:
      if (p_Var1 == local_54) goto LAB_000c3208;
      FUN_002524a8(a_Stack_68,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/cross_build/am580/buildroot/include/cartographer/mapping/id.h"
                   ,0xab);
      poVar2 = (ostream *)FUN_0024ffcc(a_Stack_68);
      std::__ostream_insert<char,std::char_traits<char>>
                (poVar2,"Check failed: current_trajectory_ != end_trajectory_ ",0x35);
      FUN_002524ee(a_Stack_68);
      p_Var4 = extraout_r3;
      p_Var1 = a_Stack_68;
LAB_000c3204:
      if (p_Var4 == p_Var1) {
LAB_000c3208:
        FUN_0003c440(auStack_38,local_30);
        return;
      }
    }
  } while( true );
}

