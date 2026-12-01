// rea decompile_all
// name: FUN_00235018
// address: 0x235018
// body: available
// range: 0x235018-0x235211 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00235018(int param_1,_Rb_tree_node_base *param_2,_Rb_tree_node_base **param_3)

{
  int iVar1;
  _Rb_tree_node_base *p_Var2;
  ostream *poVar3;
  int extraout_r1;
  _Rb_tree_node_base *p_Var4;
  int iVar5;
  int iVar6;
  _Rb_tree_node_base *p_Var7;
  undefined **ppuVar8;
  int iVar9;
  bool bVar10;
  int local_34;
  int local_30 [3];
  int local_24;
  _Rb_tree_node_base *local_20 [2];
  
  local_30[0] = *(int *)param_2;
  local_30[1] = 0;
  ppuVar8 = &__DT_PLTGOT;
  if ((local_30[0] < 0) &&
     (local_24 = FUN_001fd244(local_30,local_30 + 1,"id.trajectory_id >= 0"), local_24 != 0)) {
    FUN_002524ca(local_20,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/id.h"
                 ,0x119,&local_24);
    FUN_0024ffcc(local_20);
    goto LAB_00235158;
  }
  local_30[2] = *(int *)(param_2 + 4);
  local_24 = 0;
  if ((local_30[2] < 0) &&
     (local_34 = FUN_001fd244(local_30 + 2,&local_24,"GetIndex(id) >= 0"), local_34 != 0)) {
    FUN_002524ca(local_20,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/id.h"
                 ,0x11a,&local_34);
    FUN_0024ffcc(local_20);
    goto LAB_00235158;
  }
  iVar9 = param_1 + 4;
  if (*(int *)(param_1 + 8) != 0) {
    iVar1 = iVar9;
    iVar5 = *(int *)(param_1 + 8);
    do {
      if (*(int *)(iVar5 + 0x10) < *(int *)param_2) {
        iVar6 = *(int *)(iVar5 + 0xc);
      }
      else {
        iVar6 = *(int *)(iVar5 + 8);
        iVar1 = iVar5;
      }
      iVar5 = iVar6;
    } while (iVar6 != 0);
    bVar10 = iVar9 != iVar1;
    iVar9 = iVar1;
    if ((bVar10) && (*(int *)(iVar1 + 0x10) <= *(int *)param_2)) goto LAB_0023507c;
  }
  local_20[0] = param_2;
  iVar1 = FUN_00231a00(param_1,iVar9,local_20);
LAB_0023507c:
  do {
    *(undefined1 *)(iVar1 + 0x14) = 0;
    iVar9 = *(int *)(param_2 + 4);
    param_2 = operator_new(0x38);
    p_Var4 = *param_3;
    p_Var7 = param_3[1];
    *(int *)(param_2 + 0x10) = iVar9;
    *(_Rb_tree_node_base **)(param_2 + 0x18) = p_Var7;
    *(_Rb_tree_node_base **)(param_2 + 0x14) = p_Var4;
    if (p_Var7 != (_Rb_tree_node_base *)0x0) {
      if (ppuVar8[0x3bb] == (undefined *)0x0) {
        *(int *)(p_Var7 + 4) = *(int *)(p_Var7 + 4) + 1;
      }
      else {
        p_Var7 = p_Var7 + 4;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(p_Var7);
          bVar10 = (bool)hasExclusiveAccess(p_Var7);
        } while (!bVar10);
        *(int *)p_Var7 = *(int *)p_Var7 + 1;
        DataMemoryBarrier(0x1b);
      }
    }
    p_Var4 = param_3[4];
    *(undefined4 *)(param_2 + 0x20) = 0;
    *(undefined4 *)(param_2 + 0x24) = 0;
    *(undefined4 *)(param_2 + 0x30) = 0;
    *(_Rb_tree_node_base **)(param_2 + 0x28) = param_2 + 0x20;
    *(_Rb_tree_node_base **)(param_2 + 0x2c) = param_2 + 0x20;
    if (p_Var4 != (_Rb_tree_node_base *)0x0) {
      local_20[0] = param_2 + 0x1c;
      iVar9 = FUN_002349e4();
      *(int *)(param_2 + 0x24) = iVar9;
      for (iVar5 = iVar9; *(int *)(iVar5 + 8) != 0; iVar5 = *(int *)(iVar5 + 8)) {
      }
      *(int *)(param_2 + 0x28) = iVar5;
      for (; *(int *)(iVar9 + 0xc) != 0; iVar9 = *(int *)(iVar9 + 0xc)) {
      }
      p_Var4 = param_3[7];
      *(int *)(param_2 + 0x2c) = iVar9;
      *(_Rb_tree_node_base **)(param_2 + 0x30) = p_Var4;
    }
    p_Var4 = *(_Rb_tree_node_base **)(iVar1 + 0x20);
    p_Var7 = (_Rb_tree_node_base *)(iVar1 + 0x1c);
    *(_Rb_tree_node_base **)(param_2 + 0x34) = param_3[8];
    if (p_Var4 == (_Rb_tree_node_base *)0x0) {
      p_Var4 = p_Var7;
LAB_00235164:
      if (*(_Rb_tree_node_base **)(iVar1 + 0x24) == p_Var4) {
LAB_0023517c:
        if (p_Var4 == p_Var7) {
          bVar10 = true;
        }
        else if (*(int *)(param_2 + 0x10) < *(int *)(p_Var4 + 0x10)) {
          bVar10 = true;
        }
        else {
          bVar10 = false;
        }
        std::_Rb_tree_insert_and_rebalance(bVar10,param_2,p_Var4,p_Var7);
        *(int *)(iVar1 + 0x2c) = *(int *)(iVar1 + 0x2c) + 1;
        return;
      }
      iVar9 = std::_Rb_tree_decrement(p_Var4);
      ppuVar8 = *(undefined ***)(iVar9 + 0x10);
      if ((int)ppuVar8 < *(int *)(param_2 + 0x10)) {
LAB_00235178:
        if (p_Var4 != (_Rb_tree_node_base *)0x0) goto LAB_0023517c;
      }
    }
    else {
      iVar9 = *(int *)(param_2 + 0x10);
      while( true ) {
        ppuVar8 = *(undefined ***)(p_Var4 + 0x10);
        if (iVar9 < (int)ppuVar8) {
          p_Var2 = *(_Rb_tree_node_base **)(p_Var4 + 8);
        }
        else {
          p_Var2 = *(_Rb_tree_node_base **)(p_Var4 + 0xc);
        }
        if (p_Var2 == (_Rb_tree_node_base *)0x0) break;
        p_Var4 = p_Var2;
      }
      if (iVar9 < (int)ppuVar8) {
        goto LAB_00235164;
      }
      if ((int)ppuVar8 < iVar9) goto LAB_00235178;
    }
    FUN_0022c1b4(param_2 + 0x14);
    operator_delete(param_2);
    FUN_002524a8(local_20,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/id.h"
                 ,0x11d);
    poVar3 = (ostream *)FUN_0024ffcc(local_20);
    std::__ostream_insert<char,std::char_traits<char>>
              (poVar3,"Check failed: trajectory.data_.emplace(GetIndex(id), data).second ",0x42);
LAB_00235158:
    param_3 = local_20;
    FUN_002524ee(param_3);
    iVar1 = extraout_r1;
  } while( true );
}

