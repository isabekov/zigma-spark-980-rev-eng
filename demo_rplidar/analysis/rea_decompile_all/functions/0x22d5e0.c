// rea decompile_all
// name: FUN_0022d5e0
// address: 0x22d5e0
// body: available
// range: 0x22d5e0-0x22d703 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_0022d5e0(undefined4 *param_1,int param_2,int param_3)

{
  _Rb_tree_node_base *p_Var1;
  int *piVar2;
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node_base *p_Var4;
  ostream *poVar5;
  code *pcVar6;
  _Rb_tree_node_base *p_Var7;
  int iVar8;
  _Rb_tree_node_base *local_58;
  _Rb_tree_node_base *local_54;
  _Rb_tree_node_base *local_50;
  _Rb_tree_node_base *local_4c;
  _Rb_tree_node_base *local_48;
  _Rb_tree_node_base *local_44;
  _Rb_tree_node_base *local_40;
  _Rb_tree_node_base *local_3c;
  _Rb_tree_node_base *local_38;
  
  piVar2 = *(int **)(*(int *)(param_2 + 4) + 0x224);
  *param_1 = 0;
  iVar8 = *piVar2;
  param_1[1] = 0;
  param_1[2] = 0;
  pcVar6 = *(code **)(iVar8 + 0x34);
  if (pcVar6 == (code *)&LAB_0022a9d8_1) {
    piVar2 = piVar2 + 0x20;
  }
  else {
    piVar2 = (int *)(*pcVar6)();
  }
  FUN_0022c03c(&local_4c,piVar2,param_3);
  FUN_0022c03c(&local_58,piVar2,param_3 + 1);
  p_Var1 = local_48;
  local_40 = local_4c;
  local_3c = local_48;
  local_38 = local_44;
  p_Var4 = local_4c;
  p_Var7 = local_44;
LAB_0022d650:
  if (p_Var1 == p_Var4 || local_58 == local_54) goto LAB_0022d6bc;
  do {
    if (local_58 == p_Var4) goto LAB_0022d6e6;
    while( true ) {
      local_4c = *(_Rb_tree_node_base **)(p_Var4 + 0x10);
      local_48 = *(_Rb_tree_node_base **)(p_Var7 + 0x10);
      piVar2 = (int *)param_1[1];
      local_44 = p_Var7 + 0x20;
      if (piVar2 == (int *)param_1[2]) {
        FUN_00228d38(param_1,&local_4c);
      }
      else {
        if (piVar2 != (int *)0x0) {
          *piVar2 = (int)local_4c;
          piVar2[1] = (int)local_48;
        }
        param_1[1] = piVar2 + 2;
      }
      p_Var3 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var7);
      p_Var7 = p_Var3;
      if (p_Var3 != p_Var4 + 0x1c) goto LAB_0022d650;
      do {
        p_Var4 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var4);
        p_Var7 = p_Var3;
        if (p_Var4 == p_Var1) goto LAB_0022d650;
        p_Var7 = *(_Rb_tree_node_base **)(p_Var4 + 0x24);
        p_Var3 = p_Var4 + 0x1c;
      } while (p_Var3 == p_Var7);
      if (p_Var1 != p_Var4 && local_58 != local_54) break;
LAB_0022d6bc:
      if (local_58 == p_Var4) {
        return param_1;
      }
      if (p_Var1 == p_Var4) {
        FUN_002524a8(&local_58,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/id.h"
                     ,0xab);
        poVar5 = (ostream *)FUN_0024ffcc(&local_58);
        std::__ostream_insert<char,std::char_traits<char>>
                  (poVar5,"Check failed: current_trajectory_ != end_trajectory_ ",0x35);
        FUN_002524ee(&local_58);
LAB_0022d6e6:
        if (local_50 == p_Var7) {
          return param_1;
        }
      }
    }
  } while( true );
}

