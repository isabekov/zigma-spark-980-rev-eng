// rea decompile_all
// name: FUN_0022ce10
// address: 0x22ce10
// body: available
// range: 0x22ce10-0x22d093 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0022ce10(int param_1,int param_2)

{
  bool bVar1;
  _Rb_tree_node_base *p_Var2;
  int iVar3;
  ostream *poVar4;
  _Rb_tree_node_base *extraout_r2;
  _Rb_tree_node_base *p_Var5;
  undefined4 uVar6;
  _Rb_tree_node_base *p_Var7;
  _Rb_tree_node_base *unaff_r8;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  float fVar11;
  float fVar12;
  undefined1 *local_94;
  undefined1 auStack_8c [8];
  undefined1 auStack_84 [8];
  int local_7c;
  int local_78;
  undefined1 local_74;
  _Rb_tree_node_base *local_70;
  _Rb_tree_node_base *local_6c;
  _Rb_tree_node_base *local_68;
  _Rb_tree_node_base *local_64;
  _Rb_tree_node_base *local_60;
  _Rb_tree_node_base *local_5c;
  undefined1 auStack_58 [4];
  undefined4 local_54;
  _Rb_tree_node_base *local_50;
  _Rb_tree_node_base *local_4c;
  _Rb_tree_node_base *local_48;
  int local_44;
  
  local_7c = param_2 + 0x120;
  local_78 = param_2 + 0x150;
  local_50 = (_Rb_tree_node_base *)0x0;
  local_54 = 0;
  local_44 = 0;
  local_74 = 0;
  local_4c = (_Rb_tree_node_base *)&local_54;
  local_48 = (_Rb_tree_node_base *)&local_54;
  FUN_0022b028(&local_78);
  local_74 = 1;
  FUN_0022ca94(&local_70,param_2 + 0x544,0);
  FUN_0022ca94(&local_64,param_2 + 0x544,0x7fffffff);
  p_Var2 = local_70;
  p_Var7 = local_6c;
LAB_0022ce72:
  if (p_Var7 == p_Var2) goto LAB_0022cfaa;
LAB_0022ce7a:
  if (local_60 == local_64) {
    if (local_60 != p_Var2) goto LAB_0022ce8a;
  }
  else if ((local_64 != p_Var2) || (local_68 != local_5c)) {
LAB_0022ce8a:
    p_Var7 = *(_Rb_tree_node_base **)(local_68 + 0x10);
    uVar6 = *(undefined4 *)(local_68 + 0x28);
    uVar8 = *(undefined4 *)(local_68 + 0x2c);
    for (fVar12 = *(float *)(local_68 + 0x30); 3.1415927 < fVar12; fVar12 = fVar12 - 6.2831855) {
    }
    for (; fVar12 < -3.1415927; fVar12 = fVar12 + 6.2831855) {
    }
    uVar10 = *(undefined4 *)(local_68 + 0x1c);
    uVar9 = *(undefined4 *)(local_68 + 0x20);
    for (fVar11 = *(float *)(local_68 + 0x24); 3.1415927 < fVar11; fVar11 = fVar11 - 6.2831855) {
    }
    for (; fVar11 < -3.1415927; fVar11 = fVar11 + 6.2831855) {
    }
    unaff_r8 = operator_new(0x2c);
    *(_Rb_tree_node_base **)(unaff_r8 + 0x10) = p_Var7;
    *(undefined4 *)(unaff_r8 + 0x14) = uVar6;
    *(undefined4 *)(unaff_r8 + 0x18) = uVar8;
    *(float *)(unaff_r8 + 0x1c) = fVar12;
    *(undefined4 *)(unaff_r8 + 0x20) = uVar10;
    *(undefined4 *)(unaff_r8 + 0x24) = uVar9;
    *(float *)(unaff_r8 + 0x28) = fVar11;
    p_Var2 = local_50;
    if (local_50 == (_Rb_tree_node_base *)0x0) {
      p_Var2 = (_Rb_tree_node_base *)&local_54;
    }
    else {
      while( true ) {
        iVar3 = *(int *)(p_Var2 + 0x10);
        if ((int)p_Var7 < iVar3) {
          p_Var5 = *(_Rb_tree_node_base **)(p_Var2 + 8);
        }
        else {
          p_Var5 = *(_Rb_tree_node_base **)(p_Var2 + 0xc);
        }
        if (p_Var5 == (_Rb_tree_node_base *)0x0) break;
        p_Var2 = p_Var5;
      }
      if ((int)p_Var7 >= iVar3) {
        if (iVar3 < (int)p_Var7) goto LAB_0022cfe8;
        goto LAB_0022cf66;
      }
    }
    do {
      if (local_4c == p_Var2) {
LAB_0022cfec:
        if (p_Var2 == (_Rb_tree_node_base *)&local_54) {
          bVar1 = true;
        }
        else if ((int)p_Var7 < *(int *)(p_Var2 + 0x10)) {
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
        std::_Rb_tree_insert_and_rebalance(bVar1,unaff_r8,p_Var2,(_Rb_tree_node_base *)&local_54);
        local_44 = local_44 + 1;
        if (local_70 != local_6c) goto LAB_0022cf74;
LAB_0022d014:
        p_Var7 = local_6c;
        local_94 = auStack_84;
        FUN_002524a8(local_94,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/id.h"
                     ,0xb6);
        poVar4 = (ostream *)FUN_0024ffcc(local_94);
        std::__ostream_insert<char,std::char_traits<char>>
                  (poVar4,"Check failed: current_trajectory_ != end_trajectory_ ",0x35);
      }
      else {
        iVar3 = std::_Rb_tree_decrement(p_Var2);
        if (*(int *)(iVar3 + 0x10) < (int)p_Var7) {
LAB_0022cfe8:
          if (p_Var2 != (_Rb_tree_node_base *)0x0) goto LAB_0022cfec;
        }
LAB_0022cf66:
        operator_delete(unaff_r8);
        if (local_70 == local_6c) goto LAB_0022d014;
LAB_0022cf74:
        p_Var7 = local_6c;
        p_Var2 = local_70;
        local_68 = (_Rb_tree_node_base *)std::_Rb_tree_increment(local_68);
        if (local_68 != p_Var2 + 0x1c) goto LAB_0022ce72;
        while( true ) {
          p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var2);
          local_70 = p_Var2;
          if (p_Var7 == p_Var2) break;
          local_68 = *(_Rb_tree_node_base **)(p_Var2 + 0x24);
          if (local_68 != p_Var2 + 0x1c) goto LAB_0022ce72;
        }
        if (p_Var7 != p_Var2) goto LAB_0022ce7a;
LAB_0022cfaa:
        if (p_Var7 == local_64) break;
        local_94 = auStack_8c;
        FUN_002524a8(local_94,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/id.h"
                     ,0xab);
        poVar4 = (ostream *)FUN_0024ffcc(local_94);
        std::__ostream_insert<char,std::char_traits<char>>
                  (poVar4,"Check failed: current_trajectory_ != end_trajectory_ ",0x35);
      }
      FUN_002524ee(local_94);
      p_Var2 = extraout_r2;
    } while( true );
  }
  iVar3 = param_1 + 4;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(int *)(param_1 + 0xc) = iVar3;
  *(int *)(param_1 + 0x10) = iVar3;
  if (local_50 != (_Rb_tree_node_base *)0x0) {
    *(_Rb_tree_node_base **)(param_1 + 8) = local_50;
    *(_Rb_tree_node_base **)(param_1 + 0xc) = local_4c;
    *(_Rb_tree_node_base **)(param_1 + 0x10) = local_48;
    *(int *)(local_50 + 4) = iVar3;
    local_50 = (_Rb_tree_node_base *)0x0;
    *(int *)(param_1 + 0x14) = local_44;
    local_44 = 0;
    local_4c = (_Rb_tree_node_base *)&local_54;
    local_48 = (_Rb_tree_node_base *)&local_54;
  }
  FUN_000294d0(&local_7c);
  FUN_000307f4(auStack_58,local_50);
  return param_1;
}

