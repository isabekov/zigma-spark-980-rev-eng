// rea decompile_all
// name: FUN_0012b930
// address: 0x12b930
// body: available
// range: 0x12b930-0x12babf inclusive
// range: 0x12bac4-0x12be0d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

bool FUN_0012b930(uint *param_1,int param_2,int *param_3,undefined4 param_4)

{
  bool bVar1;
  _Rb_tree_node_base *p_Var2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  uint in_fpscr;
  undefined4 uVar13;
  undefined4 extraout_s1;
  double dVar14;
  double dVar15;
  undefined4 local_190;
  undefined4 local_18c;
  undefined4 *local_188;
  undefined4 *local_184;
  undefined4 local_180;
  void *local_17c;
  undefined4 local_178;
  undefined4 local_174;
  undefined1 auStack_170 [20];
  undefined **local_15c;
  undefined4 local_158;
  undefined4 **local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  int local_144;
  undefined4 local_140;
  undefined4 local_13c;
  int local_138;
  int *local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 *local_120;
  int *local_11c;
  int local_118;
  undefined4 local_114;
  undefined **local_110;
  undefined4 local_10c;
  void **local_108;
  int local_104;
  undefined4 local_100;
  undefined4 local_f8;
  int *local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  int local_e0;
  undefined1 *local_dc;
  undefined1 auStack_d8 [8];
  undefined1 auStack_d0 [4];
  int local_cc;
  undefined4 local_c0;
  int *local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  int local_a8;
  undefined1 *local_a4;
  undefined1 auStack_a0 [8];
  undefined1 auStack_98 [4];
  int local_94;
  undefined4 local_88;
  int *local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  int local_70;
  undefined1 *local_6c;
  undefined1 auStack_68 [60];
  
  local_15c = (undefined **)((undefined4 *)param_1[10])[1];
  local_158 = *(undefined4 *)param_1[10];
  FUN_002a365c(&local_110,&local_15c,*param_1 & 0xfff);
  local_148 = 0x42ff0000;
  local_120 = &local_140;
  local_140 = 0;
  local_144 = 0;
  local_114 = 0;
  local_118 = 0;
  local_13c = 0;
  local_128 = 0;
  local_12c = 0;
  local_130 = 0;
  local_138 = 0;
  local_134 = (int *)0x0;
  local_124 = 0;
  local_11c = &local_118;
  (**(code **)(*local_110 + 0xc))(local_110,&local_110,&local_148,0xffffffff);
  if (local_84 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_84);
      iVar4 = *local_84;
      bVar9 = (bool)hasExclusiveAccess(local_84);
    } while (!bVar9);
    *local_84 = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 == 1) {
      FUN_0028289c(auStack_98);
    }
  }
  iVar4 = 0;
  local_78 = 0;
  local_7c = 0;
  local_80 = 0;
  local_88 = 0;
  if (0 < local_94) {
    puVar5 = (undefined4 *)(local_70 + -4);
    do {
      puVar5 = puVar5 + 1;
      *puVar5 = 0;
      iVar4 = iVar4 + 1;
    } while (iVar4 < local_94);
  }
  local_84 = (int *)0x0;
  if (local_6c != auStack_68) {
    FUN_0027f94c();
  }
  if (local_bc != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_bc);
      iVar4 = *local_bc;
      bVar9 = (bool)hasExclusiveAccess(local_bc);
    } while (!bVar9);
    *local_bc = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 == 1) {
      FUN_0028289c(auStack_d0);
    }
  }
  iVar4 = 0;
  local_b0 = 0;
  local_b4 = 0;
  local_b8 = 0;
  local_c0 = 0;
  if (0 < local_cc) {
    puVar5 = (undefined4 *)(local_a8 + -4);
    do {
      puVar5 = puVar5 + 1;
      *puVar5 = 0;
      iVar4 = iVar4 + 1;
    } while (iVar4 < local_cc);
  }
  local_bc = (int *)0x0;
  if (local_a4 != auStack_a0) {
    FUN_0027f94c();
  }
  if (local_f4 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_f4);
      iVar4 = *local_f4;
      bVar9 = (bool)hasExclusiveAccess(local_f4);
    } while (!bVar9);
    *local_f4 = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 == 1) {
      FUN_0028289c(&local_108);
    }
  }
  iVar4 = 0;
  local_e8 = 0;
  local_ec = 0;
  local_f0 = 0;
  local_f8 = 0;
  if (0 < local_104) {
    puVar5 = (undefined4 *)(local_e0 + -4);
    do {
      puVar5 = puVar5 + 1;
      *puVar5 = 0;
      iVar4 = iVar4 + 1;
    } while (iVar4 < local_104);
  }
  local_f4 = (int *)0x0;
  if (local_dc != auStack_d8) {
    FUN_0027f94c();
  }
  p_Var2 = *(_Rb_tree_node_base **)(param_2 + 0xc);
  switch(param_4) {
  case 0:
    iVar11 = *param_3;
    iVar4 = param_3[2];
    iVar7 = param_3[3];
    if (p_Var2 != (_Rb_tree_node_base *)(param_2 + 4)) {
      iVar12 = -1;
      do {
        iVar8 = iVar12;
        if (iVar11 <= *(int *)(p_Var2 + 0x10)) break;
        if (*(int *)(p_Var2 + 0x14) != 0) {
          iVar12 = *(int *)(p_Var2 + 0x10);
        }
        p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var2);
        iVar8 = iVar12;
      } while (p_Var2 != (_Rb_tree_node_base *)(param_2 + 4));
joined_r0x0012bbc2:
      if ((iVar8 != -1) && (iVar12 < iVar11 && iVar4 < iVar7)) {
        iVar8 = (iVar7 - iVar4) + 1;
        iVar7 = (iVar11 - iVar12) + 1;
        iVar11 = iVar8 + iVar4;
        if ((iVar4 < iVar11) && (iVar3 = iVar7 + iVar12, iVar12 < iVar3)) {
          do {
            iVar6 = iVar12;
            do {
              if (*(char *)(*(int *)param_1[0xb] * iVar4 + param_1[4] + iVar6) == -1) {
                *(undefined1 *)(*local_11c * iVar4 + local_138 + iVar6) = 0xff;
              }
              iVar6 = iVar6 + 1;
            } while (iVar6 != iVar3);
            iVar4 = iVar4 + 1;
          } while (iVar4 != iVar11);
        }
        local_188 = (undefined4 *)0x0;
        local_184 = (undefined4 *)0x0;
        local_180 = 0;
        local_17c = (void *)0x0;
        local_178 = 0;
        local_174 = 0;
        FUN_002829f4(auStack_170,&local_148);
        local_158 = 0x8004000c;
        local_150 = 0;
        local_14c = 0;
        local_15c = (undefined **)&DAT_004651c8;
        local_104 = 0;
        local_100 = 0;
        local_10c = 0x8003001c;
        local_190 = 0;
        local_18c = 0;
        local_154 = &local_188;
        local_110 = local_15c;
        local_108 = &local_17c;
        FUN_0035aa14(auStack_170,&local_15c,&local_110,0,2,&local_190);
        if (local_134 != (int *)0x0) {
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(local_134);
            iVar4 = *local_134;
            bVar9 = (bool)hasExclusiveAccess(local_134);
          } while (!bVar9);
          *local_134 = iVar4 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar4 == 1) {
            FUN_0028289c(&local_148);
          }
        }
        iVar4 = 0;
        local_128 = 0;
        local_12c = 0;
        local_130 = 0;
        local_138 = 0;
        if (0 < local_144) {
          puVar5 = local_120 + -1;
          do {
            puVar5 = puVar5 + 1;
            *puVar5 = 0;
            iVar4 = iVar4 + 1;
          } while (iVar4 < local_144);
        }
        iVar4 = 0;
        local_134 = (int *)0x0;
        if ((int)local_184 - (int)local_188 < 0xc) {
          dVar15 = 0.0;
        }
        else {
          dVar15 = 0.0;
          iVar12 = 0;
          do {
            local_108 = (void **)((int)local_188 + iVar4);
            local_10c = 0x8003000c;
            local_104 = 0;
            local_100 = 0;
            local_110 = &PTR_DAT_00465190;
            uVar13 = FUN_0035c1c8(&local_110,0);
            iVar12 = iVar12 + 1;
            iVar4 = iVar4 + 0xc;
            dVar15 = dVar15 + (double)CONCAT44(extraout_s1,uVar13);
          } while (iVar12 < ((int)local_184 - (int)local_188 >> 2) * -0x55555555);
        }
        dVar14 = (double)VectorSignedToFloat(iVar8 * iVar7,(byte)(in_fpscr >> 0x16) & 3);
        bVar9 = 0.1 < dVar15 / dVar14;
        if (local_17c != (void *)0x0) {
          operator_delete(local_17c);
        }
        puVar5 = local_184;
        if (local_188 != local_184) {
          puVar10 = local_188;
          do {
            if ((void *)*puVar10 != (void *)0x0) {
              operator_delete((void *)*puVar10);
            }
            puVar10 = puVar10 + 3;
          } while (puVar10 != puVar5);
          puVar5 = local_188;
        }
        if (puVar5 != (undefined4 *)0x0) {
          operator_delete(puVar5);
        }
        goto LAB_0012bafa;
      }
    }
    break;
  case 1:
    iVar12 = param_3[1];
    if (p_Var2 != (_Rb_tree_node_base *)(param_2 + 4)) {
      iVar11 = *(int *)(p_Var2 + 0x10);
      if (iVar12 < iVar11) goto LAB_0012bbb2;
      do {
        do {
          p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var2);
          if (p_Var2 == (_Rb_tree_node_base *)(param_2 + 4)) goto switchD_0012babc_default;
          iVar11 = *(int *)(p_Var2 + 0x10);
        } while (iVar11 <= iVar12);
LAB_0012bbb2:
      } while (*(int *)(p_Var2 + 0x14) == 0);
      iVar4 = param_3[2];
      iVar7 = param_3[3];
      iVar8 = iVar11;
      goto joined_r0x0012bbc2;
    }
    break;
  case 2:
    iVar7 = param_3[2];
    iVar12 = *param_3;
    iVar11 = param_3[1];
    if (p_Var2 != (_Rb_tree_node_base *)(param_2 + 4)) {
      iVar4 = -1;
      do {
        iVar8 = iVar4;
        if (iVar7 <= *(int *)(p_Var2 + 0x10)) break;
        if (*(int *)(p_Var2 + 0x14) != 0) {
          iVar4 = *(int *)(p_Var2 + 0x10);
        }
        p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var2);
        iVar8 = iVar4;
      } while (p_Var2 != (_Rb_tree_node_base *)(param_2 + 4));
      goto joined_r0x0012bbc2;
    }
    break;
  case 3:
    iVar4 = param_3[3];
    if (p_Var2 != (_Rb_tree_node_base *)(param_2 + 4)) {
      iVar7 = *(int *)(p_Var2 + 0x10);
      if (iVar4 < iVar7) goto LAB_0012bb7a;
      do {
        do {
          p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var2);
          if (p_Var2 == (_Rb_tree_node_base *)(param_2 + 4)) goto switchD_0012babc_default;
          iVar7 = *(int *)(p_Var2 + 0x10);
        } while (iVar7 <= iVar4);
LAB_0012bb7a:
      } while (*(int *)(p_Var2 + 0x14) == 0);
      iVar12 = *param_3;
      iVar11 = param_3[1];
      iVar8 = iVar7;
      goto joined_r0x0012bbc2;
    }
  }
switchD_0012babc_default:
  bVar9 = false;
LAB_0012bafa:
  if (local_134 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_134);
      iVar4 = *local_134;
      bVar1 = (bool)hasExclusiveAccess(local_134);
    } while (!bVar1);
    *local_134 = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 == 1) {
      FUN_0028289c(&local_148);
    }
  }
  iVar4 = 0;
  local_128 = 0;
  local_12c = 0;
  local_130 = 0;
  local_138 = 0;
  if (0 < local_144) {
    puVar5 = local_120 + -1;
    do {
      puVar5 = puVar5 + 1;
      *puVar5 = 0;
      iVar4 = iVar4 + 1;
    } while (iVar4 < local_144);
  }
  local_134 = (int *)0x0;
  if (local_11c != &local_118) {
    FUN_0027f94c();
  }
  return bVar9;
}

