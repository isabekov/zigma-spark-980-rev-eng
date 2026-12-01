// rea decompile_all
// name: FUN_0009d2e4
// address: 0x9d2e4
// body: available
// range: 0x9d2e4-0x9d367 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


_List_node_base * FUN_0009d2e4(int param_1,_List_node_base *param_2,int *param_3,int *param_4)

{
  _List_node_base *p_Var1;
  _List_node_base *p_Var2;
  int iVar3;
  _List_node_base *p_Var4;
  _List_node_base *local_24;
  _List_node_base *local_20;
  int local_1c;
  
  local_1c = 0;
  if (param_3 != param_4) {
    local_24 = (_List_node_base *)&local_24;
    local_20 = (_List_node_base *)&local_24;
    do {
      p_Var2 = operator_new(0x10);
      iVar3 = param_3[3];
      *(int *)(p_Var2 + 8) = param_3[2];
      *(int *)(p_Var2 + 0xc) = iVar3;
      std::__detail::_List_node_base::_M_hook(p_Var2);
      p_Var2 = local_24;
      param_3 = (int *)*param_3;
      local_1c = local_1c + 1;
    } while (param_3 != param_4);
    if (local_24 != (_List_node_base *)&local_24) {
      std::__detail::_List_node_base::_M_transfer(param_2,local_24);
      iVar3 = local_1c;
      local_1c = 0;
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + iVar3;
      p_Var1 = local_24;
      while (param_2 = p_Var2, p_Var1 != (_List_node_base *)&local_24) {
        p_Var4 = *(_List_node_base **)p_Var1;
        operator_delete(p_Var1);
        p_Var1 = p_Var4;
      }
    }
  }
  return param_2;
}

