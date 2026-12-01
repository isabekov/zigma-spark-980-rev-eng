// rea decompile_all
// name: FUN_001a01b0
// address: 0x1a01b0
// body: available
// range: 0x1a01b0-0x1a0299 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001a01b0(int *param_1,undefined4 *param_2)

{
  int iVar1;
  _Rb_tree_node_base *p_Var2;
  float __y;
  float fVar3;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  float fStack_1c;
  
  __y = (float)param_2[4];
  if (__y < 0.0) {
    fVar3 = -__y;
  }
  else {
    fVar3 = __y;
  }
  if (1e-06 <= fVar3) {
    __y = atan2f(__y,(float)param_2[2]);
  }
  else if ((float)param_2[2] < 0.0) {
    __y = 3.1415927 - __y;
  }
  fStack_1c = __y;
  (**(code **)(*param_1 + 0xc))(param_1,&fStack_1c);
  local_20 = *param_2;
  (**(code **)(*param_1 + 0xc))(param_1,&local_20);
  local_20 = param_2[1];
  (**(code **)(*param_1 + 0xc))(param_1,&local_20);
  FUN_0019ffc0(param_1,param_2 + 6);
  local_2c = param_2[0x13];
  (**(code **)(*param_1 + 0xc))(param_1,&local_2c);
  p_Var2 = (_Rb_tree_node_base *)param_2[0x11];
  if (p_Var2 != (_Rb_tree_node_base *)(param_2 + 0xf)) {
    while (iVar1 = (**(code **)*param_1)(param_1), iVar1 != 0) {
      local_28 = *(undefined4 *)(p_Var2 + 0x10);
      (**(code **)(*param_1 + 0xc))(param_1,&local_28);
      local_24 = *(undefined4 *)(p_Var2 + 0x14);
      (**(code **)(*param_1 + 0xc))(param_1,&local_24);
      p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var2);
      if (p_Var2 == (_Rb_tree_node_base *)(param_2 + 0xf)) {
        return;
      }
    }
  }
  return;
}

