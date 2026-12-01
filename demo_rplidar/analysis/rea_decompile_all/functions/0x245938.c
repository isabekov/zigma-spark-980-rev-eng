// rea decompile_all
// name: FUN_00245938
// address: 0x245938
// body: available
// range: 0x245938-0x245acb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00245938(int param_1,int param_2,undefined4 *param_3)

{
  undefined8 uVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  _Rb_tree_node_base *p_Var5;
  ostream *poVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  _Rb_tree_node_base *p_Var12;
  int iVar13;
  char cVar14;
  _Rb_tree_node_base *p_Var15;
  _Rb_tree_node_base *p_Var16;
  bool bVar17;
  int local_38;
  int local_34;
  undefined4 local_30;
  int local_2c;
  undefined1 *local_28 [2];
  
  uVar3 = *param_3;
  uVar7 = param_3[1];
  uVar9 = param_3[2];
  uVar10 = param_3[3];
  uVar1 = *(undefined8 *)(param_3 + 4);
  local_30 = 0;
  local_38 = param_2;
  local_2c = param_2;
  if ((param_2 < 0) &&
     (local_34 = FUN_001fd244(&local_2c,&local_30,"trajectory_id >= 0"), local_34 != 0)) {
    FUN_002524ca(local_28,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/id.h"
                 ,0x108,&local_34);
    FUN_0024ffcc(local_28);
    goto LAB_00245a9e;
  }
  iVar13 = param_1 + 0x84;
  if (*(int *)(param_1 + 0x88) == 0) {
LAB_0024599e:
    local_28[0] = (undefined1 *)&local_38;
    iVar4 = FUN_002455f4(param_1 + 0x80,iVar13,local_28);
  }
  else {
    iVar4 = iVar13;
    iVar8 = *(int *)(param_1 + 0x88);
    do {
      if (*(int *)(iVar8 + 0x10) < local_38) {
        iVar11 = *(int *)(iVar8 + 0xc);
      }
      else {
        iVar11 = *(int *)(iVar8 + 8);
        iVar4 = iVar8;
      }
      iVar8 = iVar11;
    } while (iVar11 != 0);
    bVar17 = iVar13 == iVar4;
    iVar13 = iVar4;
    if ((bVar17) || (local_38 < *(int *)(iVar4 + 0x10))) goto LAB_0024599e;
  }
  cVar14 = *(char *)(iVar4 + 0x14);
  if (cVar14 == '\0') {
    do {
      FUN_002524a8(local_28,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/id.h"
                   ,0x10a);
      poVar6 = (ostream *)FUN_0024ffcc(local_28);
      std::__ostream_insert<char,std::char_traits<char>>
                (poVar6,"Check failed: trajectory.can_append_ ",0x25);
LAB_00245a9e:
      FUN_002524ee(local_28);
    } while( true );
  }
  p_Var15 = (_Rb_tree_node_base *)(iVar4 + 0x1c);
  iVar13 = 0;
  if (*(int *)(iVar4 + 0x2c) != 0) {
    iVar13 = std::_Rb_tree_decrement(p_Var15);
    iVar13 = *(int *)(iVar13 + 0x10) + 1;
  }
  p_Var5 = operator_new(0x40);
  p_Var16 = *(_Rb_tree_node_base **)(iVar4 + 0x20);
  *(int *)(p_Var5 + 0x10) = iVar13;
  *(undefined4 *)(p_Var5 + 0x20) = uVar3;
  *(undefined4 *)(p_Var5 + 0x24) = uVar7;
  *(undefined4 *)(p_Var5 + 0x28) = uVar9;
  *(undefined4 *)(p_Var5 + 0x2c) = uVar10;
  *(undefined8 *)(p_Var5 + 0x30) = uVar1;
  if (p_Var16 == (_Rb_tree_node_base *)0x0) {
    p_Var16 = p_Var15;
LAB_00245a2a:
    if (p_Var16 == *(_Rb_tree_node_base **)(iVar4 + 0x24)) goto LAB_00245a40;
    iVar8 = std::_Rb_tree_decrement(p_Var16);
    iVar8 = *(int *)(iVar8 + 0x10);
  }
  else {
    while( true ) {
      iVar8 = *(int *)(p_Var16 + 0x10);
      if (iVar13 < iVar8) {
        p_Var12 = *(_Rb_tree_node_base **)(p_Var16 + 8);
        cVar2 = cVar14;
      }
      else {
        p_Var12 = *(_Rb_tree_node_base **)(p_Var16 + 0xc);
        cVar2 = '\0';
      }
      if (p_Var12 == (_Rb_tree_node_base *)0x0) break;
      p_Var16 = p_Var12;
    }
    if (cVar2 != '\0') goto LAB_00245a2a;
  }
  if ((iVar13 <= iVar8) || (p_Var16 == (_Rb_tree_node_base *)0x0)) {
    operator_delete(p_Var5);
    return;
  }
LAB_00245a40:
  if (p_Var15 != p_Var16) {
    if (iVar13 < *(int *)(p_Var16 + 0x10)) {
      cVar14 = true;
    }
    else {
      cVar14 = false;
    }
  }
  std::_Rb_tree_insert_and_rebalance((bool)cVar14,p_Var5,p_Var16,p_Var15);
  *(int *)(iVar4 + 0x2c) = *(int *)(iVar4 + 0x2c) + 1;
  return;
}

