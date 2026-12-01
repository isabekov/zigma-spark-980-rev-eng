// rea decompile_all
// name: FUN_00071d4c
// address: 0x71d4c
// body: available
// range: 0x71d4c-0x71e07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00071d4c(_List_node_base *param_1,int *param_2,int *param_3)

{
  _List_node_base *p_Var1;
  int iVar2;
  _List_node_base *p_Var3;
  int *piVar4;
  _List_node_base *local_24;
  _List_node_base *local_20;
  int local_1c;
  
  p_Var3 = *(_List_node_base **)param_1;
  p_Var1 = p_Var3;
  piVar4 = param_2;
  if (param_2 != param_3 && param_1 != p_Var3) {
    do {
      param_2 = (int *)*piVar4;
      iVar2 = piVar4[3];
      p_Var3 = *(_List_node_base **)p_Var1;
      *(int *)(p_Var1 + 8) = piVar4[2];
      *(int *)(p_Var1 + 0xc) = iVar2;
      p_Var1 = p_Var3;
      piVar4 = param_2;
    } while (param_1 != p_Var3 && param_2 != param_3);
  }
  if (param_3 == param_2) {
    if (param_1 != p_Var3) {
      do {
        p_Var1 = *(_List_node_base **)p_Var3;
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
        std::__detail::_List_node_base::_M_unhook();
        operator_delete(p_Var3);
        p_Var3 = p_Var1;
      } while (param_1 != p_Var1);
    }
  }
  else {
    local_1c = 0;
    local_24 = (_List_node_base *)&local_24;
    local_20 = (_List_node_base *)&local_24;
    do {
      p_Var1 = operator_new(0x10);
      iVar2 = param_2[3];
      *(int *)(p_Var1 + 8) = param_2[2];
      *(int *)(p_Var1 + 0xc) = iVar2;
      std::__detail::_List_node_base::_M_hook(p_Var1);
      param_2 = (int *)*param_2;
      local_1c = local_1c + 1;
    } while (param_3 != param_2);
    if (local_24 != (_List_node_base *)&local_24) {
      std::__detail::_List_node_base::_M_transfer(param_1,local_24);
      iVar2 = local_1c;
      local_1c = 0;
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + iVar2;
      p_Var1 = local_24;
      while (p_Var1 != (_List_node_base *)&local_24) {
        p_Var3 = *(_List_node_base **)p_Var1;
        operator_delete(p_Var1);
        p_Var1 = p_Var3;
      }
    }
  }
  return;
}

