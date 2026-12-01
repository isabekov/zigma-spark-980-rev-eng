// rea decompile_all
// name: FUN_00245760
// address: 0x245760
// body: available
// range: 0x245760-0x245919 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00245760(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  _Rb_tree_node_base *p_Var2;
  int *piVar3;
  ostream *poVar4;
  int *piVar5;
  int extraout_r1;
  int *piVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  _Rb_tree_node_base *p_Var10;
  int **ppiVar11;
  int iVar12;
  _Rb_tree_node_base *p_Var13;
  int *piVar14;
  int *piVar15;
  _Rb_tree_node_base *p_Var16;
  bool bVar17;
  int *local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_44;
  int local_40;
  int local_3c;
  undefined4 local_38;
  int local_34;
  int *local_30 [3];
  
  local_60 = param_3[4];
  uStack_5c = param_3[5];
  local_40 = *param_2;
  local_70 = (int *)*param_3;
  uStack_6c = param_3[1];
  uStack_68 = param_3[2];
  uStack_64 = param_3[3];
  ppiVar11 = &local_70;
  local_44 = 0;
  if ((local_40 < 0) &&
     (local_34 = FUN_001fd244(&local_40,&local_44,"id.trajectory_id >= 0"), local_34 != 0)) {
    FUN_002524ca(local_30,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/id.h"
                 ,0x119,&local_34);
    FUN_0024ffcc(local_30);
    goto LAB_00245860;
  }
  local_34 = param_2[1];
  local_38 = 0;
  if ((local_34 < 0) &&
     (local_3c = FUN_001fd244(&local_34,&local_38,"GetIndex(id) >= 0"), local_3c != 0)) {
    FUN_002524ca(local_30,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/id.h"
                 ,0x11a,&local_3c);
    FUN_0024ffcc(local_30);
    goto LAB_00245860;
  }
  iVar12 = param_1 + 0x84;
  if (*(int *)(param_1 + 0x88) != 0) {
    iVar1 = iVar12;
    iVar7 = *(int *)(param_1 + 0x88);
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
    bVar17 = iVar12 != iVar1;
    iVar12 = iVar1;
    if ((bVar17) && (*(int *)(iVar1 + 0x10) <= *param_2)) goto LAB_002457e4;
  }
  local_30[0] = param_2;
  iVar1 = FUN_002455f4(param_1 + 0x80,iVar12,local_30);
LAB_002457e4:
  do {
    *(undefined1 *)(iVar1 + 0x14) = 0;
    p_Var13 = (_Rb_tree_node_base *)(iVar1 + 0x1c);
    param_2 = (int *)param_2[1];
    p_Var2 = operator_new(0x40);
    piVar3 = *ppiVar11;
    piVar5 = ppiVar11[1];
    piVar6 = ppiVar11[2];
    piVar9 = ppiVar11[3];
    p_Var16 = *(_Rb_tree_node_base **)(iVar1 + 0x20);
    piVar14 = ppiVar11[4];
    piVar15 = ppiVar11[5];
    *(int **)(p_Var2 + 0x10) = param_2;
    *(int **)(p_Var2 + 0x20) = piVar3;
    *(int **)(p_Var2 + 0x24) = piVar5;
    *(int **)(p_Var2 + 0x28) = piVar6;
    *(int **)(p_Var2 + 0x2c) = piVar9;
    *(int **)(p_Var2 + 0x30) = piVar14;
    *(int **)(p_Var2 + 0x34) = piVar15;
    if (p_Var16 == (_Rb_tree_node_base *)0x0) {
      p_Var16 = p_Var13;
LAB_0024586c:
      if (p_Var16 == *(_Rb_tree_node_base **)(iVar1 + 0x24)) {
LAB_00245882:
        if (p_Var13 == p_Var16) {
          bVar17 = true;
        }
        else if ((int)param_2 < *(int *)(p_Var16 + 0x10)) {
          bVar17 = true;
        }
        else {
          bVar17 = false;
        }
        std::_Rb_tree_insert_and_rebalance(bVar17,p_Var2,p_Var16,p_Var13);
        *(int *)(iVar1 + 0x2c) = *(int *)(iVar1 + 0x2c) + 1;
        return;
      }
      iVar12 = std::_Rb_tree_decrement(p_Var16);
      iVar12 = *(int *)(iVar12 + 0x10);
    }
    else {
      while( true ) {
        iVar12 = *(int *)(p_Var16 + 0x10);
        if ((int)param_2 < iVar12) {
          p_Var10 = *(_Rb_tree_node_base **)(p_Var16 + 8);
        }
        else {
          p_Var10 = *(_Rb_tree_node_base **)(p_Var16 + 0xc);
        }
        if (p_Var10 == (_Rb_tree_node_base *)0x0) break;
        p_Var16 = p_Var10;
      }
      if ((int)param_2 < iVar12) goto LAB_0024586c;
    }
    if ((iVar12 < (int)param_2) && (p_Var16 != (_Rb_tree_node_base *)0x0)) goto LAB_00245882;
    operator_delete(p_Var2);
    FUN_002524a8(local_30,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/id.h"
                 ,0x11d);
    poVar4 = (ostream *)FUN_0024ffcc(local_30);
    std::__ostream_insert<char,std::char_traits<char>>
              (poVar4,"Check failed: trajectory.data_.emplace(GetIndex(id), data).second ",0x42);
LAB_00245860:
    ppiVar11 = local_30;
    FUN_002524ee(ppiVar11);
    iVar1 = extraout_r1;
  } while( true );
}

