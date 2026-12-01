/* REVIEW(float-cast): pcode has 7 int->float and 2 float->int reinterpret casts; rewrote 8 and 1 */

float * FUN_00147974(float *param_1,int param_2,int *param_3)

{
  uint uVar1;
  _Rb_tree_node_base *p_Var2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  byte bVar9;
  bool bVar10;
  bool bVar11;
  int *piVar12;
  void *pvVar13;
  _Rb_tree_node_base *p_Var14;
  _Rb_tree_node_base *p_Var15;
  _Rb_tree_node_base *p_Var16;
  ostream *poVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  _Rb_tree_node_base *p_Var22;
  int iVar23;
  _Rb_tree_node_base *p_Var24;
  int iVar25;
  int iVar26;
  int iVar27;
  undefined4 *puVar28;
  int iVar29;
  int iVar30;
  int *piVar31;
  undefined4 *puVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  int iVar39;
  int iVar40;
  uint in_fpscr;
  float fVar41;
  float __x;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float __y;
  float __x_00;
  _Rb_tree_node_base *local_b8;
  int local_b4;
  int local_94;
  int *local_90;
  int *local_8c;
  int *local_88;
  undefined4 *local_84;
  undefined4 *local_80;
  undefined4 *local_7c;
  undefined1 auStack_78 [4];
  undefined4 local_74;
  _Rb_tree_node_base *local_70;
  _Rb_tree_node_base *local_6c;
  _Rb_tree_node_base *local_68;
  int local_64;
  
  p_Var2 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_74);
  iVar21 = *(int *)(param_2 + 0x50);
  iVar30 = param_3[1];
  local_70 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
  iVar38 = *param_3;
  local_74 = 0;
  local_64 = 0;
  local_6c = (_Rb_tree_node_base *)(p_Var2);
  local_68 = (_Rb_tree_node_base *)(p_Var2);
  if (*(int *)(param_2 + 0x54) - iVar21 < 0xc) {
    memset(param_1,0,0x38);
    param_1[7] = -NAN;
  }
  else {
    local_b8 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
    local_b4 = 0;
    do {
      piVar31 = (int *)((int *)0x0);
      piVar12 = (int *)((int *)(iVar21 + (int)local_b8));
      iVar21 = *(int *)(iVar21 + (int)local_b8);
      local_90 = (int *)((int *)0x0);
      local_8c = (int *)((int *)0x0);
      iVar23 = piVar12[1] - iVar21;
      local_88 = (int *)((int *)0x0);
      local_84 = (undefined4 *)((undefined4 *)0x0);
      local_80 = (undefined4 *)((undefined4 *)0x0);
      local_7c = (undefined4 *)((undefined4 *)0x0);
      if (0x37 < iVar23) {
        bVar11 = true;
        iVar27 = 0;
        iVar37 = 0;
        iVar35 = 0;
        bVar10 = false;
        do {
          while( true ) {
            puVar28 = (undefined4 *)(local_80);
            local_94 = iVar21 + iVar27 * 0x38;
            iVar34 = *(int *)(local_94 + 0x1c);
            if (iVar34 < iVar38) break;
            if (iVar35 < 2) {
              if (bVar11) {
                bVar10 = true;
                if (local_88 == piVar31) {
                  FUN_00147400((int *)((int *)&local_90),(undefined4 *)(&local_94));
                  iVar35 = 2;
                  iVar21 = *(int *)(param_2 + 0x50);
                  goto LAB_0014812e;
                }
                if (piVar31 != (int *)0x0) {
                  *piVar31 = local_94;
                  iVar21 = *piVar12;
                  iVar23 = piVar12[1] - iVar21;
                }
                piVar31 = (int *)(piVar31 + 1);
                iVar37 = 0;
                iVar35 = 2;
                local_8c = (int *)(piVar31);
              }
              else {
                bVar10 = true;
                iVar37 = 0;
              }
            }
            else if (local_88 == piVar31) {
              FUN_00147400((int *)((int *)&local_90),(undefined4 *)(&local_94));
              iVar21 = *(int *)(param_2 + 0x50);
              bVar11 = false;
LAB_0014812e:
              bVar10 = true;
              iVar37 = 0;
              piVar12 = (int *)((int *)(iVar21 + (int)local_b8));
              iVar21 = *(int *)(iVar21 + (int)local_b8);
              iVar23 = piVar12[1] - iVar21;
              piVar31 = (int *)(local_8c);
            }
            else {
              if (piVar31 != (int *)0x0) {
                *piVar31 = local_94;
              }
              iVar21 = *piVar12;
              iVar37 = 0;
              bVar11 = false;
              bVar10 = true;
              piVar31 = (int *)(piVar31 + 1);
              iVar23 = piVar12[1] - iVar21;
              local_8c = (int *)(piVar31);
            }
LAB_00147a18:
            iVar27 = iVar27 + 1;
            if ((iVar23 >> 3) * -0x49249249 <= iVar27) goto LAB_00147acc;
          }
          if (bVar10) {
            iVar35 = 0;
          }
          uVar18 = (int)piVar31 - (int)local_90;
          piVar31 = (int *)(local_90);
          if (7 < uVar18) {
            if (local_80 == local_7c) {
              FUN_0014747c((undefined4 *)(&local_84),(int *)((int *)&local_90));
              piVar12 = (int *)((int *)(*(int *)(param_2 + 0x50) + (int)local_b8));
              iVar21 = *(int *)(*(int *)(param_2 + 0x50) + (int)local_b8);
              iVar23 = piVar12[1] - iVar21;
              piVar31 = (int *)(local_90);
            }
            else {
              if (local_80 != (undefined4 *)0x0) {
                local_80[2] = 0;
                *local_80 = 0;
                uVar18 = (int)local_8c - (int)local_90;
                local_80[1] = 0;
                pvVar13 = (void *)((void *)0x0);
                if ((int)uVar18 >> 2 != 0) {
                  if (0x3fffffff < (uint)((int)uVar18 >> 2)) {
                    /* WARNING: Subroutine does not return */
                    std____throw_bad_alloc();
                  }
                  pvVar13 = (void *)(operator_new(uVar18));
                }
                piVar31 = (int *)(local_90);
                *puVar28 = pvVar13;
                puVar28[1] = pvVar13;
                puVar28[2] = (int)pvVar13 + uVar18;
                uVar18 = (int)local_8c - (int)local_90;
                if (uVar18 >> 2 != 0) {
                  pvVar13 = (void *)(memmove(pvVar13,local_90,uVar18));
                }
                iVar21 = *(int *)(param_2 + 0x50);
                puVar28[1] = (int)pvVar13 + uVar18;
                piVar12 = (int *)((int *)(iVar21 + (int)local_b8));
                iVar21 = *(int *)(iVar21 + (int)local_b8);
                iVar23 = piVar12[1] - iVar21;
              }
              local_80 = (undefined4 *)(local_80 + 3);
            }
          }
          local_8c = (int *)(piVar31);
          if (iVar30 <= iVar34) {
            iVar37 = iVar37 + 1;
            if (iVar37 < 3) {
              bVar10 = false;
            }
            else {
              iVar35 = 0;
              bVar10 = false;
            }
            goto LAB_00147a18;
          }
          iVar27 = iVar27 + 1;
          iVar37 = 0;
          iVar35 = iVar35 + 1;
          bVar10 = false;
        } while (iVar27 < (iVar23 >> 3) * -0x49249249);
LAB_00147acc:
        puVar28 = (undefined4 *)(local_80);
        if ((uint)((int)piVar31 - (int)local_90) < 8) {
          uVar18 = ((int)local_80 - (int)local_84 >> 2) * -0x55555555;
          local_8c = (int *)(local_90);
        }
        else if (local_80 == local_7c) {
          FUN_0014747c((undefined4 *)(&local_84),(int *)((int *)&local_90));
          uVar18 = ((int)local_80 - (int)local_84 >> 2) * -0x55555555;
          local_8c = (int *)(local_90);
        }
        else {
          piVar31 = (int *)(local_90);
          if (local_80 != (undefined4 *)0x0) {
            *local_80 = 0;
            local_80[1] = 0;
            uVar18 = (int)local_8c - (int)local_90;
            local_80[2] = 0;
            pvVar13 = (void *)((void *)0x0);
            if ((int)uVar18 >> 2 != 0) {
              if (0x3fffffff < (uint)((int)uVar18 >> 2)) {
                    /* WARNING: Subroutine does not return */
                std____throw_bad_alloc();
              }
              pvVar13 = (void *)(operator_new(uVar18));
            }
            piVar31 = (int *)(local_90);
            *puVar28 = pvVar13;
            puVar28[1] = pvVar13;
            puVar28[2] = (int)pvVar13 + uVar18;
            uVar18 = (int)local_8c - (int)local_90;
            if (uVar18 >> 2 != 0) {
              pvVar13 = (void *)(memmove(pvVar13,local_90,uVar18));
            }
            puVar28[1] = (int)pvVar13 + uVar18;
          }
          local_80 = (undefined4 *)(local_80 + 3);
          uVar18 = ((int)local_80 - (int)local_84 >> 2) * -0x55555555;
          local_8c = (int *)(piVar31);
        }
        if (2 < uVar18) {
          p_Var22 = (_Rb_tree_node_base *)(local_70);
          p_Var16 = (_Rb_tree_node_base *)(p_Var2);
          if (local_70 == (_Rb_tree_node_base *)0x0) {
LAB_00147b62:
            p_Var14 = (_Rb_tree_node_base *)(operator_new(0x20));
            p_Var22 = (_Rb_tree_node_base *)(local_6c);
            p_Var24 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
            *(undefined4 *)(p_Var14 + 0x14) = 0;
            *(int *)(p_Var14 + 0x10) = local_b4;
            *(undefined4 *)(p_Var14 + 0x18) = 0;
            *(undefined4 *)(p_Var14 + 0x1c) = 0;
            if (p_Var16 == p_Var2) {
              if ((local_64 != 0) && (p_Var15 = (_Rb_tree_node_base *)(local_68), *(int *)(local_68 + 0x10) < local_b4))
              goto LAB_00147bac;
              p_Var16 = (_Rb_tree_node_base *)(local_70);
              if (local_70 == (_Rb_tree_node_base *)0x0) {
                p_Var15 = (_Rb_tree_node_base *)(p_Var2);
LAB_001481ba:
                if (local_6c == p_Var15) goto LAB_00148422;
LAB_001481c2:
                p_Var16 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_decrement(p_Var15));
                iVar21 = *(int *)(p_Var16 + 0x10);
              }
              else {
                while( true ) {
                  iVar21 = *(int *)(p_Var16 + 0x10);
                  if (local_b4 < iVar21) {
                    p_Var24 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var16 + 8));
                  }
                  else {
                    p_Var24 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var16 + 0xc));
                  }
                  if (p_Var24 == (_Rb_tree_node_base *)0x0) break;
                  p_Var16 = (_Rb_tree_node_base *)(p_Var24);
                }
                p_Var15 = (_Rb_tree_node_base *)(p_Var16);
                if (local_b4 < iVar21) goto LAB_001481ba;
LAB_00148428:
                p_Var15 = (_Rb_tree_node_base *)(p_Var16);
              }
              if (iVar21 < local_b4) {
LAB_00148234:
                p_Var16 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
                if (p_Var15 != (_Rb_tree_node_base *)0x0) {
                  p_Var24 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
                  goto LAB_00147bac;
                }
              }
LAB_001481d6:
              operator_delete(p_Var14);
            }
            else {
              iVar21 = *(int *)(p_Var16 + 0x10);
              if (local_b4 < iVar21) {
                p_Var24 = (_Rb_tree_node_base *)(p_Var16);
                p_Var15 = (_Rb_tree_node_base *)(local_6c);
                if (local_6c != p_Var16) {
                  p_Var15 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_decrement(p_Var16));
                  if (*(int *)(p_Var15 + 0x10) < local_b4) {
                    p_Var24 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
                    if (*(int *)(p_Var15 + 0xc) != 0) {
                      p_Var24 = (_Rb_tree_node_base *)(p_Var16);
                      p_Var15 = (_Rb_tree_node_base *)(p_Var16);
                    }
                  }
                  else {
                    p_Var15 = (_Rb_tree_node_base *)(local_70);
                    if (local_70 == (_Rb_tree_node_base *)0x0) {
                      p_Var15 = (_Rb_tree_node_base *)(p_Var2);
                    }
                    else {
                      while( true ) {
                        iVar21 = *(int *)(p_Var15 + 0x10);
                        if (local_b4 < iVar21) {
                          p_Var16 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var15 + 8));
                        }
                        else {
                          p_Var16 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var15 + 0xc));
                        }
                        if (p_Var16 == (_Rb_tree_node_base *)0x0) break;
                        p_Var15 = (_Rb_tree_node_base *)(p_Var16);
                      }
                      p_Var16 = (_Rb_tree_node_base *)(p_Var15);
                      if (local_b4 >= iVar21) goto LAB_00148428;
                    }
                    if (p_Var22 != p_Var15) goto LAB_001481c2;
LAB_00148422:
                    p_Var24 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
                    p_Var15 = (_Rb_tree_node_base *)(p_Var22);
                  }
                }
LAB_00147bac:
                bVar10 = p_Var24 != (_Rb_tree_node_base *)0x0 || p_Var15 == p_Var2;
                p_Var16 = (_Rb_tree_node_base *)(p_Var15);
                if (p_Var24 == (_Rb_tree_node_base *)0x0 && p_Var15 != p_Var2) {
                  iVar21 = *(int *)(p_Var15 + 0x10);
                  goto LAB_00147bc4;
                }
              }
              else {
                if (local_b4 <= iVar21) goto LAB_001481d6;
                if (local_68 != p_Var16) {
                  p_Var24 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_increment(p_Var16));
                  if (local_b4 < *(int *)(p_Var24 + 0x10)) {
                    if (*(int *)(p_Var16 + 0xc) != 0) {
                      p_Var15 = (_Rb_tree_node_base *)(p_Var24);
                      goto LAB_00147bac;
                    }
                    goto LAB_00147bc4;
                  }
                  p_Var16 = (_Rb_tree_node_base *)(local_70);
                  if (local_70 == (_Rb_tree_node_base *)0x0) {
                    p_Var22 = (_Rb_tree_node_base *)(p_Var2);
LAB_0014821a:
                    if (p_Var22 == local_6c) goto LAB_00148422;
                    p_Var16 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_decrement(p_Var22));
                    iVar21 = *(int *)(p_Var16 + 0x10);
                    p_Var15 = (_Rb_tree_node_base *)(p_Var22);
                  }
                  else {
                    while( true ) {
                      iVar21 = *(int *)(p_Var16 + 0x10);
                      if (local_b4 < iVar21) {
                        p_Var22 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var16 + 8));
                      }
                      else {
                        p_Var22 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var16 + 0xc));
                      }
                      if (p_Var22 == (_Rb_tree_node_base *)0x0) break;
                      p_Var16 = (_Rb_tree_node_base *)(p_Var22);
                    }
                    p_Var22 = (_Rb_tree_node_base *)(p_Var16);
                    if (local_b4 < iVar21) goto LAB_0014821a;
                    p_Var15 = (_Rb_tree_node_base *)(p_Var16);
                  }
                  if (local_b4 <= iVar21) goto LAB_001481d6;
                  goto LAB_00148234;
                }
LAB_00147bc4:
                if (local_b4 < iVar21) {
                  bVar10 = true;
                }
                else {
                  bVar10 = false;
                }
              }
              std___Rb_tree_insert_and_rebalance(bVar10,p_Var14,p_Var16,p_Var2);
              local_64 = local_64 + 1;
              p_Var16 = (_Rb_tree_node_base *)(p_Var14);
            }
          }
          else {
            do {
              if (*(int *)(p_Var22 + 0x10) < local_b4) {
                p_Var24 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var22 + 0xc));
              }
              else {
                p_Var24 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var22 + 8));
                p_Var16 = (_Rb_tree_node_base *)(p_Var22);
              }
              p_Var22 = (_Rb_tree_node_base *)(p_Var24);
            } while (p_Var24 != (_Rb_tree_node_base *)0x0);
            if ((p_Var16 == p_Var2) || (local_b4 < *(int *)(p_Var16 + 0x10))) goto LAB_00147b62;
          }
          FUN_00147708((undefined4 *)((undefined4 *)(p_Var16 + 0x14)),(undefined4 *)(&local_84));
        }
        puVar28 = (undefined4 *)(local_80);
        puVar32 = (undefined4 *)(local_84);
        if (local_84 != local_80) {
          do {
            if ((void *)*puVar32 != (void *)0x0) {
              operator_delete((void *)*puVar32);
            }
            puVar32 = (undefined4 *)(puVar32 + 3);
          } while (puVar32 != puVar28);
          puVar28 = (undefined4 *)(local_84);
        }
        if (puVar28 != (undefined4 *)0x0) {
          operator_delete(puVar28);
        }
      }
      if (local_90 != (int *)0x0) {
        operator_delete(local_90);
      }
      p_Var16 = (_Rb_tree_node_base *)(local_6c);
      local_b4 = local_b4 + 1;
      iVar21 = *(int *)(param_2 + 0x50);
      local_b8 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)((int)local_b8 + 0xc));
    } while (local_b4 < (*(int *)(param_2 + 0x54) - iVar21 >> 2) * -0x55555555);
    memset(param_1,0,0x38);
    param_1[7] = -NAN;
    if (p_Var16 != p_Var2) {
      local_b8 = (_Rb_tree_node_base *)(p_Var16);
      do {
        iVar30 = 0;
        iVar21 = 0;
        while (iVar38 = *(int *)(local_b8 + 0x14),
              iVar30 < (*(int *)(local_b8 + 0x18) - iVar38 >> 2) * -0x55555555 + -2) {
          iVar27 = iVar21 + 0xc;
          iVar37 = *(int *)(iVar38 + iVar21);
          iVar30 = iVar30 + 1;
          iVar33 = *(int *)(iVar38 + iVar27);
          iVar34 = *(int *)(iVar38 + iVar21 + 4) - iVar37 >> 2;
          iVar35 = *(int *)(iVar38 + iVar21 + 0x18);
          iVar23 = *(int *)(iVar38 + iVar27 + 4) - iVar33 >> 2;
          fVar48 = 0.0;
          iVar21 = *(int *)(iVar38 + iVar21 + 0x18 + 4) - iVar35 >> 2;
          fVar49 = fVar48;
          if (0 < iVar34) {
            if (iVar34 < 9) {
              iVar38 = 0;
            }
            else {
              iVar25 = iVar37 + 0x50;
              iVar38 = 0;
              do {
                piVar31 = (int *)((int *)(iVar25 + -0x50));
                iVar38 = iVar38 + 8;
                piVar12 = (int *)((int *)(iVar25 + -0x4c));
                piVar3 = (int *)((int *)(iVar25 + -0x48));
                piVar4 = (int *)((int *)(iVar25 + -0x44));
                piVar5 = (int *)((int *)(iVar25 + -0x40));
                piVar6 = (int *)((int *)(iVar25 + -0x3c));
                piVar7 = (int *)((int *)(iVar25 + -0x38));
                piVar8 = (int *)((int *)(iVar25 + -0x34));
                HintPreloadData(iVar25);
                iVar25 = iVar25 + 0x20;
                fVar49 = fVar49 + *(float *)(*piVar31 + 0xc) + *(float *)(*piVar12 + 0xc) +
                         *(float *)(*piVar3 + 0xc) + *(float *)(*piVar4 + 0xc) +
                         *(float *)(*piVar5 + 0xc) + *(float *)(*piVar6 + 0xc) +
                         *(float *)(*piVar7 + 0xc) + *(float *)(*piVar8 + 0xc);
                fVar48 = fVar48 + *(float *)(*piVar31 + 0x10) + *(float *)(*piVar12 + 0x10) +
                         *(float *)(*piVar3 + 0x10) + *(float *)(*piVar4 + 0x10) +
                         *(float *)(*piVar5 + 0x10) + *(float *)(*piVar6 + 0x10) +
                         *(float *)(*piVar7 + 0x10) + *(float *)(*piVar8 + 0x10);
              } while ((iVar34 - 9U & 0xfffffff8) + 8 != iVar38);
            }
            piVar31 = (int *)((int *)(iVar37 + iVar38 * 4));
            do {
              iVar38 = iVar38 + 1;
              fVar49 = fVar49 + *(float *)(*piVar31 + 0xc);
              fVar48 = fVar48 + *(float *)(*piVar31 + 0x10);
              piVar31 = (int *)(piVar31 + 1);
            } while (iVar38 < iVar34);
          }
          fVar44 = BITCAST(float, VCVT_S32_TO_F32(iVar34,(byte)(in_fpscr >> 0x16) & 3));
          fVar49 = fVar49 / fVar44;
          fVar48 = fVar48 / fVar44;
          fVar50 = 0.0;
          fVar44 = fVar50;
          if (iVar23 < 1) {
            iVar38 = 0;
          }
          else {
            if (iVar23 < 9) {
              iVar38 = 0;
              iVar37 = 0;
            }
            else {
              iVar37 = 0;
              iVar34 = iVar33 + 0x44;
              iVar38 = 0;
              do {
                iVar26 = *(int *)(iVar34 + -0x44);
                iVar37 = iVar37 + 8;
                iVar19 = *(int *)(iVar34 + -0x40);
                iVar36 = *(int *)(iVar34 + -0x3c);
                iVar39 = *(int *)(iVar34 + -0x38);
                iVar40 = *(int *)(iVar34 + -0x34);
                iVar29 = *(int *)(iVar34 + -0x30);
                iVar25 = *(int *)(iVar34 + -0x2c);
                iVar20 = *(int *)(iVar34 + -0x28);
                HintPreloadData(iVar34);
                iVar34 = iVar34 + 0x20;
                fVar44 = fVar44 + *(float *)(iVar26 + 0xc) + *(float *)(iVar19 + 0xc) +
                         *(float *)(iVar36 + 0xc) + *(float *)(iVar39 + 0xc) +
                         *(float *)(iVar40 + 0xc) + *(float *)(iVar29 + 0xc) +
                         *(float *)(iVar25 + 0xc) + *(float *)(iVar20 + 0xc);
                iVar38 = *(int *)(iVar26 + 0x1c) + iVar38 + *(int *)(iVar19 + 0x1c) +
                         *(int *)(iVar36 + 0x1c) + *(int *)(iVar39 + 0x1c) + *(int *)(iVar40 + 0x1c)
                         + *(int *)(iVar29 + 0x1c) + *(int *)(iVar25 + 0x1c) +
                         *(int *)(iVar20 + 0x1c);
                fVar50 = fVar50 + *(float *)(iVar26 + 0x10) + *(float *)(iVar19 + 0x10) +
                         *(float *)(iVar36 + 0x10) + *(float *)(iVar39 + 0x10) +
                         *(float *)(iVar40 + 0x10) + *(float *)(iVar29 + 0x10) +
                         *(float *)(iVar25 + 0x10) + *(float *)(iVar20 + 0x10);
              } while ((iVar23 - 9U & 0xfffffff8) + 8 != iVar37);
            }
            piVar31 = (int *)((int *)(iVar33 + iVar37 * 4));
            do {
              iVar34 = *piVar31;
              iVar37 = iVar37 + 1;
              fVar44 = fVar44 + *(float *)(iVar34 + 0xc);
              fVar50 = fVar50 + *(float *)(iVar34 + 0x10);
              iVar38 = iVar38 + *(int *)(iVar34 + 0x1c);
              piVar31 = (int *)(piVar31 + 1);
            } while (iVar37 < iVar23);
          }
          fVar45 = BITCAST(float, VCVT_S32_TO_F32(iVar23,(byte)(in_fpscr >> 0x16) & 3));
          fVar51 = 0.0;
          fVar52 = fVar51;
          if (0 < iVar21) {
            if (iVar21 < 9) {
              iVar37 = 0;
            }
            else {
              iVar37 = 0;
              iVar34 = iVar35 + 0x50;
              do {
                piVar31 = (int *)((int *)(iVar34 + -0x50));
                iVar37 = iVar37 + 8;
                piVar12 = (int *)((int *)(iVar34 + -0x4c));
                piVar3 = (int *)((int *)(iVar34 + -0x48));
                piVar4 = (int *)((int *)(iVar34 + -0x44));
                piVar5 = (int *)((int *)(iVar34 + -0x40));
                piVar6 = (int *)((int *)(iVar34 + -0x3c));
                piVar7 = (int *)((int *)(iVar34 + -0x38));
                piVar8 = (int *)((int *)(iVar34 + -0x34));
                HintPreloadData(iVar34);
                iVar34 = iVar34 + 0x20;
                fVar52 = fVar52 + *(float *)(*piVar31 + 0xc) + *(float *)(*piVar12 + 0xc) +
                         *(float *)(*piVar3 + 0xc) + *(float *)(*piVar4 + 0xc) +
                         *(float *)(*piVar5 + 0xc) + *(float *)(*piVar6 + 0xc) +
                         *(float *)(*piVar7 + 0xc) + *(float *)(*piVar8 + 0xc);
                fVar51 = fVar51 + *(float *)(*piVar31 + 0x10) + *(float *)(*piVar12 + 0x10) +
                         *(float *)(*piVar3 + 0x10) + *(float *)(*piVar4 + 0x10) +
                         *(float *)(*piVar5 + 0x10) + *(float *)(*piVar6 + 0x10) +
                         *(float *)(*piVar7 + 0x10) + *(float *)(*piVar8 + 0x10);
              } while ((iVar21 - 9U & 0xfffffff8) + 8 != iVar37);
            }
            piVar31 = (int *)((int *)(iVar35 + iVar37 * 4));
            do {
              iVar37 = iVar37 + 1;
              fVar52 = fVar52 + *(float *)(*piVar31 + 0xc);
              fVar51 = fVar51 + *(float *)(*piVar31 + 0x10);
              piVar31 = (int *)(piVar31 + 1);
            } while (iVar37 < iVar21);
          }
          fVar41 = fVar48 - fVar50 / fVar45;
          fVar42 = fVar49 - fVar44 / fVar45;
          fVar46 = BITCAST(float, VCVT_S32_TO_F32(iVar21,(byte)(in_fpscr >> 0x16) & 3));
          fVar41 = fVar41 * fVar41 + fVar42 * fVar42;
          fVar52 = fVar52 / fVar46;
          fVar51 = fVar51 / fVar46;
          in_fpscr = in_fpscr & 0xfffffff;
          fVar42 = SQRT(fVar41);
          if (fVar41 < 0.0) {
            sqrtf(fVar41);
          }
          fVar50 = fVar50 / fVar45 - fVar51;
          fVar44 = fVar44 / fVar45 - fVar52;
          fVar44 = fVar50 * fVar50 + fVar44 * fVar44;
          in_fpscr = in_fpscr & 0xfffffff;
          fVar50 = SQRT(fVar44);
          if (fVar44 < 0.0) {
            sqrtf(fVar44);
          }
          fVar41 = fVar49 - fVar52;
          fVar45 = fVar48 - fVar51;
          fVar44 = fVar41 * fVar41 + fVar45 * fVar45;
          in_fpscr = in_fpscr & 0xfffffff;
          if (fVar44 < 0.0) {
            sqrtf(fVar44);
          }
          fVar46 = BITCAST(float, param_3[2]);
          uVar18 = in_fpscr & 0xfffffff;
          uVar1 = uVar18 | (uint)(fVar42 < fVar46) << 0x1f | (uint)(fVar42 == fVar46) << 0x1e;
          in_fpscr = uVar1 | (uint)(NAN(fVar42) || NAN(fVar46)) << 0x1c;
          bVar9 = (byte)(uVar1 >> 0x18);
          if (!(bool)(bVar9 >> 6 & 1) && bVar9 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
            in_fpscr = uVar18;
            if (((fVar42 < BITCAST(float, param_3[3])) &&
                (uVar1 = uVar18 | (uint)(fVar50 < fVar46) << 0x1f | (uint)(fVar50 == fVar46) << 0x1e
                , in_fpscr = uVar1 | (uint)(NAN(fVar50) || NAN(fVar46)) << 0x1c,
                bVar9 = (byte)(uVar1 >> 0x18),
                !(bool)(bVar9 >> 6 & 1) && bVar9 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1))) &&
               (in_fpscr = uVar18, fVar50 < BITCAST(float, param_3[3]))) {
              fVar46 = BITCAST(float, __aeabi_idiv(iVar38,iVar23));
              in_fpscr = uVar18;
              if ((int)param_1[7] < BITCAST(int, fVar46)) {
                fVar43 = *(float *)(param_2 + 0x1c);
                fVar47 = *(float *)(param_2 + 0x18);
                __y = (fVar48 + fVar51) * 0.5 - fVar43;
                __x_00 = (fVar49 + fVar52) * 0.5 - fVar47;
                __x = (fVar45 / fVar41) * (fVar45 / fVar41) + 1.0;
                param_1[0xb] = fVar48 - fVar43;
                param_1[0xd] = fVar51 - fVar43;
                uVar18 = uVar18 & 0xfffffff;
                param_1[4] = __y;
                param_1[3] = __x_00;
                param_1[10] = fVar49 - fVar47;
                param_1[0xc] = fVar52 - fVar47;
                if (__x < 0.0) {
                  sqrtf(__x);
                }
                fVar49 = __y * __y + __x_00 * __x_00;
                in_fpscr = uVar18 & 0xfffffff;
                if (fVar49 < 0.0) {
                  sqrtf(fVar49);
                }
                fVar48 = atan2f(__y,__x_00);
                fVar48 = (fVar48 * 180.0) / 3.1415927;
                ceres_24f8a8((undefined4 *)(&local_84),
                             (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/lidar_dock/myRDP.cc")
                             ,(undefined4)(0x1b9));
                poVar17 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_84)));
                std____ostream_insert_char_std__char_traits_char(poVar17,"distAB=",7);
                poVar17 = (ostream *)(std__ostream___M_insert_double((double)fVar42));
                std____ostream_insert_char_std__char_traits_char(poVar17," ,distBC=",9);
                poVar17 = (ostream *)(std__ostream___M_insert_double((double)fVar50));
                std____ostream_insert_char_std__char_traits_char(poVar17," ,distAC=",9);
                poVar17 = (ostream *)(std__ostream___M_insert_double(BITCAST(double, SQRT(fVar44))));
                std____ostream_insert_char_std__char_traits_char(poVar17," ,angle=",8);
                std__ostream___M_insert_double((double)fVar48);
                ceres_24ff84((undefined4 *)(&local_84));
                param_1[7] = fVar46;
                param_1[2] = SQRT(fVar49);
                param_1[1] = fVar48;
                fVar49 = atan2f(fVar45,fVar41);
                *param_1 = fVar49;
              }
            }
          }
          iVar21 = iVar27;
        }
        local_b8 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_increment(local_b8));
      } while (local_b8 != p_Var2);
    }
  }
  FUN_0014718c((undefined4)(auStack_78),(void *)(local_70));
  return (float *)(param_1);
}

