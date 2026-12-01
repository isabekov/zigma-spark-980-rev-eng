// rea decompile_all
// name: FUN_0022bb8c
// address: 0x22bb8c
// body: available
// range: 0x22bb8c-0x22bbf1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_0022bb8c(int *param_1)

{
  _Rb_tree_node_base *p_Var1;
  ostream *poVar2;
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node_base *p_Var4;
  undefined1 auStack_18 [8];
  
  p_Var3 = (_Rb_tree_node_base *)*param_1;
  p_Var4 = (_Rb_tree_node_base *)param_1[1];
  if (p_Var4 == p_Var3) {
    FUN_002524a8(auStack_18,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/id.h"
                 ,0xb6);
    poVar2 = (ostream *)FUN_0024ffcc(auStack_18);
    std::__ostream_insert<char,std::char_traits<char>>
              (poVar2,"Check failed: current_trajectory_ != end_trajectory_ ",0x35);
    do {
      FUN_002524ee(auStack_18);
    } while( true );
  }
  p_Var1 = (_Rb_tree_node_base *)std::_Rb_tree_increment((_Rb_tree_node_base *)param_1[2]);
  param_1[2] = (int)p_Var1;
  if (p_Var1 == p_Var3 + 0x1c) {
    do {
      p_Var3 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var3);
      *param_1 = (int)p_Var3;
      if (p_Var4 == p_Var3) {
        return param_1;
      }
      p_Var1 = *(_Rb_tree_node_base **)(p_Var3 + 0x24);
      param_1[2] = (int)p_Var1;
    } while (p_Var1 == p_Var3 + 0x1c);
  }
  return param_1;
}

