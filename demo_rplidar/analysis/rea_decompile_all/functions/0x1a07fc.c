// rea decompile_all
// name: FUN_001a07fc
// address: 0x1a07fc
// body: available
// range: 0x1a06f8-0x1a07f9 inclusive
// range: 0x1a07fc-0x1a081d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001a07fc(int *param_1,int param_2)

{
  int iVar1;
  _Rb_tree_node_base *p_Var2;
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node_base *p_Var4;
  uint uVar5;
  int iVar6;
  uint local_34;
  uint local_30;
  undefined4 local_2c [4];
  
  FUN_000f7db0();
  FUN_001a05a8(param_1,param_2 + 0x18);
  (**(code **)(*param_1 + 0xc))(param_1,&local_34);
  iVar1 = (**(code **)*param_1)(param_1);
  if (iVar1 != 0) {
    FUN_000efccc(param_2 + 0x38,*(undefined4 *)(param_2 + 0x40));
    p_Var3 = (_Rb_tree_node_base *)(param_2 + 0x3c);
    uVar5 = 0;
    *(undefined4 *)(param_2 + 0x40) = 0;
    *(undefined4 *)(param_2 + 0x4c) = 0;
    *(_Rb_tree_node_base **)(param_2 + 0x44) = p_Var3;
    *(_Rb_tree_node_base **)(param_2 + 0x48) = p_Var3;
    if (local_34 != 0) {
      while( true ) {
        local_30 = 0;
        local_2c[0] = 0;
        (**(code **)(*param_1 + 0xc))(param_1,&local_30);
        (**(code **)(*param_1 + 0xc))(param_1,local_2c);
        iVar1 = (**(code **)*param_1)(param_1);
        if (iVar1 == 0) break;
        p_Var4 = *(_Rb_tree_node_base **)(param_2 + 0x40);
        if (p_Var4 == (_Rb_tree_node_base *)0x0) {
          p_Var4 = p_Var3;
LAB_001a07a0:
          if (*(_Rb_tree_node_base **)(param_2 + 0x44) == p_Var4) {
LAB_001a07b8:
            if (p_Var3 != p_Var4) {
              if (local_30 < *(uint *)(p_Var4 + 0x10)) {
                iVar1 = 1;
              }
              else {
                iVar1 = 0;
              }
            }
            p_Var2 = operator_new(0x18);
            *(uint *)(p_Var2 + 0x10) = local_30;
            *(undefined4 *)(p_Var2 + 0x14) = local_2c[0];
            std::_Rb_tree_insert_and_rebalance(SUB41(iVar1,0),p_Var2,p_Var4,p_Var3);
            *(int *)(param_2 + 0x4c) = *(int *)(param_2 + 0x4c) + 1;
          }
          else {
            iVar6 = std::_Rb_tree_decrement(p_Var4);
            if (*(uint *)(iVar6 + 0x10) < local_30) goto LAB_001a07b4;
          }
        }
        else {
          while( true ) {
            if (local_30 < *(uint *)(p_Var4 + 0x10)) {
              p_Var2 = *(_Rb_tree_node_base **)(p_Var4 + 8);
              iVar6 = iVar1;
            }
            else {
              iVar6 = 0;
              p_Var2 = *(_Rb_tree_node_base **)(p_Var4 + 0xc);
            }
            if (p_Var2 == (_Rb_tree_node_base *)0x0) break;
            p_Var4 = p_Var2;
          }
          if (iVar6 != 0) {
            goto LAB_001a07a0;
          }
          if (*(uint *)(p_Var4 + 0x10) < local_30) {
LAB_001a07b4:
            if (p_Var4 != (_Rb_tree_node_base *)0x0) goto LAB_001a07b8;
          }
        }
        uVar5 = uVar5 + 1;
        if (local_34 <= uVar5) {
          return;
        }
      }
    }
  }
  return;
}

