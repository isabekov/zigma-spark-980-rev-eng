// rea decompile_all
// name: FUN_002465d4
// address: 0x2465d4
// body: available
// range: 0x2465d4-0x246a05 inclusive
// range: 0x246a0c-0x246a35 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002465d4(int param_1,int param_2,int *param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  _Rb_tree_node_base *p_Var3;
  void *pvVar4;
  ostream *poVar5;
  _Rb_tree_node_base *p_Var6;
  _Rb_tree_node_base *p_Var7;
  _Rb_tree_node_base *p_Var8;
  _Rb_tree_node_base *p_Var9;
  int iVar10;
  int iVar11;
  _Rb_tree_node_base *extraout_r3;
  _Rb_tree_node_base *unaff_r6;
  _Rb_tree_node_base *unaff_r7;
  undefined4 uVar12;
  _Rb_tree_node_base *unaff_r9;
  _Rb_tree_node_base *p_Var13;
  _Rb_tree_node_base *unaff_r10;
  _Rb_tree_node_base *local_50;
  int local_4c;
  _Rb_tree_node_base *local_48;
  undefined4 local_44;
  uint local_40;
  int iStack_3c;
  uint local_38;
  int local_34;
  undefined1 auStack_30 [12];
  
  local_50 = (_Rb_tree_node_base *)*param_3;
  local_44 = 0;
  local_48 = local_50;
  if (((int)local_50 < 0) &&
     (local_38 = FUN_001fd244(&local_48,&local_44,"trajectory_id >= 0"), local_38 != 0)) {
    FUN_002524ca(auStack_30,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/sensor/map_by_time.h"
                 ,0x36,&local_38);
    FUN_0024ffcc(auStack_30);
    goto LAB_00246954;
  }
  unaff_r10 = local_50;
  unaff_r6 = (_Rb_tree_node_base *)(param_1 + 4);
  if (*(_Rb_tree_node_base **)(param_1 + 8) == (_Rb_tree_node_base *)0x0) {
    return;
  }
  p_Var3 = unaff_r6;
  p_Var13 = *(_Rb_tree_node_base **)(param_1 + 8);
  do {
    if (*(int *)(p_Var13 + 0x10) < (int)local_50) {
      p_Var7 = *(_Rb_tree_node_base **)(p_Var13 + 0xc);
    }
    else {
      p_Var7 = *(_Rb_tree_node_base **)(p_Var13 + 8);
      p_Var3 = p_Var13;
    }
    p_Var13 = p_Var7;
  } while (p_Var7 != (_Rb_tree_node_base *)0x0);
  if (unaff_r6 == p_Var3) {
    return;
  }
  if ((int)local_50 < *(int *)(p_Var3 + 0x10)) {
    return;
  }
  unaff_r7 = *(_Rb_tree_node_base **)(param_2 + 8);
  p_Var13 = (_Rb_tree_node_base *)(param_2 + 4);
  p_Var3 = (_Rb_tree_node_base *)0x0;
  unaff_r9 = p_Var13;
  if (unaff_r7 == (_Rb_tree_node_base *)0x0) goto LAB_0024695a;
  p_Var7 = p_Var13;
  p_Var3 = unaff_r7;
  do {
    if (*(int *)(p_Var3 + 0x10) < *param_3) {
      p_Var8 = *(_Rb_tree_node_base **)(p_Var3 + 0xc);
    }
    else {
      p_Var8 = *(_Rb_tree_node_base **)(p_Var3 + 8);
      p_Var7 = p_Var3;
    }
    p_Var3 = p_Var8;
  } while (p_Var8 != (_Rb_tree_node_base *)0x0);
  p_Var8 = (_Rb_tree_node_base *)0x0;
  if ((p_Var13 != p_Var7) && (*(int *)(p_Var7 + 0x10) <= *param_3)) {
    p_Var8 = p_Var7 + 0x1c;
    if (*(_Rb_tree_node_base **)(p_Var7 + 0x20) != (_Rb_tree_node_base *)0x0) {
      p_Var9 = *(_Rb_tree_node_base **)(p_Var7 + 0x20);
      p_Var3 = p_Var8;
      do {
        if (*(int *)(p_Var9 + 0x10) < param_3[1]) {
          p_Var6 = *(_Rb_tree_node_base **)(p_Var9 + 0xc);
        }
        else {
          p_Var6 = *(_Rb_tree_node_base **)(p_Var9 + 8);
          p_Var3 = p_Var9;
        }
        p_Var9 = p_Var6;
      } while (p_Var6 != (_Rb_tree_node_base *)0x0);
      if ((p_Var8 != p_Var3) && (*(int *)(p_Var3 + 0x10) <= param_3[1])) goto LAB_00246684;
    }
  }
  p_Var3 = p_Var8;
  p_Var7 = p_Var13;
LAB_00246684:
  p_Var8 = unaff_r7;
  do {
    if (*(int *)(p_Var8 + 0x10) == 0x7fffffff) {
      p_Var9 = *(_Rb_tree_node_base **)(p_Var8 + 8);
      unaff_r9 = p_Var8;
    }
    else {
      p_Var9 = *(_Rb_tree_node_base **)(p_Var8 + 0xc);
    }
    p_Var8 = p_Var9;
  } while (p_Var9 != (_Rb_tree_node_base *)0x0);
  if (unaff_r9 == p_Var13) {
    if (p_Var7 == p_Var13) goto LAB_0024697a;
  }
  else {
    while (*(_Rb_tree_node_base **)(unaff_r9 + 0x24) == unaff_r9 + 0x1c) {
      unaff_r9 = (_Rb_tree_node_base *)std::_Rb_tree_increment(unaff_r9);
      if (p_Var13 == unaff_r9) {
        if (p_Var7 != p_Var13) goto LAB_002466ca;
        goto LAB_0024697a;
      }
    }
    if (p_Var7 == p_Var13) goto LAB_00246960;
    if ((unaff_r9 == p_Var7) && (p_Var3 == *(_Rb_tree_node_base **)(unaff_r9 + 0x24)))
    goto LAB_0024697a;
  }
  if (unaff_r7 != (_Rb_tree_node_base *)0x0) goto LAB_002466ca;
LAB_002468da:
  p_Var8 = unaff_r10;
  if (p_Var13 != p_Var7) goto LAB_00246704;
LAB_002468e0:
  local_40 = 0;
  iStack_3c = -0x80000000;
  unaff_r9 = p_Var13;
  do {
    unaff_r10 = p_Var8;
    if (unaff_r9 == p_Var7) {
      FUN_002524a8(auStack_30,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/id.h"
                   ,0xb6);
      poVar5 = (ostream *)FUN_0024ffcc(auStack_30);
      std::__ostream_insert<char,std::char_traits<char>>
                (poVar5,"Check failed: current_trajectory_ != end_trajectory_ ",0x35);
    }
    else {
      p_Var3 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var3);
      p_Var13 = p_Var7 + 0x1c;
      if (p_Var7 + 0x1c == p_Var3) {
        do {
          p_Var3 = p_Var13;
          p_Var7 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var7);
          if (unaff_r9 == p_Var7) {
            p_Var13 = *(_Rb_tree_node_base **)(param_2 + 8);
            if (p_Var13 == (_Rb_tree_node_base *)0x0) goto LAB_00246900;
            p_Var7 = unaff_r9;
            goto LAB_00246790;
          }
          p_Var3 = *(_Rb_tree_node_base **)(p_Var7 + 0x24);
          p_Var13 = p_Var7 + 0x1c;
        } while (p_Var7 + 0x1c == p_Var3);
        p_Var13 = *(_Rb_tree_node_base **)(param_2 + 8);
        if (p_Var13 != (_Rb_tree_node_base *)0x0) goto LAB_00246790;
LAB_002467cc:
        uVar12 = *(undefined4 *)(p_Var7 + 0x10);
        unaff_r9 = *(_Rb_tree_node_base **)(p_Var3 + 0x10);
        puVar2 = operator_new(0xc);
        local_38 = *(uint *)(p_Var3 + 0x20);
        local_34 = *(int *)(p_Var3 + 0x24);
        unaff_r7 = p_Var3 + 0x20;
        *puVar2 = uVar12;
        puVar2[2] = unaff_r7;
        puVar2[1] = unaff_r9;
        operator_delete(puVar2);
      }
      else {
        p_Var13 = *(_Rb_tree_node_base **)(param_2 + 8);
        if (p_Var13 == (_Rb_tree_node_base *)0x0) goto LAB_002467cc;
LAB_00246790:
        p_Var8 = unaff_r9;
        do {
          if ((int)local_50 < *(int *)(p_Var13 + 0x10)) {
            p_Var9 = *(_Rb_tree_node_base **)(p_Var13 + 8);
            p_Var8 = p_Var13;
          }
          else {
            p_Var9 = *(_Rb_tree_node_base **)(p_Var13 + 0xc);
          }
          p_Var13 = p_Var9;
        } while (p_Var9 != (_Rb_tree_node_base *)0x0);
        if (unaff_r9 == p_Var8) {
LAB_002467c6:
          if (unaff_r9 != p_Var7) goto LAB_002467cc;
        }
        else {
          p_Var13 = *(_Rb_tree_node_base **)(p_Var8 + 0x24);
          if (p_Var8 + 0x1c == p_Var13) {
            do {
              p_Var8 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var8);
              if (unaff_r9 == p_Var8) goto LAB_002467c6;
              p_Var13 = *(_Rb_tree_node_base **)(p_Var8 + 0x24);
            } while (p_Var8 + 0x1c == p_Var13);
          }
          if (unaff_r9 == p_Var7) {
            if (unaff_r9 != p_Var8) {
              FUN_002524a8(auStack_30,
                           "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/id.h"
                           ,0xab);
              poVar5 = (ostream *)FUN_0024ffcc(auStack_30);
              std::__ostream_insert<char,std::char_traits<char>>
                        (poVar5,"Check failed: current_trajectory_ != end_trajectory_ ",0x35);
              goto LAB_00246954;
            }
          }
          else if ((p_Var8 != p_Var7) || (p_Var13 != p_Var3)) goto LAB_002467cc;
        }
LAB_00246900:
        local_38 = 0xffffffff;
        local_34 = 0x7fffffff;
      }
      if (((int)((iStack_3c - local_34) - (uint)(local_40 < local_38)) < 0 !=
           (SBORROW4(iStack_3c,local_34) !=
           SBORROW4(iStack_3c - local_34,(uint)(local_40 < local_38)))) ||
         (local_4c = FUN_00211adc(&local_40,&local_38,"gap_start < gap_end"), local_4c == 0)) {
        if (*(_Rb_tree_node_base **)(param_1 + 8) == (_Rb_tree_node_base *)0x0) goto LAB_00246826;
        p_Var13 = *(_Rb_tree_node_base **)(param_1 + 8);
        p_Var3 = unaff_r6;
        do {
          if (*(int *)(p_Var13 + 0x10) < (int)local_50) {
            p_Var7 = *(_Rb_tree_node_base **)(p_Var13 + 0xc);
          }
          else {
            p_Var7 = *(_Rb_tree_node_base **)(p_Var13 + 8);
            p_Var3 = p_Var13;
          }
          p_Var13 = p_Var7;
        } while (p_Var7 != (_Rb_tree_node_base *)0x0);
        if ((unaff_r6 == p_Var3) || ((int)local_50 < *(int *)(p_Var3 + 0x10))) {
LAB_00246826:
          std::__throw_out_of_range("map::at");
        }
        iVar11 = iStack_3c;
        uVar1 = local_40;
        p_Var13 = *(_Rb_tree_node_base **)(p_Var3 + 0x1c);
        p_Var7 = p_Var3 + 0x18;
        if (p_Var13 == (_Rb_tree_node_base *)0x0) {
          return;
        }
        p_Var9 = p_Var13;
        p_Var8 = p_Var7;
        do {
          iVar10 = *(int *)(p_Var9 + 0x14);
          if ((int)((iVar10 - iStack_3c) - (uint)(*(uint *)(p_Var9 + 0x10) < local_40)) < 0 ==
              (SBORROW4(iVar10,iStack_3c) !=
              SBORROW4(iVar10 - iStack_3c,(uint)(*(uint *)(p_Var9 + 0x10) < local_40)))) {
            p_Var6 = *(_Rb_tree_node_base **)(p_Var9 + 8);
            p_Var8 = p_Var9;
          }
          else {
            p_Var6 = *(_Rb_tree_node_base **)(p_Var9 + 0xc);
          }
          p_Var9 = p_Var6;
        } while (p_Var6 != (_Rb_tree_node_base *)0x0);
        p_Var9 = p_Var7;
        do {
          iVar10 = *(int *)(p_Var13 + 0x14);
          if ((int)((local_34 - iVar10) - (uint)(local_38 < *(uint *)(p_Var13 + 0x10))) < 0 ==
              (SBORROW4(local_34,iVar10) !=
              SBORROW4(local_34 - iVar10,(uint)(local_38 < *(uint *)(p_Var13 + 0x10))))) {
            p_Var6 = *(_Rb_tree_node_base **)(p_Var13 + 0xc);
          }
          else {
            p_Var6 = *(_Rb_tree_node_base **)(p_Var13 + 8);
            p_Var9 = p_Var13;
          }
          p_Var13 = p_Var6;
        } while (p_Var6 != (_Rb_tree_node_base *)0x0);
        if (p_Var9 == p_Var8) {
          return;
        }
        if ((local_34 != 0x7fffffff || local_38 != 0xffffffff) &&
           (p_Var9 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var9), p_Var8 == p_Var9)) {
          return;
        }
        if (iVar11 != -0x80000000 || uVar1 != 0) {
          p_Var8 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var8);
          if (p_Var9 == p_Var8) {
            iVar11 = *(int *)(p_Var3 + 0x28);
            goto LAB_002468ca;
          }
        }
        do {
          p_Var13 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var8);
          pvVar4 = (void *)std::_Rb_tree_rebalance_for_erase(p_Var8,p_Var7);
          operator_delete(pvVar4);
          iVar11 = *(int *)(p_Var3 + 0x28) + -1;
          *(int *)(p_Var3 + 0x28) = iVar11;
          p_Var8 = p_Var13;
        } while (p_Var13 != p_Var9);
LAB_002468ca:
        if (iVar11 == 0) {
          FUN_002464cc(param_1,&local_50);
          return;
        }
        return;
      }
      FUN_002524ca(auStack_30,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/sensor/map_by_time.h"
                   ,0x48,&local_4c);
      FUN_0024ffcc(auStack_30);
    }
LAB_00246954:
    while( true ) {
      FUN_002524ee(auStack_30);
      p_Var3 = extraout_r3;
LAB_0024695a:
      p_Var7 = unaff_r9;
      p_Var13 = unaff_r9;
LAB_00246960:
      if (p_Var13 != unaff_r9) break;
LAB_0024697a:
      FUN_002524a8(auStack_30,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/sensor/map_by_time.h"
                   ,0x3f);
      poVar5 = (ostream *)FUN_0024ffcc(auStack_30);
      std::__ostream_insert<char,std::char_traits<char>>
                (poVar5,"Check failed: node_it != nodes.end() ",0x25);
      unaff_r9 = p_Var13;
    }
    if (unaff_r7 == (_Rb_tree_node_base *)0x0) goto LAB_002468da;
LAB_002466ca:
    p_Var8 = p_Var13;
    p_Var9 = unaff_r7;
    do {
      if (*(int *)(p_Var9 + 0x10) < (int)unaff_r10) {
        unaff_r7 = *(_Rb_tree_node_base **)(p_Var9 + 0xc);
      }
      else {
        unaff_r7 = *(_Rb_tree_node_base **)(p_Var9 + 8);
        p_Var8 = p_Var9;
      }
      p_Var9 = unaff_r7;
    } while (unaff_r7 != (_Rb_tree_node_base *)0x0);
    while( true ) {
      if (p_Var13 == p_Var8) goto LAB_002468da;
      if (*(_Rb_tree_node_base **)(p_Var8 + 0x24) != p_Var8 + 0x1c) break;
      p_Var8 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var8);
    }
    if (p_Var13 == p_Var7) {
      p_Var8 = p_Var13;
    }
    else if (p_Var8 == p_Var7) {
      if (*(_Rb_tree_node_base **)(p_Var8 + 0x24) == p_Var3) goto LAB_002468e0;
    }
    else {
LAB_00246704:
      p_Var8 = p_Var7;
    }
    p_Var9 = p_Var3;
    while ((p_Var8 == p_Var13 || (p_Var9 == *(_Rb_tree_node_base **)(p_Var8 + 0x24)))) {
      p_Var8 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var8);
      p_Var9 = p_Var8 + 0x1c;
    }
    iVar11 = std::_Rb_tree_decrement(p_Var9);
    unaff_r7 = *(_Rb_tree_node_base **)(iVar11 + 0x10);
    p_Var8 = *(_Rb_tree_node_base **)(p_Var8 + 0x10);
    puVar2 = operator_new(0xc);
    local_40 = *(uint *)(iVar11 + 0x20);
    iStack_3c = *(int *)(iVar11 + 0x24);
    *puVar2 = p_Var8;
    puVar2[1] = unaff_r7;
    puVar2[2] = iVar11 + 0x20;
    operator_delete(puVar2);
    unaff_r9 = p_Var13;
  } while( true );
}

