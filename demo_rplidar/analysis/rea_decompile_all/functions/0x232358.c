// rea decompile_all
// name: FUN_00232358
// address: 0x232358
// body: available
// range: 0x232358-0x2324f5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x002324a4) */
/* WARNING: Removing unreachable block (ram,0x002324b0) */

int FUN_00232358(int param_1,int *param_2)

{
  bool bVar1;
  void *pvVar2;
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node_base *p_Var4;
  int iVar5;
  void *pvVar6;
  _Rb_tree_node_base *p_Var7;
  int *piVar8;
  _Rb_tree_node_base *p_Var9;
  _Rb_tree_node_base *p_Var10;
  int *piVar11;
  _Rb_tree_node_base *p_Var12;
  _Rb_tree_node_base *p_Var13;
  void *pvVar14;
  int local_2c;
  
  p_Var7 = (_Rb_tree_node_base *)(param_1 + 4);
  p_Var10 = *(_Rb_tree_node_base **)(param_1 + 8);
  if (p_Var10 == (_Rb_tree_node_base *)0x0) {
    bVar1 = true;
    p_Var13 = p_Var7;
  }
  else {
    iVar5 = *param_2;
    p_Var3 = p_Var10;
    p_Var12 = p_Var7;
    do {
      while (p_Var13 = p_Var3, iVar5 <= *(int *)(p_Var13 + 0x10)) {
        if (*(int *)(p_Var13 + 0x10) <= iVar5) {
          p_Var3 = *(_Rb_tree_node_base **)(p_Var13 + 8);
          p_Var9 = p_Var13;
          while (p_Var4 = *(_Rb_tree_node_base **)(p_Var13 + 0xc),
                p_Var3 != (_Rb_tree_node_base *)0x0) {
            if (*(int *)(p_Var3 + 0x10) < iVar5) {
              p_Var3 = *(_Rb_tree_node_base **)(p_Var3 + 0xc);
            }
            else {
              p_Var3 = *(_Rb_tree_node_base **)(p_Var3 + 8);
              p_Var9 = p_Var3;
            }
          }
          while (p_Var4 != (_Rb_tree_node_base *)0x0) {
            if (iVar5 < *(int *)(p_Var4 + 0x10)) {
              p_Var4 = *(_Rb_tree_node_base **)(p_Var4 + 8);
              p_Var12 = p_Var4;
            }
            else {
              p_Var4 = *(_Rb_tree_node_base **)(p_Var4 + 0xc);
            }
          }
          local_2c = *(int *)(param_1 + 0x14);
          if (*(_Rb_tree_node_base **)(param_1 + 0xc) != p_Var9 || p_Var7 != p_Var12) {
            if (p_Var12 == p_Var9) {
              return 0;
            }
            do {
              p_Var10 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var9);
              pvVar6 = (void *)std::_Rb_tree_rebalance_for_erase(p_Var9,p_Var7);
              pvVar2 = *(void **)((int)pvVar6 + 0x20);
              while (pvVar2 != (void *)0x0) {
                FUN_0021389c((int)pvVar6 + 0x18,*(undefined4 *)((int)pvVar2 + 0xc));
                piVar11 = *(int **)((int)pvVar2 + 0x18);
                pvVar14 = *(void **)((int)pvVar2 + 8);
                if (piVar11 != (int *)0x0) {
                  piVar8 = piVar11 + 1;
                  DataMemoryBarrier(0x1b);
                  do {
                    ExclusiveAccess(piVar8);
                    iVar5 = *piVar8;
                    bVar1 = (bool)hasExclusiveAccess(piVar8);
                  } while (!bVar1);
                  *piVar8 = iVar5 + -1;
                  DataMemoryBarrier(0x1b);
                  if (iVar5 == 1) {
                    (**(code **)(*piVar11 + 8))(piVar11);
                    DataMemoryBarrier(0x1b);
                    piVar8 = piVar11 + 2;
                    do {
                      ExclusiveAccess(piVar8);
                      iVar5 = *piVar8;
                      bVar1 = (bool)hasExclusiveAccess(piVar8);
                    } while (!bVar1);
                    *piVar8 = iVar5 + -1;
                    DataMemoryBarrier(0x1b);
                    if (iVar5 == 1) {
                      (**(code **)(*piVar11 + 0xc))(piVar11);
                    }
                  }
                }
                operator_delete(pvVar2);
                pvVar2 = pvVar14;
              }
              operator_delete(pvVar6);
              iVar5 = *(int *)(param_1 + 0x14) + -1;
              *(int *)(param_1 + 0x14) = iVar5;
              p_Var9 = p_Var10;
            } while (p_Var10 != p_Var12);
            return local_2c - iVar5;
          }
          goto LAB_002323a4;
        }
        p_Var3 = *(_Rb_tree_node_base **)(p_Var13 + 8);
        p_Var12 = p_Var13;
        if (*(_Rb_tree_node_base **)(p_Var13 + 8) == (_Rb_tree_node_base *)0x0) goto LAB_00232382;
      }
      p_Var9 = p_Var13 + 0xc;
      p_Var3 = *(_Rb_tree_node_base **)p_Var9;
      p_Var13 = p_Var12;
    } while (*(_Rb_tree_node_base **)p_Var9 != (_Rb_tree_node_base *)0x0);
LAB_00232382:
    bVar1 = p_Var7 == p_Var13;
  }
  local_2c = *(int *)(param_1 + 0x14);
  if (*(_Rb_tree_node_base **)(param_1 + 0xc) != p_Var13) {
    bVar1 = false;
  }
  if (!bVar1) {
    return 0;
  }
LAB_002323a4:
  FUN_00213978(param_1,p_Var10);
  *(undefined4 *)(param_1 + 8) = 0;
  *(_Rb_tree_node_base **)(param_1 + 0xc) = p_Var7;
  *(_Rb_tree_node_base **)(param_1 + 0x10) = p_Var7;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return local_2c;
}

