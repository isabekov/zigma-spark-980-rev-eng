// rea decompile_all
// name: FUN_00231bf0
// address: 0x231bf0
// body: available
// range: 0x231bf0-0x231db9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00231d68) */
/* WARNING: Removing unreachable block (ram,0x00231d74) */

int FUN_00231bf0(int param_1,int *param_2)

{
  bool bVar1;
  void *pvVar2;
  void *pvVar3;
  int iVar4;
  _Rb_tree_node_base *p_Var5;
  void *pvVar6;
  _Rb_tree_node_base *p_Var7;
  _Rb_tree_node_base *p_Var8;
  void *pvVar9;
  int *piVar10;
  _Rb_tree_node_base *p_Var11;
  _Rb_tree_node_base *p_Var12;
  int *piVar13;
  void *pvVar14;
  _Rb_tree_node_base *local_34;
  int local_2c;
  
  p_Var7 = (_Rb_tree_node_base *)(param_1 + 4);
  local_34 = p_Var7;
  if (*(_Rb_tree_node_base **)(param_1 + 8) == (_Rb_tree_node_base *)0x0) {
    bVar1 = true;
  }
  else {
    iVar4 = *param_2;
    p_Var5 = *(_Rb_tree_node_base **)(param_1 + 8);
    do {
      while (p_Var11 = p_Var5, *(int *)(p_Var11 + 0x10) < iVar4) {
        p_Var12 = p_Var11 + 0xc;
        p_Var5 = *(_Rb_tree_node_base **)p_Var12;
        p_Var11 = local_34;
        if (*(_Rb_tree_node_base **)p_Var12 == (_Rb_tree_node_base *)0x0) goto LAB_00231c1e;
      }
      if (*(int *)(p_Var11 + 0x10) <= iVar4) {
        p_Var5 = *(_Rb_tree_node_base **)(p_Var11 + 8);
        p_Var12 = p_Var11;
        while (p_Var8 = *(_Rb_tree_node_base **)(p_Var11 + 0xc), p_Var5 != (_Rb_tree_node_base *)0x0
              ) {
          if (*(int *)(p_Var5 + 0x10) < iVar4) {
            p_Var5 = *(_Rb_tree_node_base **)(p_Var5 + 0xc);
          }
          else {
            p_Var5 = *(_Rb_tree_node_base **)(p_Var5 + 8);
            p_Var12 = p_Var5;
          }
        }
        while (p_Var8 != (_Rb_tree_node_base *)0x0) {
          if (iVar4 < *(int *)(p_Var8 + 0x10)) {
            p_Var8 = *(_Rb_tree_node_base **)(p_Var8 + 8);
            local_34 = p_Var8;
          }
          else {
            p_Var8 = *(_Rb_tree_node_base **)(p_Var8 + 0xc);
          }
        }
        local_2c = *(int *)(param_1 + 0x14);
        if (*(_Rb_tree_node_base **)(param_1 + 0xc) != p_Var12 || p_Var7 != local_34) {
          if (local_34 == p_Var12) {
            return 0;
          }
          do {
            p_Var5 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var12);
            pvVar6 = (void *)std::_Rb_tree_rebalance_for_erase(p_Var12,p_Var7);
            pvVar2 = *(void **)((int)pvVar6 + 0x20);
            while (pvVar2 != (void *)0x0) {
              FUN_00231924((int)pvVar6 + 0x18,*(undefined4 *)((int)pvVar2 + 0xc));
              pvVar9 = *(void **)((int)pvVar2 + 8);
              pvVar3 = *(void **)((int)pvVar2 + 0x24);
              while (pvVar3 != (void *)0x0) {
                FUN_0022c0cc((int)pvVar2 + 0x1c,*(undefined4 *)((int)pvVar3 + 0xc));
                pvVar14 = *(void **)((int)pvVar3 + 8);
                operator_delete(pvVar3);
                pvVar3 = pvVar14;
              }
              piVar13 = *(int **)((int)pvVar2 + 0x18);
              if (piVar13 != (int *)0x0) {
                piVar10 = piVar13 + 1;
                DataMemoryBarrier(0x1b);
                do {
                  ExclusiveAccess(piVar10);
                  iVar4 = *piVar10;
                  bVar1 = (bool)hasExclusiveAccess(piVar10);
                } while (!bVar1);
                *piVar10 = iVar4 + -1;
                DataMemoryBarrier(0x1b);
                if (iVar4 == 1) {
                  (**(code **)(*piVar13 + 8))(piVar13);
                  DataMemoryBarrier(0x1b);
                  piVar10 = piVar13 + 2;
                  do {
                    ExclusiveAccess(piVar10);
                    iVar4 = *piVar10;
                    bVar1 = (bool)hasExclusiveAccess(piVar10);
                  } while (!bVar1);
                  *piVar10 = iVar4 + -1;
                  DataMemoryBarrier(0x1b);
                  if (iVar4 == 1) {
                    (**(code **)(*piVar13 + 0xc))(piVar13);
                  }
                }
              }
              operator_delete(pvVar2);
              pvVar2 = pvVar9;
            }
            operator_delete(pvVar6);
            iVar4 = *(int *)(param_1 + 0x14) + -1;
            *(int *)(param_1 + 0x14) = iVar4;
            p_Var12 = p_Var5;
          } while (p_Var5 != local_34);
          return local_2c - iVar4;
        }
        goto LAB_00231c44;
      }
      p_Var5 = *(_Rb_tree_node_base **)(p_Var11 + 8);
      local_34 = p_Var11;
    } while (*(_Rb_tree_node_base **)(p_Var11 + 8) != (_Rb_tree_node_base *)0x0);
LAB_00231c1e:
    bVar1 = p_Var7 == p_Var11;
    local_34 = p_Var11;
  }
  local_2c = *(int *)(param_1 + 0x14);
  if (*(_Rb_tree_node_base **)(param_1 + 0xc) != local_34) {
    bVar1 = false;
  }
  if (!bVar1) {
    return 0;
  }
LAB_00231c44:
  FUN_00231af8(param_1);
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(_Rb_tree_node_base **)(param_1 + 0xc) = p_Var7;
  *(_Rb_tree_node_base **)(param_1 + 0x10) = p_Var7;
  return local_2c;
}

