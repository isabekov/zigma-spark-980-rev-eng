
void FUN_001c454c(int *param_1,int *param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  void *__src;
  int *__src_00;
  int *piVar3;
  _Rb_tree_node_base *p_Var4;
  _Rb_tree_node_base *p_Var5;
  int *__dest;
  _Rb_tree_node_base *p_Var6;
  _Rb_tree_node_base *p_Var7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  _Rb_tree_node_base *p_Var11;
  uint uVar12;
  _Rb_tree_node_base *p_Var13;
  uint __n;
  int iVar14;
  int local_48;
  _Rb_tree_node_base *local_44;
  _Rb_tree_node_base *local_40;
  _Rb_tree_node_base *local_3c;
  _Rb_tree_node_base *local_38;
  _Rb_tree_node_base *local_34;
  
  if ((uint)(param_2[2] - param_2[1]) >> 3 == 0) {
    std____ostream_insert_char_std__char_traits_char
              ((ostream *)&std__cout,"Warning: This room has no members.",0x22);
    piVar3 = (int *)(*(int **)(fdatasync + *(int *)(std__cout + -0xc)));
    if (piVar3 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_cast();
    }
    if ((char)piVar3[7] == '\0') {
      std__ctype_char____M_widen_init();
      if (*(code **)(*piVar3 + 0x18) != (code *)&LAB_000260ac_1) {
        (**(code **)(*piVar3 + 0x18))(piVar3,10);
      }
    }
    std__ostream__put('0');
    std__ostream__flush();
  }
  FUN_001c3fe8((int)((int)param_1),(int *)(param_2 + 1));
  iVar14 = param_2[4];
  piVar3 = (int *)((int *)param_1[5]);
  if ((uint)(param_2[5] - iVar14) >> 2 != 0) {
    uVar12 = 0;
    do {
      __src = (void *)((void *)param_1[4]);
      local_3c = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
      local_38 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
      uVar9 = (int)piVar3 - (int)__src;
      local_34 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
      if ((int)uVar9 >> 2 == 0) {
        iVar10 = 0;
        local_38 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
        __n = uVar9;
      }
      else {
        if (0x3fffffff < (uint)((int)uVar9 >> 2)) {
                    /* WARNING: Subroutine does not return */
          std____throw_bad_alloc();
        }
        local_38 = (_Rb_tree_node_base *)(operator_new(uVar9));
        __src = (void *)((void *)param_1[4]);
        iVar14 = param_2[4];
        __n = param_1[5] - (int)__src;
        iVar10 = (int)__n >> 2;
      }
      local_34 = (_Rb_tree_node_base *)(local_38 + uVar9);
      local_3c = (_Rb_tree_node_base *)(local_38);
      if (iVar10 != 0) {
        local_38 = (_Rb_tree_node_base *)(memmove(local_38,__src,__n));
      }
      local_38 = (_Rb_tree_node_base *)(local_38 + __n);
      iVar10 = uVar12 * 4;
      bVar1 = FUN_001a3438((int *)((int *)&local_3c),(int)(*(int *)(iVar14 + uVar12 * 4)));
      if (bVar1) {
LAB_001c4636:
        if (local_3c == (_Rb_tree_node_base *)0x0) {
LAB_001c4660:
          iVar14 = param_2[4];
          piVar3 = (int *)((int *)param_1[5]);
        }
        else {
          operator_delete(local_3c);
          iVar14 = param_2[4];
          piVar3 = (int *)((int *)param_1[5]);
        }
      }
      else {
        iVar14 = param_2[4];
        puVar2 = (undefined4 *)((undefined4 *)(iVar14 + iVar10));
        if (*(int *)(iVar14 + iVar10) == *param_1) goto LAB_001c4636;
        if (local_3c == (_Rb_tree_node_base *)0x0) {
          puVar8 = (undefined4 *)((undefined4 *)param_1[5]);
          if (puVar8 != (undefined4 *)param_1[6]) goto LAB_001c45bc;
LAB_001c465a:
          FUN_0004f1b8((int *)(param_1 + 4),(undefined4 *)(puVar2));
          goto LAB_001c4660;
        }
        operator_delete(local_3c);
        iVar14 = param_2[4];
        puVar2 = (undefined4 *)((undefined4 *)(iVar14 + iVar10));
        puVar8 = (undefined4 *)((undefined4 *)param_1[5]);
        if (puVar8 == (undefined4 *)param_1[6]) goto LAB_001c465a;
LAB_001c45bc:
        if (puVar8 != (undefined4 *)0x0) {
          *puVar8 = *puVar2;
        }
        piVar3 = (int *)(puVar8 + 1);
        param_1[5] = (int)piVar3;
      }
      uVar12 = uVar12 + 1;
    } while (uVar12 < (uint)(param_2[5] - iVar14 >> 2));
  }
  for (__dest = (int *)((int *)param_1[4]); __dest != piVar3; __dest = (int *)(__dest + 1)) {
    while ((*__dest == *param_1 || (*__dest == *param_2))) {
      __src_00 = (int *)(__dest + 1);
      if ((__src_00 != piVar3) && ((uint)((int)piVar3 - (int)__src_00) >> 2 != 0)) {
        __dest = (int *)(memmove(__dest,__src_00,(int)piVar3 - (int)__src_00));
        piVar3 = (int *)((int *)param_1[5]);
      }
      piVar3 = (int *)(piVar3 + -1);
      param_1[5] = (int)piVar3;
      if (__dest == piVar3) goto LAB_001c4696;
    }
  }
LAB_001c4696:
  p_Var11 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)param_2[10]);
  piVar3 = (int *)(param_1 + 7);
  if (p_Var11 != (_Rb_tree_node_base *)(param_2 + 8)) {
    p_Var13 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)(param_1 + 8));
    do {
      iVar14 = *(int *)(p_Var11 + 0x10);
      if (iVar14 != *param_1) {
        p_Var6 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)param_1[9]);
        if (p_Var6 == (_Rb_tree_node_base *)0x0) {
          p_Var5 = (_Rb_tree_node_base *)(p_Var13);
          goto LAB_001c47a0;
        }
        p_Var7 = (_Rb_tree_node_base *)(p_Var6);
        p_Var5 = (_Rb_tree_node_base *)(p_Var13);
        do {
          if (*(int *)(p_Var7 + 0x10) < iVar14) {
            p_Var4 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var7 + 0xc));
          }
          else {
            p_Var4 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var7 + 8));
            p_Var5 = (_Rb_tree_node_base *)(p_Var7);
          }
          p_Var7 = (_Rb_tree_node_base *)(p_Var4);
        } while (p_Var4 != (_Rb_tree_node_base *)0x0);
        if ((p_Var5 != p_Var13) && (*(int *)(p_Var5 + 0x10) <= iVar14)) {
          iVar10 = *(int *)(p_Var11 + 0x14);
          p_Var5 = (_Rb_tree_node_base *)(p_Var13);
          do {
            if (*(int *)(p_Var6 + 0x10) < iVar14) {
              p_Var7 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var6 + 0xc));
            }
            else {
              p_Var7 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var6 + 8));
              p_Var5 = (_Rb_tree_node_base *)(p_Var6);
            }
            p_Var6 = (_Rb_tree_node_base *)(p_Var7);
          } while (p_Var7 != (_Rb_tree_node_base *)0x0);
          if ((p_Var13 == p_Var5) || (iVar14 < *(int *)(p_Var5 + 0x10))) {
            p_Var6 = (_Rb_tree_node_base *)(operator_new(0x18));
            iVar14 = *(int *)(p_Var11 + 0x10);
            *(undefined4 *)(p_Var6 + 0x14) = 0;
            *(int *)(p_Var6 + 0x10) = iVar14;
            FUN_001bef28((int *)((int *)&local_44),(int)((int)piVar3),(_Rb_tree_node_base *)(p_Var5),(int *)((int *)(p_Var6 + 0x10)));
            p_Var5 = (_Rb_tree_node_base *)(local_44);
            if (local_40 == (_Rb_tree_node_base *)0x0) {
              operator_delete(p_Var6);
            }
            else {
              bVar1 = p_Var13 == local_40 || local_44 != (_Rb_tree_node_base *)0x0;
              if (p_Var13 != local_40 && local_44 == (_Rb_tree_node_base *)0x0) {
                if (iVar14 < *(int *)(local_40 + 0x10)) {
                  bVar1 = true;
                }
                else {
                  bVar1 = false;
                }
              }
              std___Rb_tree_insert_and_rebalance(bVar1,p_Var6,local_40,p_Var13);
              param_1[0xc] = param_1[0xc] + 1;
              p_Var5 = (_Rb_tree_node_base *)(p_Var6);
            }
          }
          else {
          }
          *(int *)(p_Var5 + 0x14) = iVar10 + *(int *)(p_Var5 + 0x14);
          goto LAB_001c4766;
        }
        p_Var5 = (_Rb_tree_node_base *)(p_Var13);
        do {
          if (*(int *)(p_Var6 + 0x10) < iVar14) {
            p_Var7 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var6 + 0xc));
          }
          else {
            p_Var7 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var6 + 8));
            p_Var5 = (_Rb_tree_node_base *)(p_Var6);
          }
          p_Var6 = (_Rb_tree_node_base *)(p_Var7);
        } while (p_Var7 != (_Rb_tree_node_base *)0x0);
        if (p_Var13 == p_Var5) {
LAB_001c47a0:
          p_Var6 = (_Rb_tree_node_base *)(operator_new(0x18));
          iVar14 = *(int *)(p_Var11 + 0x10);
          *(undefined4 *)(p_Var6 + 0x14) = 0;
          *(int *)(p_Var6 + 0x10) = iVar14;
          FUN_001bef28((int *)((int *)&local_3c),(int)((int)piVar3),(_Rb_tree_node_base *)(p_Var5),(int *)((int *)(p_Var6 + 0x10)));
          p_Var5 = (_Rb_tree_node_base *)(local_3c);
          if (local_38 == (_Rb_tree_node_base *)0x0) {
            operator_delete(p_Var6);
          }
          else {
            bVar1 = local_3c != (_Rb_tree_node_base *)0x0 || p_Var13 == local_38;
            if (local_3c == (_Rb_tree_node_base *)0x0 && p_Var13 != local_38) {
              if (iVar14 < *(int *)(local_38 + 0x10)) {
                bVar1 = true;
              }
              else {
                bVar1 = false;
              }
            }
            std___Rb_tree_insert_and_rebalance(bVar1,p_Var6,local_38,p_Var13);
            param_1[0xc] = param_1[0xc] + 1;
            p_Var5 = (_Rb_tree_node_base *)(p_Var6);
          }
        }
        else if (iVar14 < *(int *)(p_Var5 + 0x10)) goto LAB_001c47a0;
        *(undefined4 *)(p_Var5 + 0x14) = *(undefined4 *)(p_Var11 + 0x14);
      }
LAB_001c4766:
      p_Var11 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_increment(p_Var11));
    } while (p_Var11 != (_Rb_tree_node_base *)(param_2 + 8));
  }
  local_48 = *param_2;
  FUN_001c3e2c((int)((int)piVar3),(int *)(&local_48));
  return;
}

