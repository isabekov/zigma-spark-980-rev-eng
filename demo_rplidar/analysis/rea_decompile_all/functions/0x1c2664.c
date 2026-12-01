// rea decompile_all
// name: FUN_001c2664
// address: 0x1c2664
// body: available
// range: 0x1c2664-0x1c2a09 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001c2664(undefined4 param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

{
  bool bVar1;
  undefined4 uVar2;
  void *pvVar3;
  int iVar4;
  undefined4 *puVar5;
  int *__dest;
  int *piVar6;
  _Rb_tree_node_base *p_Var7;
  undefined4 extraout_r1;
  undefined4 uVar8;
  _Rb_tree_node_base *p_Var9;
  int iVar10;
  int *piVar11;
  _Rb_tree_node_base *p_Var12;
  _Rb_tree_node_base *p_Var13;
  _Rb_tree_node_base *p_Var14;
  _Rb_tree_node_base *p_Var15;
  uint uVar16;
  int iVar17;
  void *pvVar18;
  int local_50;
  int local_40;
  int local_3c;
  _Rb_tree_node_base *local_38;
  _Rb_tree_node_base *local_34;
  
  param_3 = param_3 * 0x48;
  local_40 = FUN_001c3bb0(*param_2 + param_3);
  param_4 = param_4 * 0x48;
  local_3c = FUN_001c3bb0(*param_2 + param_4);
  FUN_001c454c(*param_2 + param_3,*param_2 + param_4);
  iVar10 = *param_2;
  uVar2 = FUN_001c3bb0(iVar10 + param_3);
  FUN_001c3c30(iVar10 + param_4,uVar2,param_5);
  iVar17 = param_2[1];
  iVar10 = param_4 + *param_2 + 0x48;
  if ((iVar10 != iVar17) && (iVar10 = (iVar17 - iVar10 >> 3) * 0x38e38e39, 0 < iVar10)) {
    iVar17 = param_4 + *param_2 + 0x20;
    do {
      pvVar3 = *(void **)(iVar17 + -0x1c);
      uVar2 = *(undefined4 *)(iVar17 + 0x2c);
      *(undefined4 *)(iVar17 + 0x2c) = 0;
      *(undefined4 *)(iVar17 + -0x1c) = uVar2;
      *(undefined4 *)(iVar17 + -0x20) = *(undefined4 *)(iVar17 + 0x28);
      *(undefined4 *)(iVar17 + -0x18) = *(undefined4 *)(iVar17 + 0x30);
      *(undefined4 *)(iVar17 + 0x30) = 0;
      *(undefined4 *)(iVar17 + -0x14) = *(undefined4 *)(iVar17 + 0x34);
      *(undefined4 *)(iVar17 + 0x34) = 0;
      if (pvVar3 != (void *)0x0) {
        operator_delete(pvVar3);
      }
      pvVar3 = *(void **)(iVar17 + -0x10);
      uVar2 = *(undefined4 *)(iVar17 + 0x38);
      uVar8 = *(undefined4 *)(iVar17 + 0x3c);
      *(undefined4 *)(iVar17 + 0x38) = 0;
      *(undefined4 *)(iVar17 + 0x3c) = 0;
      *(undefined4 *)(iVar17 + -0x10) = uVar2;
      *(undefined4 *)(iVar17 + -0xc) = uVar8;
      *(undefined4 *)(iVar17 + -8) = *(undefined4 *)(iVar17 + 0x40);
      *(undefined4 *)(iVar17 + 0x40) = 0;
      if (pvVar3 != (void *)0x0) {
        operator_delete(pvVar3);
      }
      pvVar3 = *(void **)(iVar17 + 4);
      while (pvVar3 != (void *)0x0) {
        FUN_0003226c(iVar17 + -4,*(undefined4 *)((int)pvVar3 + 0xc));
        pvVar18 = *(void **)((int)pvVar3 + 8);
        operator_delete(pvVar3);
        pvVar3 = pvVar18;
      }
      iVar4 = *(int *)(iVar17 + 0x4c);
      *(undefined4 *)(iVar17 + 4) = 0;
      *(int *)(iVar17 + 8) = iVar17;
      *(int *)(iVar17 + 0xc) = iVar17;
      *(undefined4 *)(iVar17 + 0x10) = 0;
      if (iVar4 != 0) {
        uVar2 = *(undefined4 *)(iVar17 + 0x58);
        *(int *)(iVar17 + 4) = iVar4;
        *(undefined4 *)(iVar17 + 8) = *(undefined4 *)(iVar17 + 0x50);
        *(undefined4 *)(iVar17 + 0xc) = *(undefined4 *)(iVar17 + 0x54);
        *(int *)(iVar4 + 4) = iVar17;
        *(undefined4 *)(iVar17 + 0x4c) = 0;
        *(undefined4 *)(iVar17 + 0x10) = uVar2;
        *(undefined4 *)(iVar17 + 0x58) = 0;
        *(int *)(iVar17 + 0x50) = iVar17 + 0x48;
        *(int *)(iVar17 + 0x54) = iVar17 + 0x48;
      }
      iVar10 = iVar10 + -1;
      *(undefined4 *)(iVar17 + 0x18) = *(undefined4 *)(iVar17 + 0x60);
      *(undefined4 *)(iVar17 + 0x1c) = *(undefined4 *)(iVar17 + 100);
      *(undefined4 *)(iVar17 + 0x20) = *(undefined4 *)(iVar17 + 0x68);
      *(undefined4 *)(iVar17 + 0x24) = *(undefined4 *)(iVar17 + 0x6c);
      iVar17 = iVar17 + 0x48;
    } while (iVar10 != 0);
    iVar17 = param_2[1];
  }
  pvVar3 = *(void **)(iVar17 + -0x24);
  param_2[1] = iVar17 + -0x48;
  while (pvVar3 != (void *)0x0) {
    FUN_0003226c(iVar17 + -0x2c,*(undefined4 *)((int)pvVar3 + 0xc));
    pvVar18 = *(void **)((int)pvVar3 + 8);
    operator_delete(pvVar3);
    pvVar3 = pvVar18;
  }
  if (*(void **)(iVar17 + -0x38) != (void *)0x0) {
    operator_delete(*(void **)(iVar17 + -0x38));
  }
  if (*(void **)(iVar17 + -0x44) != (void *)0x0) {
    operator_delete(*(void **)(iVar17 + -0x44));
  }
  iVar17 = *param_2;
  iVar4 = param_2[1];
  iVar10 = iVar17;
  if (iVar4 != iVar17) {
    FUN_001c0690(iVar17,0x11bc,iVar4,(0x1f - LZCOUNT((iVar4 - iVar17 >> 3) * 0x38e38e39)) * 2,
                 FUN_001c3c88 + 1);
    if (iVar4 - iVar17 < 0x4c8) {
      FUN_001bf674(iVar17,extraout_r1,iVar4,FUN_001c3c88 + 1);
    }
    else {
      iVar10 = iVar17 + 0x480;
      FUN_001bf674(iVar17,extraout_r1,iVar10,FUN_001c3c88 + 1);
      if (iVar4 != iVar10) {
        do {
          iVar17 = iVar10 + 0x48;
          FUN_001bf16c(iVar10,FUN_001c3c88 + 1);
          iVar10 = iVar17;
        } while (iVar4 != iVar17);
        iVar17 = param_2[1];
        iVar10 = *param_2;
        goto LAB_001c2842;
      }
    }
    iVar17 = param_2[1];
    iVar10 = *param_2;
  }
LAB_001c2842:
  if ((iVar17 - iVar10 >> 3) * 0x38e38e39 != 0) {
    uVar16 = 0;
    local_50 = 0;
    do {
      puVar5 = (undefined4 *)FUN_001c3ae0(iVar10 + local_50);
      __dest = (int *)FUN_001bee74(*puVar5,puVar5[1],&local_3c,0);
      if ((int *)puVar5[1] != __dest) {
        piVar6 = (int *)FUN_001bee74(*puVar5,(int *)puVar5[1],&local_40,0);
        piVar11 = (int *)puVar5[1];
        if (piVar11 == piVar6) {
          *__dest = local_40;
        }
        else {
          piVar6 = __dest + 1;
          if ((piVar11 != piVar6) && ((uint)((int)piVar11 - (int)piVar6) >> 2 != 0)) {
            memmove(__dest,piVar6,(int)piVar11 - (int)piVar6);
            piVar11 = (int *)puVar5[1];
          }
          puVar5[1] = piVar11 + -1;
        }
      }
      iVar10 = FUN_001c3a70(*param_2 + local_50);
      p_Var7 = *(_Rb_tree_node_base **)(iVar10 + 8);
      p_Var15 = (_Rb_tree_node_base *)(iVar10 + 4);
      if (p_Var7 != (_Rb_tree_node_base *)0x0) {
        p_Var9 = p_Var7;
        p_Var14 = p_Var15;
        do {
          if (*(int *)(p_Var9 + 0x10) < local_3c) {
            p_Var12 = *(_Rb_tree_node_base **)(p_Var9 + 0xc);
          }
          else {
            p_Var12 = *(_Rb_tree_node_base **)(p_Var9 + 8);
            p_Var14 = p_Var9;
          }
          p_Var9 = p_Var12;
        } while (p_Var12 != (_Rb_tree_node_base *)0x0);
        if ((p_Var15 != p_Var14) && (*(int *)(p_Var14 + 0x10) <= local_3c)) {
          p_Var9 = p_Var15;
          p_Var12 = p_Var7;
          do {
            if (*(int *)(p_Var12 + 0x10) < local_40) {
              p_Var13 = *(_Rb_tree_node_base **)(p_Var12 + 0xc);
            }
            else {
              p_Var13 = *(_Rb_tree_node_base **)(p_Var12 + 8);
              p_Var9 = p_Var12;
            }
            p_Var12 = p_Var13;
          } while (p_Var13 != (_Rb_tree_node_base *)0x0);
          if (p_Var15 == p_Var9) {
LAB_001c2950:
            do {
              if (*(int *)(p_Var7 + 0x10) < local_40) {
                p_Var12 = *(_Rb_tree_node_base **)(p_Var7 + 0xc);
              }
              else {
                p_Var12 = *(_Rb_tree_node_base **)(p_Var7 + 8);
                p_Var9 = p_Var7;
              }
              p_Var7 = p_Var12;
            } while (p_Var12 != (_Rb_tree_node_base *)0x0);
            if ((p_Var15 == p_Var9) || (local_40 < *(int *)(p_Var9 + 0x10))) {
              p_Var7 = operator_new(0x18);
              iVar17 = local_40;
              *(undefined4 *)(p_Var7 + 0x14) = 0;
              *(int *)(p_Var7 + 0x10) = local_40;
              FUN_001bef28(&local_38,iVar10,p_Var9,p_Var7 + 0x10);
              p_Var9 = local_38;
              if (local_34 == (_Rb_tree_node_base *)0x0) {
                operator_delete(p_Var7);
              }
              else {
                bVar1 = local_38 != (_Rb_tree_node_base *)0x0 || p_Var15 == local_34;
                if ((local_38 == (_Rb_tree_node_base *)0x0 && p_Var15 != local_34) &&
                   (bVar1 = false, iVar17 < *(int *)(local_34 + 0x10))) {
                  bVar1 = true;
                }
                std::_Rb_tree_insert_and_rebalance(bVar1,p_Var7,local_34,p_Var15);
                *(int *)(iVar10 + 0x14) = *(int *)(iVar10 + 0x14) + 1;
                p_Var9 = p_Var7;
              }
            }
            *(undefined4 *)(p_Var9 + 0x14) = *(undefined4 *)(p_Var14 + 0x14);
          }
          else {
            if (local_40 < *(int *)(p_Var9 + 0x10)) {
              p_Var9 = p_Var15;
              goto LAB_001c2950;
            }
            *(int *)(p_Var9 + 0x14) = *(int *)(p_Var9 + 0x14) + *(int *)(p_Var14 + 0x14);
          }
          pvVar3 = (void *)std::_Rb_tree_rebalance_for_erase(p_Var14,p_Var15);
          operator_delete(pvVar3);
          *(int *)(iVar10 + 0x14) = *(int *)(iVar10 + 0x14) + -1;
        }
      }
      iVar10 = *param_2;
      uVar16 = uVar16 + 1;
      local_50 = local_50 + 0x48;
    } while (uVar16 < (uint)((param_2[1] - iVar10 >> 3) * 0x38e38e39));
  }
  return;
}

