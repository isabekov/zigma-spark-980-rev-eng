
void FUN_001a7c00(undefined4 param_1,int param_2,int param_3,undefined4 *param_4,int param_5,
                 uint *param_6)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  int *piVar7;
  int iVar8;
  _Rb_tree_node_base *p_Var9;
  void *pvVar10;
  _Rb_tree_node_base *p_Var11;
  _Rb_tree_node_base *p_Var12;
  int iVar13;
  int *piVar14;
  _Rb_tree_node_base *p_Var15;
  undefined4 *puVar16;
  uint uVar17;
  int iVar18;
  int *piVar19;
  int *piVar20;
  int local_104;
  _Rb_tree_node_base *local_f0;
  int local_d8;
  int local_d4;
  int *local_d0;
  int *local_cc;
  undefined4 local_c8;
  int *local_c4;
  int *local_c0;
  int local_bc;
  undefined4 *local_b8;
  undefined4 *local_b4;
  undefined4 *local_b0;
  void *local_ac;
  int local_a8;
  undefined4 *local_a0;
  undefined4 *local_9c;
  undefined4 *local_98;
  void *local_94;
  undefined4 local_90;
  undefined4 local_8c;
  int local_88;
  int local_84;
  undefined1 auStack_7c [4];
  undefined4 local_78;
  void *local_74;
  undefined4 *local_70;
  undefined4 *local_6c;
  undefined4 local_68;
  undefined1 auStack_64 [4];
  undefined4 local_60;
  _Rb_tree_node_base *local_5c;
  _Rb_tree_node_base *local_58;
  _Rb_tree_node_base *local_54;
  int local_50;
  int *local_4c;
  int *local_48;
  int *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  local_f0 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(param_3 + 0xc));
  p_Var11 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)(param_3 + 4));
  local_70 = (undefined4 *)(&local_78);
  local_74 = (void *)((void *)0x0);
  local_78 = 0;
  local_68 = 0;
  local_6c = (undefined4 *)(local_70);
  if (local_f0 != p_Var11) {
    p_Var12 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
    do {
      if (*(_Rb_tree_node_base **)(param_5 + 8) == (_Rb_tree_node_base *)0x0) {
LAB_001a8172:
        local_104 = 2;
      }
      else {
        iVar18 = *(int *)(local_f0 + 0x14);
        p_Var12 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)(param_5 + 4));
        p_Var9 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(param_5 + 8));
        do {
          while ((iVar18 <= *(int *)(p_Var9 + 0x14) &&
                 ((*(int *)(p_Var9 + 0x14) != iVar18 ||
                  (*(int *)(local_f0 + 0x10) <= *(int *)(p_Var9 + 0x10)))))) {
            p_Var15 = (_Rb_tree_node_base *)(p_Var9 + 8);
            p_Var12 = (_Rb_tree_node_base *)(p_Var9);
            p_Var9 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)p_Var15);
            if (*(_Rb_tree_node_base **)p_Var15 == (_Rb_tree_node_base *)0x0) goto LAB_001a7c60;
          }
          p_Var9 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var9 + 0xc));
        } while (p_Var9 != (_Rb_tree_node_base *)0x0);
LAB_001a7c60:
        if (((_Rb_tree_node_base *)(param_5 + 4) == p_Var12) ||
           (iVar13 = *(int *)(p_Var12 + 0x14), !(iVar13 == iVar18 || iVar13 < iVar18)))
        goto LAB_001a8172;
        if (iVar13 != iVar18) {
          local_104 = 4;
        }
        else {
          p_Var9 = (_Rb_tree_node_base *)(p_Var12 + 0x10);
          p_Var12 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(local_f0 + 0x10));
          if ((int)p_Var12 < *(int *)p_Var9) {
            local_104 = 2;
          }
          else {
            local_104 = 4;
          }
        }
      }
      local_d0 = (int *)((int *)0x0);
      local_cc = (int *)((int *)0x0);
      local_c8 = 0;
      FUN_0012e7c0((undefined4 *)(&local_d0),(undefined4 *)((undefined4 *)(local_f0 + 0x10)),(undefined4)(p_Var12),(undefined4)(0));
      local_5c = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
      local_50 = 0;
      local_60 = 0;
      local_58 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_60);
      local_54 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_60);
      do {
        piVar3 = (int *)(local_cc);
        piVar2 = (int *)(local_d0);
        FUN_000bdfb4((undefined4 *)(&local_4c),(int *)((int *)&local_d0));
        piVar7 = (int *)(local_cc);
        piVar1 = (int *)(local_d0);
        if (local_d0 != local_cc) {
LAB_001a7ccc:
          piVar19 = (int *)(piVar1 + 2);
          if (local_5c == (_Rb_tree_node_base *)0x0) {
LAB_001a7d54:
            iVar18 = -1;
LAB_001a7d5c:
            iVar13 = -1;
LAB_001a7d60:
            if (iVar18 != 0 || iVar13 != 0) {
              local_88 = iVar13 + *piVar1;
              local_84 = piVar1[1] + iVar18;
              if (*(char *)(**(int **)(param_2 + 0x2c) * local_84 + *(int *)(param_2 + 0x10) +
                           local_88) != '\x7f') goto LAB_001a7d8c;
              local_c4 = (int *)((int *)0x0);
              local_c0 = (int *)((int *)0x0);
              uVar17 = (int)local_48 - (int)local_4c;
              local_bc = 0;
              piVar7 = (int *)((int *)0x0);
              if ((int)uVar17 >> 3 != 0) {
                if (0x1fffffff < (uint)((int)uVar17 >> 3)) {
                    /* WARNING: Subroutine does not return */
                  std____throw_bad_alloc();
                }
                piVar7 = (int *)(operator_new(uVar17));
              }
              local_bc = uVar17 + (int)piVar7;
              local_c0 = (int *)(piVar7);
              if (local_4c != local_48) {
                piVar14 = (int *)(local_4c);
                piVar20 = (int *)(piVar7);
                do {
                  if (piVar20 != (int *)0x0) {
                    *piVar20 = *piVar14;
                    piVar20[1] = piVar14[1];
                  }
                  piVar14 = (int *)(piVar14 + 2);
                  piVar20 = (int *)(piVar20 + 2);
                } while (piVar14 != local_48);
                local_c0 = (int *)((int *)((int)piVar7 +
                                  ((int)piVar14 - (int)(local_4c + 2) & 0xfffffff8U) + 8));
              }
              local_d8 = local_88;
              local_d4 = local_84;
              local_c4 = (int *)(piVar7);
              bVar6 = FUN_001a3840((undefined4 *)(&local_c4),(int *)(&local_d8));
              if (local_c4 != (int *)0x0) {
                operator_delete(local_c4);
              }
              if (bVar6) goto LAB_001a7d8c;
              if (local_48 == local_44) {
                FUN_0012e7c0((undefined4 *)(&local_4c),(undefined4 *)(&local_88),(undefined4)(local_44),(undefined4)(local_48));
              }
              else {
                if (local_48 != (int *)0x0) {
                  *local_48 = local_88;
                  local_48[1] = local_84;
                }
                local_48 = (int *)(local_48 + 2);
              }
              iVar5 = local_84;
              iVar4 = local_88;
              if (*(_Rb_tree_node_base **)(param_3 + 8) == (_Rb_tree_node_base *)0x0)
              goto LAB_001a7d8c;
              p_Var12 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(param_3 + 8));
              p_Var9 = (_Rb_tree_node_base *)(p_Var11);
              do {
                while( true ) {
                  p_Var15 = (_Rb_tree_node_base *)(p_Var12);
                  iVar8 = *(int *)(p_Var15 + 0x14);
                  if ((local_84 != iVar8 && iVar8 <= local_84) ||
                     ((local_84 == iVar8 && (*(int *)(p_Var15 + 0x10) < local_88)))) break;
                  p_Var12 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var15 + 8));
                  p_Var9 = (_Rb_tree_node_base *)(p_Var15);
                  if (*(_Rb_tree_node_base **)(p_Var15 + 8) == (_Rb_tree_node_base *)0x0)
                  goto LAB_001a7e5c;
                }
                p_Var12 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var15 + 0xc));
              } while (*(_Rb_tree_node_base **)(p_Var15 + 0xc) != (_Rb_tree_node_base *)0x0);
LAB_001a7e5c:
              if (((p_Var9 == p_Var11) || (local_84 < *(int *)(p_Var9 + 0x14))) ||
                 (((local_84 == *(int *)(p_Var9 + 0x14) && (local_88 < *(int *)(p_Var9 + 0x10))) ||
                  (local_104 <= local_50)))) goto LAB_001a7d8c;
              if (local_5c != (_Rb_tree_node_base *)0x0) {
                iVar8 = *(int *)(local_5c + 0x14);
                p_Var12 = (_Rb_tree_node_base *)(local_5c);
                do {
                  if (local_84 < iVar8) {
                    p_Var9 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var12 + 8));
LAB_001a7e96:
                    bVar6 = true;
                  }
                  else {
                    if ((local_84 == iVar8) && (local_88 < *(int *)(p_Var12 + 0x10))) {
                      p_Var9 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var12 + 8));
                      goto LAB_001a7e96;
                    }
                    p_Var9 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var12 + 0xc));
                    bVar6 = false;
                  }
                  if (p_Var9 == (_Rb_tree_node_base *)0x0) goto LAB_001a7e9a;
                  iVar8 = *(int *)(p_Var9 + 0x14);
                  p_Var12 = (_Rb_tree_node_base *)(p_Var9);
                } while( true );
              }
              p_Var9 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_60);
              goto LAB_001a7f1c;
            }
            goto LAB_001a7d8c;
          }
          HintPreloadData(piVar1 + 3);
          iVar18 = piVar1[1];
          p_Var12 = (_Rb_tree_node_base *)(local_5c);
          p_Var9 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_60);
          do {
            while( true ) {
              p_Var15 = (_Rb_tree_node_base *)(p_Var12);
              if ((*(int *)(p_Var15 + 0x14) < iVar18) ||
                 ((*(int *)(p_Var15 + 0x14) == iVar18 && (*(int *)(p_Var15 + 0x10) < *piVar1))))
              break;
              p_Var12 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var15 + 8));
              p_Var9 = (_Rb_tree_node_base *)(p_Var15);
              if (*(_Rb_tree_node_base **)(p_Var15 + 8) == (_Rb_tree_node_base *)0x0)
              goto LAB_001a7cec;
            }
            p_Var12 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var15 + 0xc));
          } while (*(_Rb_tree_node_base **)(p_Var15 + 0xc) != (_Rb_tree_node_base *)0x0);
LAB_001a7cec:
          if (((p_Var9 == (_Rb_tree_node_base *)&local_60) ||
              (iVar13 = *(int *)(p_Var9 + 0x14), iVar13 != iVar18 && iVar18 <= iVar13)) ||
             ((iVar13 == iVar18 && (*piVar1 < *(int *)(p_Var9 + 0x10))))) goto LAB_001a7d54;
          goto LAB_001a7cf8;
        }
LAB_001a7d00:
        FUN_0006b020((int *)((int *)&local_d0),(int *)((int *)&local_4c));
        if (local_4c != (int *)0x0) {
          operator_delete(local_4c);
        }
      } while ((local_50 < local_104) &&
              ((int)local_cc - (int)local_d0 >> 3 != (int)piVar3 - (int)piVar2 >> 3));
      local_88 = *(int *)(local_f0 + 0x10);
      local_84 = *(int *)(local_f0 + 0x14);
      FUN_001c38a4((undefined4 *)(&local_4c),(undefined4 *)(&local_88),(undefined4)(local_88));
      puVar16 = (undefined4 *)((undefined4 *)param_4[1]);
      if (puVar16 == (undefined4 *)param_4[2]) {
        FUN_001a716c((undefined4 *)(param_4),(undefined4 *)(&local_4c));
      }
      else {
        if (puVar16 != (undefined4 *)0x0) {
          *puVar16 = 0;
          puVar16[1] = 0;
          puVar16[2] = 0;
          *puVar16 = local_4c;
          local_4c = (int *)((int *)0x0);
          puVar16[1] = local_48;
          local_48 = (int *)((int *)0x0);
          puVar16[2] = local_44;
          local_44 = (int *)((int *)0x0);
          puVar16[3] = 0;
          puVar16[4] = 0;
          puVar16[5] = 0;
          puVar16[3] = local_40;
          local_40 = 0;
          puVar16[4] = local_3c;
          local_3c = 0;
          puVar16[5] = local_38;
          local_38 = 0;
          puVar16[6] = 0;
          puVar16[7] = 0;
          puVar16[8] = 0;
          puVar16[6] = local_34;
          local_34 = 0;
          puVar16[7] = local_30;
          local_30 = 0;
          puVar16[8] = local_2c;
          local_2c = 0;
        }
        param_4[1] = puVar16 + 9;
      }
      uVar17 = 0;
      FUN_001a5b3c((undefined4 *)(&local_4c));
      p_Var12 = (_Rb_tree_node_base *)(local_58);
      local_b8 = (undefined4 *)((undefined4 *)0x0);
      local_b4 = (undefined4 *)((undefined4 *)0x0);
      local_b0 = (undefined4 *)((undefined4 *)0x0);
      if (local_58 == (_Rb_tree_node_base *)&local_60) {
        local_b8 = (undefined4 *)((undefined4 *)0x0);
        puVar16 = (undefined4 *)((undefined4 *)0x0);
        local_b0 = (undefined4 *)((undefined4 *)0x0);
      }
      else {
        p_Var9 = (_Rb_tree_node_base *)(local_58);
        do {
          p_Var9 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_increment(p_Var9));
          uVar17 = uVar17 + 1;
        } while (p_Var9 != (_Rb_tree_node_base *)&local_60);
        if (0x1fffffff < uVar17) {
                    /* WARNING: Subroutine does not return */
          std____throw_bad_alloc();
        }
        puVar16 = (undefined4 *)(operator_new(uVar17 * 8));
        local_b0 = (undefined4 *)(puVar16 + uVar17 * 2);
        local_b8 = (undefined4 *)(puVar16);
        do {
          if (puVar16 != (undefined4 *)0x0) {
            *puVar16 = *(undefined4 *)(p_Var12 + 0x10);
            puVar16[1] = *(undefined4 *)(p_Var12 + 0x14);
          }
          p_Var12 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_increment(p_Var12));
          puVar16 = (undefined4 *)(puVar16 + 2);
        } while (p_Var12 != (_Rb_tree_node_base *)&local_60);
      }
      local_b4 = (undefined4 *)(puVar16);
      FUN_001c37b4((int *)((int *)(param_4[1] + -0x24)),(int *)((int *)&local_b8));
      FUN_001c3634((undefined4 *)(&local_ac),(int *)((int *)(param_4[1] + -0x24)));
      local_a0 = (undefined4 *)((undefined4 *)0x0);
      local_9c = (undefined4 *)((undefined4 *)0x0);
      local_98 = (undefined4 *)((undefined4 *)0x0);
      uVar17 = local_a8 - (int)local_ac >> 3;
      if (uVar17 == 0) {
        iVar18 = 0;
        local_98 = (undefined4 *)((undefined4 *)0x0);
      }
      else {
        if (0x15555555 < uVar17) {
                    /* WARNING: Subroutine does not return */
          std____throw_bad_alloc();
        }
        local_a0 = (undefined4 *)(operator_new(uVar17 * 0xc));
        local_98 = (undefined4 *)(local_a0 + uVar17 * 3);
        puVar16 = (undefined4 *)(local_a0);
        do {
          if (puVar16 != (undefined4 *)0x0) {
            *puVar16 = 0;
            puVar16[1] = 0;
            puVar16[2] = 0;
          }
          uVar17 = uVar17 - 1;
          puVar16 = (undefined4 *)(puVar16 + 3);
        } while (uVar17 != 0);
        iVar18 = local_a8 - (int)local_ac >> 3;
      }
      local_9c = (undefined4 *)(local_98);
      if (iVar18 != 0) {
        iVar18 = 0;
        uVar17 = 0;
        do {
          puVar16 = (undefined4 *)(local_a0);
          local_48 = (int *)(*(int **)((int)local_ac + uVar17 * 8));
          local_4c = (int *)(*(int **)((int)local_ac + uVar17 * 8 + 4));
          FUN_001a56d0((undefined4 *)(&local_94),(undefined4)(param_1),(uint *)(param_6),(undefined4 *)(&local_4c));
          pvVar10 = (void *)(*(void **)((int)puVar16 + iVar18));
          *(undefined4 *)((int)puVar16 + iVar18) = 0;
          *(undefined4 *)((int)puVar16 + iVar18 + 4) = 0;
          *(undefined4 *)((int)puVar16 + iVar18 + 8) = 0;
          *(void **)((int)puVar16 + iVar18) = (void *)(local_94);
          local_94 = (void *)((void *)0x0);
          *(undefined4 *)((int)puVar16 + iVar18 + 4) = local_90;
          local_90 = 0;
          *(undefined4 *)((int)puVar16 + iVar18 + 8) = local_8c;
          local_8c = 0;
          if ((pvVar10 != (void *)0x0) && (operator_delete(pvVar10), local_94 != (void *)0x0)) {
            operator_delete(local_94);
          }
          uVar17 = uVar17 + 1;
          iVar18 = iVar18 + 0xc;
        } while (uVar17 < (uint)(local_a8 - (int)local_ac >> 3));
      }
      iVar18 = param_4[1];
      FUN_001a5ba0((undefined4 *)(&local_88),(int *)((int *)&local_a0));
      FUN_001c38e0((int)(iVar18 + -0x24),(undefined4 *)(&local_88));
      FUN_001a5b10((undefined4 *)(&local_88));
      FUN_001a5b10((undefined4 *)(&local_a0));
      if (local_ac != (void *)0x0) {
        operator_delete(local_ac);
      }
      if (local_b8 != (undefined4 *)0x0) {
        operator_delete(local_b8);
      }
      FUN_00180544((undefined4)(auStack_64),(void *)(local_5c));
      if (local_d0 != (int *)0x0) {
        operator_delete(local_d0);
      }
      local_f0 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_increment(local_f0));
      p_Var12 = (_Rb_tree_node_base *)(p_Var11);
    } while (local_f0 != p_Var11);
  }
  FUN_001a6128((undefined4)(auStack_7c),(void *)(local_74));
  return;
LAB_001a7e9a:
  p_Var9 = (_Rb_tree_node_base *)(p_Var12);
  if (bVar6) {
LAB_001a7f1c:
    if (local_58 != p_Var9) {
      p_Var12 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_decrement(p_Var9));
      iVar8 = *(int *)(p_Var12 + 0x14);
      goto LAB_001a7ea2;
    }
  }
  else {
LAB_001a7ea2:
    if (((iVar5 <= iVar8) && ((iVar5 != iVar8 || (iVar4 <= *(int *)(p_Var12 + 0x10))))) ||
       (p_Var9 == (_Rb_tree_node_base *)0x0)) goto LAB_001a7d8c;
  }
  if ((p_Var9 == (_Rb_tree_node_base *)&local_60) || (iVar5 < *(int *)(p_Var9 + 0x14))) {
    bVar6 = true;
  }
  else {
    bVar6 = false;
    if (iVar5 == *(int *)(p_Var9 + 0x14)) {
      if (iVar4 < *(int *)(p_Var9 + 0x10)) {
        bVar6 = true;
      }
      else {
        bVar6 = false;
      }
    }
  }
  p_Var12 = (_Rb_tree_node_base *)(operator_new(0x18));
  *(int *)(p_Var12 + 0x10) = local_88;
  *(int *)(p_Var12 + 0x14) = local_84;
  std___Rb_tree_insert_and_rebalance(bVar6,p_Var12,p_Var9,(_Rb_tree_node_base *)&local_60);
  local_50 = local_50 + 1;
LAB_001a7d8c:
  iVar13 = iVar13 + 1;
  if (iVar13 == 2) goto code_r0x001a7d92;
  goto LAB_001a7d60;
code_r0x001a7d92:
  iVar18 = iVar18 + 1;
  if (iVar18 == 2) goto code_r0x001a7d98;
  goto LAB_001a7d5c;
code_r0x001a7d98:
  piVar7 = (int *)(local_cc);
LAB_001a7cf8:
  piVar1 = (int *)(piVar19);
  if (piVar19 == piVar7) goto LAB_001a7d00;
  goto LAB_001a7ccc;
}

