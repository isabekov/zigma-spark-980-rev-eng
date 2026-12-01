// rea decompile_all
// name: FUN_0023315c
// address: 0x23315c
// body: available
// range: 0x23315c-0x233345 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0023315c(int param_1,int *param_2,undefined4 param_3)

{
  bool bVar1;
  _Rb_tree_node_base *p_Var2;
  ostream *poVar3;
  _Rb_tree_node_base *p_Var4;
  _Rb_tree_node_base *p_Var5;
  _Rb_tree_node_base **pp_Var6;
  _Rb_tree_node_base *p_Var7;
  _Rb_tree_node_base *p_Var8;
  int iVar9;
  int iVar10;
  int local_54;
  int local_50 [3];
  undefined4 local_44;
  undefined1 auStack_40 [4];
  char local_3c;
  _Rb_tree_node_base *local_38 [2];
  _Rb_tree_node_base *local_30;
  _Rb_tree_node_base *local_2c;
  
  local_50[0] = *param_2;
  local_50[1] = 0;
  if ((local_50[0] < 0) &&
     (local_38[0] = (_Rb_tree_node_base *)
                    FUN_001fd244(local_50,local_50 + 1,"id.trajectory_id >= 0"),
     local_38[0] != (_Rb_tree_node_base *)0x0)) {
    pp_Var6 = &local_30;
    FUN_002524ca(pp_Var6,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/id.h"
                 ,0x119,local_38);
    FUN_0024ffcc(pp_Var6);
    goto LAB_002332d2;
  }
  local_50[2] = param_2[1];
  local_44 = 0;
  if (local_50[2] < 0) goto LAB_002332d8;
  do {
    p_Var8 = (_Rb_tree_node_base *)(param_1 + 4);
    p_Var4 = p_Var8;
    if (*(_Rb_tree_node_base **)(param_1 + 8) == (_Rb_tree_node_base *)0x0) {
LAB_002331ae:
      p_Var2 = operator_new(0x30);
      iVar9 = *param_2;
      *(undefined4 *)(p_Var2 + 0x14) = 0;
      *(int *)(p_Var2 + 0x10) = iVar9;
      *(undefined4 *)(p_Var2 + 0x18) = 0;
      *(undefined4 *)(p_Var2 + 0x1c) = 0;
      p_Var2[0x14] = (_Rb_tree_node_base)0x1;
      *(undefined4 *)(p_Var2 + 0x20) = 0;
      *(_Rb_tree_node_base **)(p_Var2 + 0x24) = p_Var2 + 0x1c;
      *(_Rb_tree_node_base **)(p_Var2 + 0x28) = p_Var2 + 0x1c;
      *(undefined4 *)(p_Var2 + 0x2c) = 0;
      if (p_Var8 == p_Var4) {
        if ((*(int *)(param_1 + 0x14) == 0) ||
           (p_Var5 = *(_Rb_tree_node_base **)(param_1 + 0x10), iVar9 <= *(int *)(p_Var5 + 0x10))) {
LAB_00233282:
          FUN_00231810(&local_30,param_1,p_Var2 + 0x10);
          p_Var5 = local_2c;
          p_Var7 = local_30;
          p_Var4 = local_30;
          if (local_2c == (_Rb_tree_node_base *)0x0) {
LAB_00233294:
            FUN_0003eb68(p_Var2 + 0x18,*(undefined4 *)(p_Var2 + 0x20));
            operator_delete(p_Var2);
            goto LAB_0023323c;
          }
        }
        else {
          p_Var7 = (_Rb_tree_node_base *)0x0;
        }
LAB_00233210:
        bVar1 = p_Var8 == p_Var5 || p_Var7 != (_Rb_tree_node_base *)0x0;
        p_Var4 = p_Var5;
        if (p_Var8 != p_Var5 && p_Var7 == (_Rb_tree_node_base *)0x0) {
          iVar10 = *(int *)(p_Var5 + 0x10);
          goto LAB_00233224;
        }
      }
      else {
        iVar10 = *(int *)(p_Var4 + 0x10);
        if (iVar9 < iVar10) {
          p_Var7 = p_Var4;
          if (*(_Rb_tree_node_base **)(param_1 + 0xc) == p_Var4) {
            p_Var5 = p_Var4;
          }
          else {
            p_Var5 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var4);
            if (iVar9 <= *(int *)(p_Var5 + 0x10)) goto LAB_00233282;
            if (*(int *)(p_Var5 + 0xc) == 0) {
              p_Var7 = (_Rb_tree_node_base *)0x0;
            }
            else {
              p_Var5 = p_Var4;
            }
          }
          goto LAB_00233210;
        }
        if (iVar9 <= iVar10) goto LAB_00233294;
        if (*(_Rb_tree_node_base **)(param_1 + 0x10) != p_Var4) {
          p_Var5 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var4);
          if (*(int *)(p_Var5 + 0x10) <= iVar9) goto LAB_00233282;
          if (*(int *)(p_Var4 + 0xc) != 0) {
            p_Var7 = p_Var5;
            goto LAB_00233210;
          }
        }
LAB_00233224:
        if (iVar9 < iVar10) {
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
      }
      std::_Rb_tree_insert_and_rebalance(bVar1,p_Var2,p_Var4,p_Var8);
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
      p_Var4 = p_Var2;
    }
    else {
      p_Var2 = *(_Rb_tree_node_base **)(param_1 + 8);
      do {
        if (*(int *)(p_Var2 + 0x10) < *param_2) {
          p_Var5 = *(_Rb_tree_node_base **)(p_Var2 + 0xc);
        }
        else {
          p_Var5 = *(_Rb_tree_node_base **)(p_Var2 + 8);
          p_Var4 = p_Var2;
        }
        p_Var2 = p_Var5;
      } while (p_Var5 != (_Rb_tree_node_base *)0x0);
      if (p_Var4 == p_Var8) goto LAB_002331ae;
      if (*param_2 < *(int *)(p_Var4 + 0x10)) goto LAB_002331ae;
    }
LAB_0023323c:
    local_54 = param_2[1];
    p_Var4[0x14] = (_Rb_tree_node_base)0x0;
    FUN_0022e8f4(auStack_40,p_Var4 + 0x18,&local_54,param_3);
    if (local_3c != '\0') {
      return;
    }
    pp_Var6 = local_38;
    FUN_002524a8(pp_Var6,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/id.h"
                 ,0x11d);
    poVar3 = (ostream *)FUN_0024ffcc(pp_Var6);
    std::__ostream_insert<char,std::char_traits<char>>
              (poVar3,"Check failed: trajectory.data_.emplace(GetIndex(id), data).second ",0x42);
LAB_002332d2:
    while( true ) {
      FUN_002524ee(pp_Var6);
LAB_002332d8:
      local_38[0] = (_Rb_tree_node_base *)FUN_001fd244(local_50 + 2,&local_44,"GetIndex(id) >= 0");
      if (local_38[0] == (_Rb_tree_node_base *)0x0) break;
      pp_Var6 = &local_30;
      FUN_002524ca(pp_Var6,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/id.h"
                   ,0x11a,local_38);
      FUN_0024ffcc(pp_Var6);
    }
  } while( true );
}

