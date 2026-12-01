// rea decompile_all
// name: FUN_00232500
// address: 0x232500
// body: available
// range: 0x232500-0x2329d9 inclusive
// range: 0x232a0e-0x232a13 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00232500(int param_1,_Rb_tree_node_base *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  ostream *poVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  _Rb_tree_node_base *p_Var8;
  _Rb_tree_node_base *p_Var9;
  _Rb_tree_node_base *p_Var10;
  _Rb_tree_node_base *p_Var11;
  _Rb_tree_node_base **pp_Var12;
  _Rb_tree_node_base *unaff_r5;
  _Rb_tree_node_base *unaff_r6;
  _Rb_tree_node_base *unaff_r8;
  _Rb_tree_node_base *unaff_r10;
  _Rb_tree_node_base *local_9c;
  undefined4 *local_90;
  _Rb_tree_node_base *ap_Stack_84 [2];
  _Rb_tree_node_base a_Stack_7c [8];
  undefined1 auStack_74 [8];
  _Rb_tree_node_base *ap_Stack_6c [2];
  _Rb_tree_node_base *local_64;
  _Rb_tree_node_base *local_60;
  _Rb_tree_node_base *local_5c;
  _Rb_tree_node_base a_Stack_58 [4];
  undefined4 local_54;
  undefined4 local_50;
  undefined4 *local_4c;
  undefined4 *local_48;
  undefined4 local_44;
  _Rb_tree_node_base a_Stack_40 [4];
  undefined4 local_3c;
  undefined4 local_38;
  _Rb_tree_node_base *local_34;
  _Rb_tree_node_base *local_30;
  undefined4 local_2c;
  
  iVar1 = FUN_0022b7c0(*(int *)(param_1 + 4) + 0x52c);
  if (*(int *)(iVar1 + 0x20) != 1) {
    unaff_r6 = a_Stack_40;
    FUN_002524a8(unaff_r6,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/2d/pose_graph_2d.cc"
                 ,0x3e9);
    poVar4 = (ostream *)FUN_0024ffcc(unaff_r6);
    std::__ostream_insert<char,std::char_traits<char>>
              (poVar4,
               "Check failed: parent_->submap_data_.at(submap_id).state == SubmapState::kFinished ",
               0x52);
    FUN_002524ee(unaff_r6);
    goto LAB_0023299a;
  }
  iVar1 = *(int *)(param_1 + 4);
  local_90 = &local_54;
  unaff_r8 = *(_Rb_tree_node_base **)(iVar1 + 0x524);
  local_50 = 0;
  local_54 = 0;
  local_44 = 0;
  unaff_r5 = a_Stack_58;
  local_4c = local_90;
  local_48 = local_90;
  if (*(_Rb_tree_node_base **)(iVar1 + 0x520) != unaff_r8) {
    p_Var10 = *(_Rb_tree_node_base **)(iVar1 + 0x520) + 8;
    unaff_r6 = a_Stack_7c;
    goto LAB_0023254e;
  }
  local_34 = (_Rb_tree_node_base *)&local_3c;
  local_3c = 0;
  local_38 = 0;
  p_Var9 = (_Rb_tree_node_base *)0x0;
  unaff_r10 = (_Rb_tree_node_base *)0x0;
  p_Var10 = (_Rb_tree_node_base *)0x0;
  local_2c = 0;
  local_30 = local_34;
LAB_00232672:
  local_9c = (_Rb_tree_node_base *)&local_3c;
  *(_Rb_tree_node_base **)(iVar1 + 0x520) = p_Var10;
  local_64 = (_Rb_tree_node_base *)0x0;
  *(_Rb_tree_node_base **)(iVar1 + 0x524) = unaff_r10;
  local_60 = (_Rb_tree_node_base *)0x0;
  *(_Rb_tree_node_base **)(iVar1 + 0x528) = p_Var9;
  local_5c = (_Rb_tree_node_base *)0x0;
  if (unaff_r8 != (_Rb_tree_node_base *)0x0) {
    operator_delete(unaff_r8);
    if (local_64 != (_Rb_tree_node_base *)0x0) {
      operator_delete(local_64);
    }
    iVar1 = *(int *)(param_1 + 4);
    unaff_r10 = *(_Rb_tree_node_base **)(iVar1 + 0x524);
    p_Var10 = *(_Rb_tree_node_base **)(iVar1 + 0x520);
  }
  p_Var9 = (_Rb_tree_node_base *)0x0;
  local_64 = (_Rb_tree_node_base *)0x0;
  local_60 = (_Rb_tree_node_base *)0x0;
  local_5c = (_Rb_tree_node_base *)0x0;
  if (unaff_r10 == p_Var10) {
    local_60 = (_Rb_tree_node_base *)0x0;
    unaff_r5 = (_Rb_tree_node_base *)0x0;
  }
  else {
    unaff_r6 = a_Stack_40;
    do {
      while( true ) {
        p_Var9 = (_Rb_tree_node_base *)FUN_0022c548(unaff_r6,p_Var10 + 8);
        if (local_9c == p_Var9) break;
LAB_002326c2:
        p_Var10 = p_Var10 + 0x70;
        if (unaff_r10 == p_Var10) goto LAB_00232744;
      }
      if (local_60 == local_5c) {
        FUN_0022d724(&local_64,p_Var10);
        goto LAB_002326c2;
      }
      if (local_60 != (_Rb_tree_node_base *)0x0) {
        uVar5 = *(undefined4 *)(p_Var10 + 4);
        *(undefined4 *)local_60 = *(undefined4 *)p_Var10;
        *(undefined4 *)((int)local_60 + 4) = uVar5;
        uVar5 = *(undefined4 *)(p_Var10 + 0xc);
        *(undefined4 *)((int)local_60 + 8) = *(undefined4 *)(p_Var10 + 8);
        *(undefined4 *)((int)local_60 + 0xc) = uVar5;
        uVar5 = *(undefined4 *)(p_Var10 + 0x14);
        uVar6 = *(undefined4 *)(p_Var10 + 0x18);
        uVar7 = *(undefined4 *)(p_Var10 + 0x1c);
        *(undefined4 *)((int)local_60 + 0x10) = *(undefined4 *)(p_Var10 + 0x10);
        *(undefined4 *)((int)local_60 + 0x14) = uVar5;
        *(undefined4 *)((int)local_60 + 0x18) = uVar6;
        *(undefined4 *)((int)local_60 + 0x1c) = uVar7;
        uVar5 = *(undefined4 *)(p_Var10 + 0x24);
        *(undefined4 *)((int)local_60 + 0x20) = *(undefined4 *)(p_Var10 + 0x20);
        *(undefined4 *)((int)local_60 + 0x24) = uVar5;
        uVar5 = *(undefined4 *)(p_Var10 + 0x34);
        uVar6 = *(undefined4 *)(p_Var10 + 0x38);
        uVar7 = *(undefined4 *)(p_Var10 + 0x3c);
        *(undefined4 *)((int)local_60 + 0x30) = *(undefined4 *)(p_Var10 + 0x30);
        *(undefined4 *)((int)local_60 + 0x34) = uVar5;
        *(undefined4 *)((int)local_60 + 0x38) = uVar6;
        *(undefined4 *)((int)local_60 + 0x3c) = uVar7;
        uVar5 = *(undefined4 *)(p_Var10 + 0x44);
        uVar6 = *(undefined4 *)(p_Var10 + 0x48);
        uVar7 = *(undefined4 *)(p_Var10 + 0x4c);
        *(undefined4 *)((int)local_60 + 0x40) = *(undefined4 *)(p_Var10 + 0x40);
        *(undefined4 *)((int)local_60 + 0x44) = uVar5;
        *(undefined4 *)((int)local_60 + 0x48) = uVar6;
        *(undefined4 *)((int)local_60 + 0x4c) = uVar7;
        uVar5 = *(undefined4 *)(p_Var10 + 0x60);
        uVar6 = *(undefined4 *)(p_Var10 + 0x54);
        *(undefined4 *)((int)local_60 + 0x50) = *(undefined4 *)(p_Var10 + 0x50);
        *(undefined4 *)((int)local_60 + 0x54) = uVar6;
        uVar6 = *(undefined4 *)(p_Var10 + 0x58);
        uVar7 = *(undefined4 *)(p_Var10 + 0x5c);
        *(undefined4 *)((int)local_60 + 0x60) = uVar5;
        *(undefined4 *)((int)local_60 + 0x58) = uVar6;
        *(undefined4 *)((int)local_60 + 0x5c) = uVar7;
      }
      p_Var10 = p_Var10 + 0x70;
      local_60 = (_Rb_tree_node_base *)((int)local_60 + 0x70);
    } while (unaff_r10 != p_Var10);
LAB_00232744:
    iVar1 = *(int *)(param_1 + 4);
    p_Var10 = *(_Rb_tree_node_base **)(iVar1 + 0x520);
    p_Var9 = local_5c;
    unaff_r5 = local_64;
    unaff_r8 = local_9c;
  }
  *(_Rb_tree_node_base **)(iVar1 + 0x520) = unaff_r5;
  local_64 = (_Rb_tree_node_base *)0x0;
  *(_Rb_tree_node_base **)(iVar1 + 0x524) = local_60;
  local_60 = (_Rb_tree_node_base *)0x0;
  *(_Rb_tree_node_base **)(iVar1 + 0x528) = p_Var9;
  local_5c = (_Rb_tree_node_base *)0x0;
  if (p_Var10 != (_Rb_tree_node_base *)0x0) {
    operator_delete(p_Var10);
    if (local_64 != (_Rb_tree_node_base *)0x0) {
      operator_delete(local_64);
    }
    iVar1 = *(int *)(param_1 + 4);
  }
  iVar1 = FUN_0022b7c0(iVar1 + 0x52c,param_2);
  if (*(int *)(iVar1 + 0x20) == 1) {
    unaff_r6 = (_Rb_tree_node_base *)(*(int *)(param_1 + 4) + 0x52c);
    unaff_r5 = (_Rb_tree_node_base *)FUN_0022c094(unaff_r6,param_2);
    unaff_r10 = unaff_r5 + 8;
    p_Var10 = *(_Rb_tree_node_base **)(unaff_r5 + 0xc);
    unaff_r8 = unaff_r10;
    if (*(_Rb_tree_node_base **)(unaff_r5 + 0xc) != (_Rb_tree_node_base *)0x0) {
      do {
        if (*(int *)(p_Var10 + 0x10) < *(int *)(param_2 + 4)) {
          p_Var9 = *(_Rb_tree_node_base **)(p_Var10 + 0xc);
        }
        else {
          p_Var9 = *(_Rb_tree_node_base **)(p_Var10 + 8);
          unaff_r8 = p_Var10;
        }
        p_Var10 = p_Var9;
      } while (p_Var9 != (_Rb_tree_node_base *)0x0);
      if ((unaff_r8 != unaff_r10) && (*(int *)(unaff_r8 + 0x10) <= *(int *)(param_2 + 4))) {
        p_Var10 = (_Rb_tree_node_base *)std::_Rb_tree_increment(unaff_r8);
        pp_Var12 = (_Rb_tree_node_base **)0x0;
        if (unaff_r10 == p_Var10) goto LAB_0023294e;
        goto LAB_002327d8;
      }
    }
    pp_Var12 = ap_Stack_6c;
    FUN_002524a8(pp_Var12,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/id.h"
                 ,0x124);
    poVar4 = (ostream *)FUN_0024ffcc(pp_Var12);
    std::__ostream_insert<char,std::char_traits<char>>
              (poVar4,"Check failed: it != trajectory.data_.end() ",0x2b);
  }
  else {
LAB_0023299a:
    pp_Var12 = ap_Stack_84;
    FUN_002524a8(pp_Var12,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/2d/pose_graph_2d.cc"
                 ,0x412);
    poVar4 = (ostream *)FUN_0024ffcc(pp_Var12);
    std::__ostream_insert<char,std::char_traits<char>>
              (poVar4,
               "Check failed: parent_->submap_data_.at(submap_id).state == SubmapState::kFinished ",
               0x52);
  }
LAB_00232948:
  FUN_002524ee(pp_Var12);
LAB_0023294e:
  *unaff_r5 = SUB41(pp_Var12,0);
LAB_002327d8:
  p_Var10 = (_Rb_tree_node_base *)std::_Rb_tree_rebalance_for_erase(unaff_r8,unaff_r10);
  FUN_0022c0cc(p_Var10 + 0x1c,*(undefined4 *)(p_Var10 + 0x24));
  if (*(int *)(p_Var10 + 0x18) != 0) {
    FUN_0002eee8();
  }
  operator_delete(p_Var10);
  iVar1 = *(int *)(unaff_r5 + 0x18);
  *(int *)(unaff_r5 + 0x18) = iVar1 + -1;
  if (iVar1 + -1 == 0) {
    FUN_00231bf0(unaff_r6,param_2);
  }
  FUN_00241af4(*(int *)(param_1 + 4) + 0x228,param_2);
  piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x224);
  (**(code **)(*piVar3 + 0x24))(piVar3,param_2);
  unaff_r5 = local_34;
  do {
    if (unaff_r5 == local_9c) {
      FUN_0022c0cc(a_Stack_40,local_38);
      FUN_0022c0cc(a_Stack_58,local_50);
      return;
    }
    unaff_r6 = *(_Rb_tree_node_base **)(param_1 + 4);
    unaff_r8 = unaff_r5 + 0x10;
    if (*(_Rb_tree_node_base **)(unaff_r6 + 0x54c) == (_Rb_tree_node_base *)0x0) {
LAB_0023285a:
      std::__throw_out_of_range("map::at");
      break;
    }
    p_Var9 = *(_Rb_tree_node_base **)(unaff_r6 + 0x54c);
    param_2 = unaff_r6 + 0x548;
    do {
      if (*(int *)(p_Var9 + 0x10) < *(int *)(unaff_r5 + 0x10)) {
        p_Var8 = *(_Rb_tree_node_base **)(p_Var9 + 0xc);
      }
      else {
        p_Var8 = *(_Rb_tree_node_base **)(p_Var9 + 8);
        param_2 = p_Var9;
      }
      p_Var9 = p_Var8;
    } while (p_Var8 != (_Rb_tree_node_base *)0x0);
    if ((param_2 == unaff_r6 + 0x548) || (*(int *)(unaff_r5 + 0x10) < *(int *)(param_2 + 0x10)))
    goto LAB_0023285a;
    p_Var10 = param_2 + 0x1c;
    if (*(_Rb_tree_node_base **)(param_2 + 0x20) == (_Rb_tree_node_base *)0x0) goto LAB_00232928;
    p_Var9 = *(_Rb_tree_node_base **)(param_2 + 0x20);
    unaff_r10 = p_Var10;
    do {
      if (*(int *)(p_Var9 + 0x10) < *(int *)(unaff_r5 + 0x14)) {
        p_Var8 = *(_Rb_tree_node_base **)(p_Var9 + 0xc);
      }
      else {
        p_Var8 = *(_Rb_tree_node_base **)(p_Var9 + 8);
        unaff_r10 = p_Var9;
      }
      p_Var9 = p_Var8;
    } while (p_Var8 != (_Rb_tree_node_base *)0x0);
    if ((unaff_r10 == p_Var10) || (*(int *)(unaff_r5 + 0x14) < *(int *)(unaff_r10 + 0x10)))
    goto LAB_00232928;
    p_Var9 = (_Rb_tree_node_base *)std::_Rb_tree_increment(unaff_r10);
    if (p_Var10 == p_Var9) {
      param_2[0x14] = (_Rb_tree_node_base)0x0;
    }
    p_Var10 = (_Rb_tree_node_base *)std::_Rb_tree_rebalance_for_erase(unaff_r10,p_Var10);
    if (*(int *)(p_Var10 + 0x18) != 0) {
      FUN_0002eee8();
    }
    operator_delete(p_Var10);
    iVar1 = *(int *)(param_2 + 0x2c);
    *(int *)(param_2 + 0x2c) = iVar1 + -1;
    if (iVar1 + -1 == 0) {
      FUN_00232358(unaff_r6 + 0x544,unaff_r8);
    }
    piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x224);
    (**(code **)(*piVar3 + 0x18))(piVar3,unaff_r8);
    unaff_r5 = (_Rb_tree_node_base *)std::_Rb_tree_increment(unaff_r5);
  } while( true );
LAB_00232862:
  if (*(int *)(p_Var10 + -4) == *(int *)(param_2 + 4)) goto LAB_00232544;
  do {
    FUN_0022c8a4(unaff_r6,unaff_r5,p_Var10);
    p_Var9 = p_Var10 + 0x68;
    p_Var10 = p_Var10 + 0x70;
    if (unaff_r8 == p_Var9) {
LAB_00232578:
      iVar1 = *(int *)(param_1 + 4);
      p_Var9 = (_Rb_tree_node_base *)0x0;
      local_34 = (_Rb_tree_node_base *)&local_3c;
      unaff_r8 = *(_Rb_tree_node_base **)(iVar1 + 0x524);
      p_Var8 = *(_Rb_tree_node_base **)(iVar1 + 0x520);
      local_3c = 0;
      local_64 = (_Rb_tree_node_base *)0x0;
      local_60 = (_Rb_tree_node_base *)0x0;
      local_5c = (_Rb_tree_node_base *)0x0;
      local_38 = 0;
      local_2c = 0;
      local_30 = local_34;
      if (p_Var8 == unaff_r8) {
        unaff_r10 = (_Rb_tree_node_base *)0x0;
        p_Var10 = (_Rb_tree_node_base *)0x0;
      }
      else {
        p_Var11 = p_Var8 + 8;
        do {
          p_Var10 = local_64;
          p_Var9 = local_5c;
          if ((*(int *)(p_Var11 + -8) == *(int *)param_2) &&
             (*(int *)(p_Var11 + -4) == *(int *)(param_2 + 4))) {
            unaff_r10 = local_60;
            if ((*(int *)(p_Var11 + 0x58) == 0) &&
               (puVar2 = (undefined4 *)FUN_0022c548(a_Stack_58,p_Var11), p_Var10 = local_64,
               unaff_r10 = local_60, p_Var9 = local_5c, local_90 == puVar2)) {
              FUN_0022c8a4(auStack_74,a_Stack_40,p_Var11);
              unaff_r6 = a_Stack_40;
              p_Var10 = local_64;
              unaff_r10 = local_60;
              p_Var9 = local_5c;
            }
          }
          else if (local_60 == local_5c) {
            FUN_0022d724(&local_64,p_Var8);
            unaff_r6 = a_Stack_40;
            p_Var10 = local_64;
            unaff_r10 = local_60;
            p_Var9 = local_5c;
          }
          else {
            if (local_60 != (_Rb_tree_node_base *)0x0) {
              uVar5 = *(undefined4 *)(p_Var11 + -4);
              *(undefined4 *)local_60 = *(undefined4 *)(p_Var11 + -8);
              *(undefined4 *)(local_60 + 4) = uVar5;
              uVar5 = *(undefined4 *)(p_Var11 + 4);
              *(undefined4 *)(local_60 + 8) = *(undefined4 *)p_Var11;
              *(undefined4 *)(local_60 + 0xc) = uVar5;
              uVar5 = *(undefined4 *)(p_Var11 + 0xc);
              uVar6 = *(undefined4 *)(p_Var11 + 0x10);
              uVar7 = *(undefined4 *)(p_Var11 + 0x14);
              *(undefined4 *)(local_60 + 0x10) = *(undefined4 *)(p_Var11 + 8);
              *(undefined4 *)(local_60 + 0x14) = uVar5;
              *(undefined4 *)(local_60 + 0x18) = uVar6;
              *(undefined4 *)(local_60 + 0x1c) = uVar7;
              uVar5 = *(undefined4 *)(p_Var11 + 0x1c);
              *(undefined4 *)(local_60 + 0x20) = *(undefined4 *)(p_Var11 + 0x18);
              *(undefined4 *)(local_60 + 0x24) = uVar5;
              uVar5 = *(undefined4 *)(p_Var11 + 0x2c);
              uVar6 = *(undefined4 *)(p_Var11 + 0x30);
              uVar7 = *(undefined4 *)(p_Var11 + 0x34);
              *(undefined4 *)(local_60 + 0x30) = *(undefined4 *)(p_Var11 + 0x28);
              *(undefined4 *)(local_60 + 0x34) = uVar5;
              *(undefined4 *)(local_60 + 0x38) = uVar6;
              *(undefined4 *)(local_60 + 0x3c) = uVar7;
              uVar5 = *(undefined4 *)(p_Var11 + 0x3c);
              uVar6 = *(undefined4 *)(p_Var11 + 0x40);
              uVar7 = *(undefined4 *)(p_Var11 + 0x44);
              *(undefined4 *)(local_60 + 0x40) = *(undefined4 *)(p_Var11 + 0x38);
              *(undefined4 *)(local_60 + 0x44) = uVar5;
              *(undefined4 *)(local_60 + 0x48) = uVar6;
              *(undefined4 *)(local_60 + 0x4c) = uVar7;
              uVar5 = *(undefined4 *)(p_Var11 + 0x58);
              uVar6 = *(undefined4 *)(p_Var11 + 0x4c);
              *(undefined4 *)(local_60 + 0x50) = *(undefined4 *)(p_Var11 + 0x48);
              *(undefined4 *)(local_60 + 0x54) = uVar6;
              uVar6 = *(undefined4 *)(p_Var11 + 0x50);
              uVar7 = *(undefined4 *)(p_Var11 + 0x54);
              *(undefined4 *)(local_60 + 0x60) = uVar5;
              *(undefined4 *)(local_60 + 0x58) = uVar6;
              *(undefined4 *)(local_60 + 0x5c) = uVar7;
            }
            unaff_r10 = local_60 + 0x70;
            unaff_r6 = unaff_r10;
          }
          p_Var11 = p_Var11 + 0x70;
          p_Var8 = p_Var8 + 0x70;
          local_64 = p_Var10;
          local_60 = unaff_r10;
          local_5c = p_Var9;
        } while (p_Var8 != unaff_r8);
        iVar1 = *(int *)(param_1 + 4);
        unaff_r8 = *(_Rb_tree_node_base **)(iVar1 + 0x520);
      }
      goto LAB_00232672;
    }
LAB_0023254e:
    while (*(int *)(p_Var10 + 0x58) != 0) {
LAB_00232544:
      p_Var9 = p_Var10 + 0x68;
      p_Var10 = p_Var10 + 0x70;
      if (unaff_r8 == p_Var9) goto LAB_00232578;
    }
  } while (*(int *)(p_Var10 + -8) != *(int *)param_2);
  goto LAB_00232862;
LAB_00232928:
  pp_Var12 = &local_64;
  FUN_002524a8(pp_Var12,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/id.h"
               ,0x124);
  poVar4 = (ostream *)FUN_0024ffcc(pp_Var12);
  std::__ostream_insert<char,std::char_traits<char>>
            (poVar4,"Check failed: it != trajectory.data_.end() ",0x2b);
  goto LAB_00232948;
}

