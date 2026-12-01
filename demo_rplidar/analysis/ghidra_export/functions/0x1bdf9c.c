
void FUN_001bdf9c(undefined4 param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  _Rb_tree_node_base *p_Var3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  byte bVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  _Rb_tree_node_base *p_Var15;
  _Rb_tree_node_base *p_Var16;
  int iVar17;
  bool bVar18;
  int local_50;
  uint local_48;
  uint local_40;
  int local_2c;
  
  iVar9 = *(int *)(param_2 + 8);
  if (2 < iVar9) {
    local_50 = *(int *)(param_2 + 0xc);
    iVar12 = 1;
    iVar14 = 2;
    do {
      if (2 < local_50) {
        iVar9 = 2;
        do {
          while( true ) {
            iVar11 = iVar9 + -1;
            iVar4 = *(int *)(param_2 + 0x10);
            iVar6 = **(int **)(param_2 + 0x2c);
            iVar2 = iVar12 * iVar6 + iVar4;
            if (*(char *)(iVar2 + iVar11) == '\x7f') break;
LAB_001bdfd0:
            bVar18 = local_50 + -1 <= iVar9;
            iVar9 = iVar9 + 1;
            if (bVar18) goto LAB_001be108;
          }
          iVar13 = iVar4 + iVar9 + -2;
          iVar17 = iVar6 * (iVar14 + -2);
          bVar8 = *(char *)(iVar13 + iVar17) == '\x7f';
          if (*(char *)(iVar4 + iVar11 + iVar17) == '\x7f') {
            bVar8 = bVar8 + 1;
          }
          if (*(char *)(iVar4 + iVar9 + iVar17) == '\x7f') {
            bVar8 = bVar8 + 1;
          }
          if (*(char *)(iVar2 + iVar9 + -2) == '\x7f') {
            bVar8 = bVar8 + 1;
          }
          if (*(char *)(iVar2 + iVar9) == '\x7f') {
            bVar8 = bVar8 + 1;
          }
          iVar6 = iVar14 * iVar6;
          if (*(char *)(iVar13 + iVar6) == '\x7f') {
            bVar8 = bVar8 + 1;
          }
          if (*(char *)(iVar4 + iVar11 + iVar6) == '\x7f') {
            bVar8 = bVar8 + 1;
          }
          if (*(char *)(iVar4 + iVar9 + iVar6) == '\x7f') {
            bVar8 = bVar8 + 1;
          }
          if (bVar8 < 3) goto LAB_001bdfd0;
          p_Var16 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)(param_3 + 4));
          p_Var15 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(param_3 + 8));
          if (*(_Rb_tree_node_base **)(param_3 + 8) == (_Rb_tree_node_base *)0x0) {
            p_Var15 = (_Rb_tree_node_base *)(p_Var16);
LAB_001be1cc:
            if (p_Var15 != *(_Rb_tree_node_base **)(param_3 + 0xc)) {
              p_Var3 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_decrement(p_Var15));
              iVar2 = *(int *)(p_Var3 + 0x14);
              goto LAB_001be09c;
            }
          }
          else {
            do {
              while( true ) {
                p_Var3 = (_Rb_tree_node_base *)(p_Var15);
                iVar2 = *(int *)(p_Var3 + 0x14);
                bVar18 = true;
                if ((iVar2 != iVar12 && iVar12 <= iVar2) ||
                   ((iVar2 == iVar12 && (iVar11 < *(int *)(p_Var3 + 0x10))))) break;
                bVar18 = false;
                p_Var15 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var3 + 0xc));
                if (*(_Rb_tree_node_base **)(p_Var3 + 0xc) == (_Rb_tree_node_base *)0x0)
                goto LAB_001be094;
              }
              p_Var15 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var3 + 8));
            } while (*(_Rb_tree_node_base **)(p_Var3 + 8) != (_Rb_tree_node_base *)0x0);
LAB_001be094:
            p_Var15 = (_Rb_tree_node_base *)(p_Var3);
            if (bVar18) goto LAB_001be1cc;
LAB_001be09c:
            if (((iVar12 <= iVar2) && ((iVar12 != iVar2 || (iVar11 <= *(int *)(p_Var3 + 0x10))))) ||
               (p_Var15 == (_Rb_tree_node_base *)0x0)) goto LAB_001bdfd0;
          }
          if ((p_Var16 == p_Var15) || (iVar12 < *(int *)(p_Var15 + 0x14))) {
            bVar18 = true;
          }
          else if (*(int *)(p_Var15 + 0x14) == iVar12) {
            if (iVar11 < *(int *)(p_Var15 + 0x10)) {
              bVar18 = true;
            }
            else {
              bVar18 = false;
            }
          }
          else {
            bVar18 = false;
          }
          p_Var3 = (_Rb_tree_node_base *)(operator_new(0x18));
          *(int *)(p_Var3 + 0x10) = iVar11;
          *(int *)(p_Var3 + 0x14) = iVar12;
          std___Rb_tree_insert_and_rebalance(bVar18,p_Var3,p_Var15,p_Var16);
          local_50 = *(int *)(param_2 + 0xc);
          *(int *)(param_3 + 0x14) = *(int *)(param_3 + 0x14) + 1;
          bVar18 = iVar9 < local_50 + -1;
          iVar9 = iVar9 + 1;
        } while (bVar18);
LAB_001be108:
        iVar9 = *(int *)(param_2 + 8);
      }
      iVar12 = iVar12 + 1;
      bVar18 = iVar14 < iVar9 + -1;
      iVar14 = iVar14 + 1;
    } while (bVar18);
  }
  local_2c = 100;
  do {
    if (0 < iVar9) {
      iVar12 = *(int *)(param_2 + 0xc);
      iVar14 = 0;
      local_48 = 0xffffffff;
      local_40 = 1;
      do {
        if (0 < iVar12) {
          uVar5 = 0xffffffff;
          uVar10 = 1;
          do {
            uVar7 = uVar5 + 1;
            iVar9 = *(int *)(param_2 + 0x10);
            iVar2 = **(int **)(param_2 + 0x2c);
            iVar4 = iVar14 * iVar2;
            if (*(char *)(iVar9 + iVar4 + uVar7) == '\x7f') {
              if ((int)(~uVar5 & ~local_48) < 0) {
                iVar6 = *(int *)(param_2 + 8);
                bVar18 = SBORROW4(local_48,iVar6);
                iVar11 = local_48 - iVar6;
                if ((int)local_48 < iVar6) {
                  bVar18 = SBORROW4(uVar5,iVar12);
                  iVar11 = uVar5 - iVar12;
                }
                if (iVar11 < 0 == bVar18) {
                  bVar8 = false;
                }
                else {
                  bVar8 = *(char *)(local_48 * iVar2 + iVar9 + uVar5) == '\x7f';
                }
                bVar18 = (bool)bVar8;
                if (iVar6 <= (int)local_48) goto LAB_001be374;
LAB_001be22a:
                if (*(char *)(iVar9 + local_48 * iVar2 + uVar7) == '\x7f') {
                  bVar8 = bVar8 + 1;
                }
                if ((int)uVar10 < 0) {
                  if (-1 < (int)uVar5) {
                    iVar11 = 0;
                    goto LAB_001be270;
                  }
                  goto LAB_001be38c;
                }
                if (((int)uVar10 < iVar12) &&
                   (*(char *)(iVar9 + uVar10 + local_48 * iVar2) == '\x7f')) {
                  bVar8 = bVar8 + 1;
                }
                if ((int)uVar5 < 0) goto LAB_001be290;
                iVar11 = 1;
LAB_001be270:
                bVar18 = SBORROW4(uVar5,iVar12);
                iVar13 = uVar5 - iVar12;
                if ((int)uVar5 < iVar12) {
                  bVar18 = SBORROW4(iVar14,iVar6);
                  iVar13 = iVar14 - iVar6;
                }
                if ((iVar13 < 0 != bVar18) && (*(char *)(iVar9 + uVar5 + iVar4) == '\x7f')) {
                  bVar8 = bVar8 + 1;
                }
                bVar18 = false;
                if (iVar11 != 0) {
LAB_001be290:
                  bVar18 = (int)uVar10 < iVar12 && iVar14 < iVar6;
                  if ((int)uVar10 < iVar12 && iVar14 < iVar6) {
                    if (*(char *)(iVar9 + uVar10 + iVar4) == '\x7f') {
                      bVar8 = bVar8 + 1;
                    }
                  }
                  else {
                    bVar18 = true;
                  }
                }
                if (-1 < (int)(~uVar5 & ~local_40)) goto LAB_001be390;
                if (((int)uVar5 < iVar12 && (int)local_40 < iVar6) &&
                   (*(char *)(local_40 * iVar2 + iVar9 + uVar5) == '\x7f')) {
                  bVar8 = bVar8 + 1;
                }
LAB_001be2e0:
                if ((int)local_40 < iVar6) {
                  if (*(char *)(iVar9 + local_40 * iVar2 + uVar7) == '\x7f') {
                    bVar8 = bVar8 + 1;
                  }
                  if (((bVar18) && ((int)uVar10 < iVar12)) &&
                     (*(char *)(iVar9 + uVar10 + local_40 * iVar2) == '\x7f')) {
                    bVar8 = bVar8 + 1;
                  }
                }
              }
              else {
                bVar18 = false;
                if (-1 < (int)local_48) {
                  iVar6 = *(int *)(param_2 + 8);
                  bVar8 = false;
                  if ((int)local_48 < iVar6) goto LAB_001be22a;
                }
LAB_001be374:
                bVar8 = bVar18;
                iVar11 = -((int)~uVar10 >> 0x1f);
                if (-1 < (int)uVar5) {
                  iVar6 = *(int *)(param_2 + 8);
                  goto LAB_001be270;
                }
                if (iVar11 != 0) {
                  iVar6 = *(int *)(param_2 + 8);
                  goto LAB_001be290;
                }
LAB_001be38c:
                bVar18 = false;
LAB_001be390:
                if (-1 < (int)local_40) {
                  iVar6 = *(int *)(param_2 + 8);
                  goto LAB_001be2e0;
                }
              }
              if (bVar8 < 2) {
                if (*(int *)(param_3 + 8) != 0) {
                  iVar2 = param_3 + 4;
                  iVar6 = *(int *)(param_3 + 8);
                  do {
                    while ((iVar11 = *(int *)(iVar6 + 0x14), !(iVar14 == iVar11 || iVar14 < iVar11)
                           || ((iVar14 == iVar11 && (*(int *)(iVar6 + 0x10) < (int)uVar7))))) {
                      iVar6 = *(int *)(iVar6 + 0xc);
                      if (iVar6 == 0) goto LAB_001be32e;
                    }
                    piVar1 = (int *)((int *)(iVar6 + 8));
                    iVar2 = iVar6;
                    iVar6 = *piVar1;
                  } while (*piVar1 != 0);
LAB_001be32e:
                  if (((iVar2 != param_3 + 4) && (*(int *)(iVar2 + 0x14) <= iVar14)) &&
                     ((iVar14 != *(int *)(iVar2 + 0x14) || (*(int *)(iVar2 + 0x10) <= (int)uVar7))))
                  goto LAB_001be180;
                }
                *(undefined1 *)(iVar9 + iVar4 + uVar7) = 0xff;
                iVar12 = *(int *)(param_2 + 0xc);
              }
            }
LAB_001be180:
            bVar18 = (int)uVar10 < iVar12;
            uVar5 = uVar7;
            uVar10 = uVar10 + 1;
          } while (bVar18);
          iVar9 = *(int *)(param_2 + 8);
        }
        iVar14 = iVar14 + 1;
        local_48 = local_48 + 1;
        bVar18 = (int)local_40 < iVar9;
        local_40 = local_40 + 1;
      } while (bVar18);
    }
    local_2c = local_2c + -1;
    if (local_2c == 0) {
      return;
    }
  } while( true );
}

