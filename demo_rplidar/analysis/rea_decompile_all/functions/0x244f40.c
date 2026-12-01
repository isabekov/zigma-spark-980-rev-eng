// rea decompile_all
// name: FUN_00244f40
// address: 0x244f40
// body: available
// range: 0x244f40-0x2450f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00244f40(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  _Rb_tree_node_base *p_Var2;
  undefined4 uVar3;
  ostream *poVar4;
  undefined4 uVar5;
  int extraout_r1;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  _Rb_tree_node_base *p_Var10;
  int iVar11;
  _Rb_tree_node_base *p_Var12;
  undefined4 uVar13;
  _Rb_tree_node_base *p_Var14;
  bool bVar15;
  undefined8 uVar16;
  undefined4 local_3c;
  int local_38;
  int local_34;
  undefined4 local_30;
  int local_2c;
  int *local_28 [2];
  
  local_38 = *param_2;
  local_3c = 0;
  if ((local_38 < 0) &&
     (local_2c = FUN_001fd244(&local_38,&local_3c,"id.trajectory_id >= 0"), local_2c != 0)) {
    FUN_002524ca(local_28,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/id.h"
                 ,0x119,&local_2c);
    FUN_0024ffcc(local_28);
    goto LAB_0024504a;
  }
  local_2c = param_2[1];
  local_30 = 0;
  if ((local_2c < 0) &&
     (local_34 = FUN_001fd244(&local_2c,&local_30,"GetIndex(id) >= 0"), local_34 != 0)) {
    FUN_002524ca(local_28,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/id.h"
                 ,0x11a,&local_34);
    FUN_0024ffcc(local_28);
    goto LAB_0024504a;
  }
  iVar11 = param_1 + 0x6c;
  if (*(int *)(param_1 + 0x70) != 0) {
    iVar1 = iVar11;
    iVar7 = *(int *)(param_1 + 0x70);
    do {
      if (*(int *)(iVar7 + 0x10) < *param_2) {
        iVar8 = *(int *)(iVar7 + 0xc);
      }
      else {
        iVar8 = *(int *)(iVar7 + 8);
        iVar1 = iVar7;
      }
      iVar7 = iVar8;
    } while (iVar8 != 0);
    bVar15 = iVar11 != iVar1;
    iVar11 = iVar1;
    if ((bVar15) && (*(int *)(iVar1 + 0x10) <= *param_2)) goto LAB_00244fa2;
  }
  local_28[0] = param_2;
  iVar1 = FUN_00244dd4(param_1 + 0x68,iVar11,local_28);
LAB_00244fa2:
  do {
    *(undefined1 *)(iVar1 + 0x14) = 0;
    p_Var14 = (_Rb_tree_node_base *)(iVar1 + 0x1c);
    param_2 = (int *)param_2[1];
    p_Var2 = operator_new(0x90);
    uVar13 = param_3[1];
    uVar3 = param_3[4];
    uVar5 = param_3[5];
    uVar6 = param_3[6];
    uVar9 = param_3[7];
    *(undefined4 *)(p_Var2 + 0x20) = *param_3;
    *(undefined4 *)(p_Var2 + 0x24) = uVar13;
    *(int **)(p_Var2 + 0x10) = param_2;
    *(undefined4 *)(p_Var2 + 0x30) = uVar3;
    *(undefined4 *)(p_Var2 + 0x34) = uVar5;
    *(undefined4 *)(p_Var2 + 0x38) = uVar6;
    *(undefined4 *)(p_Var2 + 0x3c) = uVar9;
    uVar3 = param_3[0xc];
    uVar5 = param_3[0xd];
    uVar6 = param_3[0xe];
    uVar9 = param_3[0xf];
    *(undefined8 *)(p_Var2 + 0x40) = *(undefined8 *)(param_3 + 8);
    uVar16 = *(undefined8 *)(param_3 + 0x10);
    *(undefined4 *)(p_Var2 + 0x50) = uVar3;
    *(undefined4 *)(p_Var2 + 0x54) = uVar5;
    *(undefined4 *)(p_Var2 + 0x58) = uVar6;
    *(undefined4 *)(p_Var2 + 0x5c) = uVar9;
    uVar3 = param_3[0x14];
    uVar5 = param_3[0x15];
    uVar6 = param_3[0x16];
    uVar9 = param_3[0x17];
    *(undefined8 *)(p_Var2 + 0x60) = uVar16;
    *(undefined4 *)(p_Var2 + 0x70) = uVar3;
    *(undefined4 *)(p_Var2 + 0x74) = uVar5;
    *(undefined4 *)(p_Var2 + 0x78) = uVar6;
    *(undefined4 *)(p_Var2 + 0x7c) = uVar9;
    uVar3 = param_3[0x19];
    uVar5 = param_3[0x1a];
    uVar6 = param_3[0x1b];
    p_Var12 = *(_Rb_tree_node_base **)(iVar1 + 0x20);
    *(undefined4 *)(p_Var2 + 0x80) = param_3[0x18];
    *(undefined4 *)(p_Var2 + 0x84) = uVar3;
    *(undefined4 *)(p_Var2 + 0x88) = uVar5;
    *(undefined4 *)(p_Var2 + 0x8c) = uVar6;
    if (p_Var12 == (_Rb_tree_node_base *)0x0) {
      p_Var12 = p_Var14;
LAB_00245056:
      if (p_Var12 == *(_Rb_tree_node_base **)(iVar1 + 0x24)) {
LAB_0024506c:
        if (p_Var14 == p_Var12) {
          bVar15 = true;
        }
        else if ((int)param_2 < *(int *)(p_Var12 + 0x10)) {
          bVar15 = true;
        }
        else {
          bVar15 = false;
        }
        std::_Rb_tree_insert_and_rebalance(bVar15,p_Var2,p_Var12,p_Var14);
        *(int *)(iVar1 + 0x2c) = *(int *)(iVar1 + 0x2c) + 1;
        return;
      }
      iVar11 = std::_Rb_tree_decrement(p_Var12);
      iVar11 = *(int *)(iVar11 + 0x10);
    }
    else {
      while( true ) {
        iVar11 = *(int *)(p_Var12 + 0x10);
        if ((int)param_2 < iVar11) {
          p_Var10 = *(_Rb_tree_node_base **)(p_Var12 + 8);
        }
        else {
          p_Var10 = *(_Rb_tree_node_base **)(p_Var12 + 0xc);
        }
        if (p_Var10 == (_Rb_tree_node_base *)0x0) break;
        p_Var12 = p_Var10;
      }
      if ((int)param_2 < iVar11) goto LAB_00245056;
    }
    if ((iVar11 < (int)param_2) && (p_Var12 != (_Rb_tree_node_base *)0x0)) goto LAB_0024506c;
    operator_delete(p_Var2);
    FUN_002524a8(local_28,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/id.h"
                 ,0x11d);
    poVar4 = (ostream *)FUN_0024ffcc(local_28);
    std::__ostream_insert<char,std::char_traits<char>>
              (poVar4,"Check failed: trajectory.data_.emplace(GetIndex(id), data).second ",0x42);
LAB_0024504a:
    FUN_002524ee(local_28);
    iVar1 = extraout_r1;
  } while( true );
}

