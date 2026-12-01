// rea decompile_all
// name: FUN_001a6ac8
// address: 0x1a6ac8
// body: available
// range: 0x1a6ac8-0x1a6c8d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_001a6ac8(int *param_1,int param_2,_Rb_tree_node_base *param_3)

{
  _Rb_tree_node_base *p_Var1;
  _Rb_tree_node_base *p_Var2;
  int iVar3;
  _Rb_tree_node_base *p_Var4;
  _Rb_tree_node_base *p_Var5;
  bool bVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined **local_58;
  undefined4 local_54;
  _Rb_tree_node_base *local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined **local_44;
  undefined4 local_40;
  _Rb_tree_node_base *local_3c;
  undefined4 local_38;
  undefined4 local_34;
  
  p_Var2 = (_Rb_tree_node_base *)(param_2 + 4);
  if (*(_Rb_tree_node_base **)(param_2 + 8) == (_Rb_tree_node_base *)0x0) {
    p_Var5 = p_Var2;
LAB_001a6b6c:
    if (*(_Rb_tree_node_base **)(param_2 + 0xc) == p_Var5) goto LAB_001a6bea;
    p_Var1 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var5);
    p_Var4 = p_Var1 + 0x10;
  }
  else {
    p_Var5 = *(_Rb_tree_node_base **)(param_2 + 8);
    while( true ) {
      local_58 = &PTR_DAT_00465190;
      p_Var4 = p_Var5 + 0x10;
      local_54 = 0x8003000c;
      local_4c = 0;
      local_48 = 0;
      local_50 = param_3;
      uVar7 = FUN_0035c1c8(&local_58,0);
      local_44 = &PTR_DAT_00465190;
      local_40 = 0x8003000c;
      local_38 = 0;
      local_34 = 0;
      local_3c = p_Var4;
      uVar8 = FUN_0035c1c8(&local_44,0);
      bVar6 = (double)CONCAT44(extraout_s1_00,uVar8) <= (double)CONCAT44(extraout_s1,uVar7);
      if (bVar6) {
        p_Var1 = *(_Rb_tree_node_base **)(p_Var5 + 8);
      }
      else {
        p_Var1 = *(_Rb_tree_node_base **)(p_Var5 + 0xc);
      }
      if (p_Var1 == (_Rb_tree_node_base *)0x0) break;
      p_Var5 = p_Var1;
    }
    if (bVar6) goto LAB_001a6b6c;
    p_Var1 = p_Var5;
  }
  local_54 = 0x8003000c;
  local_4c = 0;
  local_48 = 0;
  local_58 = &PTR_DAT_00465190;
  local_50 = p_Var4;
  uVar7 = FUN_0035c1c8(&local_58,0);
  local_40 = 0x8003000c;
  local_38 = 0;
  local_34 = 0;
  local_44 = &PTR_DAT_00465190;
  local_3c = param_3;
  uVar8 = FUN_0035c1c8(&local_44,0);
  if ((double)CONCAT44(extraout_s1_02,uVar8) <= (double)CONCAT44(extraout_s1_01,uVar7)) {
    if (p_Var5 != (_Rb_tree_node_base *)0x0) {
LAB_001a6bea:
      if (p_Var2 == p_Var5) {
        bVar6 = true;
      }
      else {
        local_54 = 0x8003000c;
        local_4c = 0;
        local_48 = 0;
        local_58 = &PTR_DAT_00465190;
        local_50 = param_3;
        uVar7 = FUN_0035c1c8(&local_58,0);
        local_3c = p_Var5 + 0x10;
        local_40 = 0x8003000c;
        local_38 = 0;
        local_34 = 0;
        local_44 = &PTR_DAT_00465190;
        uVar8 = FUN_0035c1c8(&local_44,0);
        if ((double)CONCAT44(extraout_s1_04,uVar8) <= (double)CONCAT44(extraout_s1_03,uVar7)) {
          bVar6 = true;
        }
        else {
          bVar6 = false;
        }
      }
      p_Var4 = operator_new(0x1c);
      FUN_000bdfb4(p_Var4 + 0x10,param_3);
      std::_Rb_tree_insert_and_rebalance(bVar6,p_Var4,p_Var5,p_Var2);
      iVar3 = *(int *)(param_2 + 0x14);
      *param_1 = (int)p_Var4;
      *(undefined1 *)(param_1 + 1) = 1;
      *(int *)(param_2 + 0x14) = iVar3 + 1;
      return param_1;
    }
    p_Var1 = (_Rb_tree_node_base *)0x0;
  }
  *param_1 = (int)p_Var1;
  *(undefined1 *)(param_1 + 1) = 0;
  return param_1;
}

