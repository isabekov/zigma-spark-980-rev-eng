
void FUN_000f1ba8(int param_1,int *param_2,int *param_3)

{
  short sVar1;
  ushort uVar2;
  ushort uVar3;
  undefined2 uVar4;
  short sVar5;
  short sVar6;
  bool bVar7;
  _Rb_tree_node_base *p_Var8;
  undefined4 *puVar9;
  int *piVar10;
  ushort *puVar11;
  _Rb_tree_node_base *p_Var12;
  undefined2 *puVar13;
  undefined2 *puVar14;
  undefined4 *puVar15;
  int iVar16;
  _Rb_tree_node_base *p_Var17;
  undefined4 uVar18;
  undefined2 *puVar19;
  undefined4 *puVar20;
  int iVar21;
  uint uVar22;
  undefined4 *puVar23;
  ushort *puVar24;
  short *psVar25;
  undefined4 *puVar26;
  pthread_mutex_t *ppVar27;
  ushort *puVar28;
  undefined2 *puVar29;
  undefined4 *puVar30;
  _Rb_tree_node_base *p_Var31;
  ushort *puVar32;
  uint uVar33;
  _Rb_tree_node_base *p_Var34;
  short *psVar35;
  undefined4 uVar36;
  undefined4 uVar37;
  undefined2 *puVar38;
  float __x;
  float fVar39;
  float fVar40;
  float fVar41;
  float local_68;
  float local_64 [2];
  ushort local_5c;
  undefined2 local_5a;
  undefined4 *local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  
  iVar16 = param_2[1] - *param_2 >> 4;
  if (iVar16 == 0) {
    return;
  }
  *(short *)(param_1 + 100) = (short)iVar16 + -1;
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x4c);
  *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_1 + 0x58);
  *(undefined4 *)(param_1 + 0x68) = 100;
  p_Var31 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)(param_1 + 0x70));
  FUN_000efccc((undefined4)(param_1 + 0x6c),(void *)(*(void **)(param_1 + 0x74)));
  iVar16 = *param_2;
  iVar21 = param_2[1];
  *(_Rb_tree_node_base **)(param_1 + 0x78) = (_Rb_tree_node_base *)(p_Var31);
  *(_Rb_tree_node_base **)(param_1 + 0x7c) = (_Rb_tree_node_base *)(p_Var31);
  uVar22 = iVar21 - iVar16 >> 4;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  if (uVar22 < 0x924924a) {
    puVar13 = (undefined2 *)(*(undefined2 **)(param_1 + 0x4c));
    if ((uint)((*(int *)(param_1 + 0x54) - (int)puVar13 >> 2) * -0x49249249) < uVar22) {
      puVar29 = (undefined2 *)(*(undefined2 **)(param_1 + 0x50));
      iVar16 = (int)puVar29 - (int)puVar13;
      if (uVar22 == 0) {
        uVar22 = 0;
        puVar38 = (undefined2 *)((undefined2 *)0x0);
        puVar14 = (undefined2 *)(puVar38);
        puVar19 = (undefined2 *)(puVar13);
      }
      else {
        uVar22 = uVar22 * 0x1c;
        puVar38 = (undefined2 *)(operator_new(uVar22));
        puVar14 = (undefined2 *)(puVar38);
        puVar19 = (undefined2 *)(*(undefined2 **)(param_1 + 0x4c));
      }
      for (; puVar13 != puVar29; puVar13 = (undefined2 *)(puVar13 + 0xe)) {
        if (puVar38 != (undefined2 *)0x0) {
          uVar36 = *(undefined4 *)(puVar13 + 2);
          *puVar38 = *puVar13;
          uVar4 = puVar13[1];
          *(undefined4 *)(puVar38 + 2) = uVar36;
          uVar36 = *(undefined4 *)(puVar13 + 4);
          puVar38[1] = uVar4;
          *(undefined4 *)(puVar38 + 4) = uVar36;
          *(undefined4 *)(puVar38 + 6) = *(undefined4 *)(puVar13 + 6);
          *(undefined4 *)(puVar38 + 8) = *(undefined4 *)(puVar13 + 8);
          *(undefined4 *)(puVar38 + 10) = *(undefined4 *)(puVar13 + 10);
          *(undefined4 *)(puVar38 + 0xc) = *(undefined4 *)(puVar13 + 0xc);
        }
        puVar38 = (undefined2 *)(puVar38 + 0xe);
      }
      if (puVar19 != (undefined2 *)0x0) {
        operator_delete(puVar19);
      }
      *(int *)(param_1 + 0x50) = iVar16 + (int)puVar14;
      *(uint *)(param_1 + 0x54) = uVar22 + (int)puVar14;
      *(undefined2 **)(param_1 + 0x4c) = (undefined2 *)(puVar14);
    }
    uVar33 = param_3[1] - *param_3;
    uVar22 = ((int)uVar33 >> 1) * -0x55555555;
    if (uVar22 < 0x2aaaaaab) {
      puVar23 = (undefined4 *)(*(undefined4 **)(param_1 + 0x58));
      if ((uint)((*(int *)(param_1 + 0x60) - (int)puVar23 >> 1) * -0x55555555) < uVar22) {
        puVar15 = (undefined4 *)(*(undefined4 **)(param_1 + 0x5c));
        iVar16 = (int)puVar15 - (int)puVar23;
        puVar9 = (undefined4 *)((undefined4 *)0x0);
        puVar26 = (undefined4 *)(puVar9);
        puVar30 = (undefined4 *)(puVar23);
        if (uVar22 != 0) {
          puVar9 = (undefined4 *)(operator_new(uVar33));
          puVar30 = (undefined4 *)(*(undefined4 **)(param_1 + 0x58));
          puVar26 = (undefined4 *)(puVar9);
        }
        for (; puVar23 != puVar15; puVar23 = (undefined4 *)((undefined4 *)((int)puVar23 + 6))) {
          if (puVar9 != (undefined4 *)0x0) {
            *puVar9 = *puVar23;
            *(undefined2 *)(puVar9 + 1) = *(undefined2 *)(puVar23 + 1);
          }
          puVar9 = (undefined4 *)((undefined4 *)((int)puVar9 + 6));
        }
        if (puVar30 != (undefined4 *)0x0) {
          operator_delete(puVar30);
        }
        *(int *)(param_1 + 0x5c) = iVar16 + (int)puVar26;
        *(uint *)(param_1 + 0x60) = (int)puVar26 + uVar33;
        *(undefined4 **)(param_1 + 0x58) = (undefined4 *)(puVar26);
      }
      puVar24 = (ushort *)((ushort *)*param_2);
      puVar28 = (ushort *)((ushort *)param_2[1]);
      if (puVar24 != puVar28) {
        uVar22 = 0;
        do {
          local_5c = *puVar24;
          uVar33 = (uint)local_5c;
          if (puVar24[1] == 0) {
            local_5a = 2;
            p_Var8 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(param_1 + 0x74));
            p_Var12 = (_Rb_tree_node_base *)(p_Var31);
            if (*(_Rb_tree_node_base **)(param_1 + 0x74) == (_Rb_tree_node_base *)0x0) {
LAB_000f1cd2:
              p_Var8 = (_Rb_tree_node_base *)(operator_new(0x18));
              *(uint *)(p_Var8 + 0x10) = uVar22;
              *(undefined4 *)(p_Var8 + 0x14) = 0;
              if (p_Var31 == p_Var12) {
                if ((*(int *)(param_1 + 0x80) != 0) &&
                   (p_Var17 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(param_1 + 0x7c)),
                   *(uint *)(p_Var17 + 0x10) < uVar22)) {
LAB_000f229c:
                  p_Var34 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
                  p_Var12 = (_Rb_tree_node_base *)(p_Var17);
                  goto LAB_000f1d16;
                }
                p_Var34 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(param_1 + 0x74));
                if (*(_Rb_tree_node_base **)(param_1 + 0x74) == (_Rb_tree_node_base *)0x0) {
                  p_Var34 = (_Rb_tree_node_base *)(p_Var31);
LAB_000f22e4:
                  p_Var17 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(param_1 + 0x78));
                  if (p_Var17 == p_Var34) goto LAB_000f229c;
LAB_000f22ec:
                  p_Var12 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_decrement(p_Var34));
                  uVar33 = *(uint *)(p_Var12 + 0x10);
                }
                else {
                  while( true ) {
                    uVar33 = *(uint *)(p_Var34 + 0x10);
                    if (uVar22 < uVar33) {
                      p_Var12 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var34 + 8));
                    }
                    else {
                      p_Var12 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var34 + 0xc));
                    }
                    if (p_Var12 == (_Rb_tree_node_base *)0x0) break;
                    p_Var34 = (_Rb_tree_node_base *)(p_Var12);
                  }
                  if (uVar22 < uVar33) goto LAB_000f22e4;
LAB_000f2168:
                  p_Var12 = (_Rb_tree_node_base *)(p_Var34);
                }
                if (uVar33 < uVar22) {
LAB_000f2292:
                  p_Var17 = (_Rb_tree_node_base *)(p_Var34);
LAB_000f2294:
                  p_Var12 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
                  if (p_Var17 != (_Rb_tree_node_base *)0x0) goto LAB_000f229c;
                }
LAB_000f2170:
                operator_delete(p_Var8);
              }
              else {
                uVar33 = *(uint *)(p_Var12 + 0x10);
                if (uVar22 < uVar33) {
                  p_Var34 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(param_1 + 0x78));
                  if (p_Var12 != p_Var34) {
                    p_Var17 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_decrement(p_Var12));
                    if (uVar22 <= *(uint *)(p_Var17 + 0x10)) {
                      p_Var17 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(param_1 + 0x74));
                      if (*(_Rb_tree_node_base **)(param_1 + 0x74) == (_Rb_tree_node_base *)0x0) {
                        p_Var17 = (_Rb_tree_node_base *)(p_Var31);
LAB_000f22ce:
                        if (p_Var34 == p_Var17) goto LAB_000f2292;
                        p_Var12 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_decrement(p_Var17));
                        uVar33 = *(uint *)(p_Var12 + 0x10);
                      }
                      else {
                        while( true ) {
                          uVar33 = *(uint *)(p_Var17 + 0x10);
                          if (uVar22 < uVar33) {
                            p_Var12 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var17 + 8));
                          }
                          else {
                            p_Var12 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var17 + 0xc));
                          }
                          if (p_Var12 == (_Rb_tree_node_base *)0x0) break;
                          p_Var17 = (_Rb_tree_node_base *)(p_Var12);
                        }
                        p_Var12 = (_Rb_tree_node_base *)(p_Var17);
                        if (uVar22 < uVar33) goto LAB_000f22ce;
                      }
                      if (uVar22 <= uVar33) goto LAB_000f2170;
                      goto LAB_000f2294;
                    }
                    if (*(int *)(p_Var17 + 0xc) == 0) {
                      p_Var34 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
                      p_Var12 = (_Rb_tree_node_base *)(p_Var17);
                    }
                    else {
                      p_Var34 = (_Rb_tree_node_base *)(p_Var12);
                    }
                  }
LAB_000f1d16:
                  bVar7 = p_Var31 == p_Var12 || p_Var34 != (_Rb_tree_node_base *)0x0;
                  if (p_Var31 != p_Var12 && p_Var34 == (_Rb_tree_node_base *)0x0) {
                    uVar33 = *(uint *)(p_Var12 + 0x10);
                    goto LAB_000f1d2e;
                  }
                }
                else {
                  if (uVar22 == uVar33) goto LAB_000f2170;
                  if (p_Var12 != *(_Rb_tree_node_base **)(param_1 + 0x7c)) {
                    p_Var34 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_increment(p_Var12));
                    if (uVar22 < *(uint *)(p_Var34 + 0x10)) {
                      if (*(int *)(p_Var12 + 0xc) != 0) {
                        p_Var12 = (_Rb_tree_node_base *)(p_Var34);
                        goto LAB_000f1d16;
                      }
                      goto LAB_000f1d2e;
                    }
                    p_Var34 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(param_1 + 0x74));
                    if (*(_Rb_tree_node_base **)(param_1 + 0x74) == (_Rb_tree_node_base *)0x0) {
                      p_Var34 = (_Rb_tree_node_base *)(p_Var31);
                    }
                    else {
                      while( true ) {
                        uVar33 = *(uint *)(p_Var34 + 0x10);
                        if (uVar22 < uVar33) {
                          p_Var12 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var34 + 8));
                        }
                        else {
                          p_Var12 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var34 + 0xc));
                        }
                        if (p_Var12 == (_Rb_tree_node_base *)0x0) break;
                        p_Var34 = (_Rb_tree_node_base *)(p_Var12);
                      }
                      if (uVar22 >= uVar33) goto LAB_000f2168;
                    }
                    if (p_Var34 != *(_Rb_tree_node_base **)(param_1 + 0x78)) goto LAB_000f22ec;
                    goto LAB_000f2292;
                  }
LAB_000f1d2e:
                  if (uVar22 < uVar33) {
                    bVar7 = true;
                  }
                  else {
                    bVar7 = false;
                  }
                }
                std___Rb_tree_insert_and_rebalance(bVar7,p_Var8,p_Var12,p_Var31);
                *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
                p_Var12 = (_Rb_tree_node_base *)(p_Var8);
              }
              uVar33 = (uint)local_5c;
            }
            else {
              do {
                if (*(uint *)(p_Var8 + 0x10) < uVar22) {
                  p_Var17 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var8 + 0xc));
                }
                else {
                  p_Var17 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var8 + 8));
                  p_Var12 = (_Rb_tree_node_base *)(p_Var8);
                }
                p_Var8 = (_Rb_tree_node_base *)(p_Var17);
              } while (p_Var17 != (_Rb_tree_node_base *)0x0);
              if ((p_Var31 == p_Var12) || (uVar22 < *(uint *)(p_Var12 + 0x10))) goto LAB_000f1cd2;
            }
            uVar22 = uVar22 + 1;
            *(uint *)(p_Var12 + 0x14) = uVar33;
          }
          else {
            local_5a = 0;
          }
          __x = *(float *)(puVar24 + 6);
          fVar41 = *(float *)(puVar24 + 2);
          fVar40 = *(float *)(puVar24 + 4);
          if (__x < 0.0) {
            fVar39 = -__x;
          }
          else {
            fVar39 = __x;
          }
          if (fVar39 < 1e-08) {
            local_4c = __x;
            local_50 = 1.0;
          }
          else {
            sincosf(__x,local_64,&local_68);
            local_4c = local_64[0];
            local_50 = local_68;
          }
          local_48 = -local_4c;
          puVar13 = (undefined2 *)(*(undefined2 **)(param_1 + 0x50));
          local_58 = (undefined4 *)(BITCAST(undefined4 *, -(local_50 * fVar41 + 0.0 + local_4c * fVar40)));
          local_54 = -(local_48 * fVar41 + 0.0 + local_50 * fVar40);
          local_44 = local_50;
          if (puVar13 == *(undefined2 **)(param_1 + 0x54)) {
            FUN_000efbbc((undefined4 *)((undefined4 *)(param_1 + 0x4c)),(undefined2 *)(&local_5c),(undefined2 *)(&local_5a),(undefined4 *)(&local_58));
          }
          else {
            if (puVar13 != (undefined2 *)0x0) {
              *(undefined4 **)(puVar13 + 2) = (undefined4 *)(local_58);
              *puVar13 = (short)uVar33;
              *(float *)(puVar13 + 4) = local_54;
              puVar13[1] = local_5a;
              *(float *)(puVar13 + 6) = local_50;
              *(float *)(puVar13 + 8) = local_4c;
              *(float *)(puVar13 + 10) = local_48;
              *(float *)(puVar13 + 0xc) = local_50;
            }
            *(undefined2 **)(param_1 + 0x50) = (undefined2 *)(puVar13 + 0xe);
          }
          puVar24 = (ushort *)(puVar24 + 8);
        } while (puVar28 != puVar24);
      }
      psVar25 = (short *)((short *)*param_3);
      psVar35 = (short *)((short *)param_3[1]);
      if (psVar25 != psVar35) {
        puVar28 = (ushort *)(*(ushort **)(param_1 + 0x5c));
        puVar24 = (ushort *)(*(ushort **)(param_1 + 0x60));
        do {
          sVar1 = *psVar25;
          if (puVar24 == puVar28) {
            puVar11 = (ushort *)(*(ushort **)(param_1 + 0x58));
            iVar16 = (int)puVar24 - (int)puVar11;
            iVar21 = iVar16 >> 1;
            uVar22 = iVar21 * -0x55555555;
            if (uVar22 == 0) {
              uVar22 = 6;
LAB_000f20c2:
              puVar23 = (undefined4 *)(operator_new(uVar22));
              puVar24 = (ushort *)(*(ushort **)(param_1 + 0x5c));
              puVar32 = (ushort *)((ushort *)(uVar22 + (int)puVar23));
              puVar11 = (ushort *)(*(ushort **)(param_1 + 0x58));
              puVar28 = (ushort *)((ushort *)((int)puVar23 + 6));
              iVar16 = (int)puVar24 - (int)puVar11;
            }
            else {
              if ((CARRY4(uVar22,uVar22)) || (0x2aaaaaaa < (uint)(iVar21 * 0x55555556))) {
                uVar22 = 0xfffffffc;
                goto LAB_000f20c2;
              }
              puVar28 = (ushort *)((ushort *)0x6);
              puVar23 = (undefined4 *)((undefined4 *)0x0);
              puVar32 = (ushort *)((ushort *)0x0);
              if (iVar21 * 0x55555556 != 0) {
                uVar22 = iVar21 << 2;
                goto LAB_000f20c2;
              }
            }
            sVar6 = psVar25[1];
            iVar21 = (int)puVar23 + iVar16;
            sVar5 = psVar25[2];
            if (iVar21 != 0) {
              *(ushort *)((int)puVar23 + iVar16) = (ushort)(sVar1 != 0);
              *(short *)(iVar21 + 2) = sVar6;
              *(short *)(iVar21 + 4) = sVar5;
            }
            if (puVar11 != puVar24) {
              puVar9 = (undefined4 *)(puVar23);
              puVar28 = (ushort *)(puVar11);
              do {
                if (puVar9 != (undefined4 *)0x0) {
                  *puVar9 = *(undefined4 *)puVar28;
                  *(ushort *)(puVar9 + 1) = puVar28[2];
                }
                puVar28 = (ushort *)(puVar28 + 3);
                puVar9 = (undefined4 *)((undefined4 *)((int)puVar9 + 6));
              } while (puVar28 != puVar24);
              puVar28 = (ushort *)((ushort *)
                        ((int)puVar23 +
                        ((((uint)((int)puVar28 - (int)(puVar11 + 3)) >> 1) * 0x2aaaaaab & 0x7fffffff
                         ) + 1) * 6 + 6));
            }
            if (puVar11 != (ushort *)0x0) {
              operator_delete(puVar11);
            }
            *(undefined4 **)(param_1 + 0x58) = (undefined4 *)(puVar23);
            *(ushort **)(param_1 + 0x5c) = (ushort *)(puVar28);
            *(ushort **)(param_1 + 0x60) = (ushort *)(puVar32);
          }
          else {
            uVar2 = psVar25[1];
            uVar3 = psVar25[2];
            if (puVar28 != (ushort *)0x0) {
              *puVar28 = (ushort)(sVar1 != 0);
              puVar28[1] = uVar2;
              puVar28[2] = uVar3;
            }
            puVar28 = (ushort *)(puVar28 + 3);
            *(ushort **)(param_1 + 0x5c) = (ushort *)(puVar28);
            puVar32 = (ushort *)(puVar24);
          }
          psVar25 = (short *)(psVar25 + 3);
          puVar24 = (ushort *)(puVar32);
        } while (psVar35 != psVar25);
      }
      puVar23 = (undefined4 *)(operator_new(0x54));
      puVar29 = (undefined2 *)(*(undefined2 **)(param_1 + 0x50));
      puVar38 = (undefined2 *)(*(undefined2 **)(param_1 + 0x4c));
      uVar36 = *(undefined4 *)(param_1 + 0x34);
      uVar33 = (int)puVar29 - (int)puVar38;
      puVar23[7] = 0;
      *puVar23 = &PTR_ReducedSLAMData_vf00_1_00462254;
      uVar22 = ((int)uVar33 >> 2) * -0x49249249;
      puVar23[1] = uVar36;
      uVar36 = *(undefined4 *)(param_1 + 0x3c);
      uVar37 = *(undefined4 *)(param_1 + 0x38);
      puVar23[4] = *(undefined4 *)(param_1 + 0x40);
      puVar23[3] = uVar36;
      uVar18 = *(undefined4 *)(param_1 + 0x48);
      uVar36 = *(undefined4 *)(param_1 + 0x44);
      puVar23[2] = uVar37;
      puVar23[6] = uVar18;
      puVar23[5] = uVar36;
      puVar23[8] = 0;
      puVar23[9] = 0;
      puVar13 = (undefined2 *)((undefined2 *)0x0);
      if (uVar22 != 0) {
        if (0x9249249 < uVar22) {
                    /* WARNING: Subroutine does not return */
          std____throw_bad_alloc();
        }
        puVar13 = (undefined2 *)(operator_new(uVar33));
        puVar38 = (undefined2 *)(*(undefined2 **)(param_1 + 0x4c));
        puVar29 = (undefined2 *)(*(undefined2 **)(param_1 + 0x50));
      }
      puVar23[7] = puVar13;
      puVar23[9] = uVar33 + (int)puVar13;
      puVar23[8] = puVar13;
      if (puVar29 != puVar38) {
        puVar14 = (undefined2 *)(puVar13);
        puVar19 = (undefined2 *)(puVar38);
        do {
          if (puVar14 != (undefined2 *)0x0) {
            uVar36 = *(undefined4 *)(puVar19 + 2);
            *puVar14 = *puVar19;
            uVar4 = puVar19[1];
            *(undefined4 *)(puVar14 + 2) = uVar36;
            uVar36 = *(undefined4 *)(puVar19 + 4);
            puVar14[1] = uVar4;
            *(undefined4 *)(puVar14 + 4) = uVar36;
            *(undefined4 *)(puVar14 + 6) = *(undefined4 *)(puVar19 + 6);
            *(undefined4 *)(puVar14 + 8) = *(undefined4 *)(puVar19 + 8);
            *(undefined4 *)(puVar14 + 10) = *(undefined4 *)(puVar19 + 10);
            *(undefined4 *)(puVar14 + 0xc) = *(undefined4 *)(puVar19 + 0xc);
          }
          puVar19 = (undefined2 *)(puVar19 + 0xe);
          puVar14 = (undefined2 *)(puVar14 + 0xe);
        } while (puVar19 != puVar29);
        puVar13 = (undefined2 *)(puVar13 + ((((uint)((int)puVar19 - (int)(puVar38 + 0xe)) >> 2) * 0x36db6db7 &
                             0x3fffffff) + 1) * 0xe);
      }
      puVar26 = (undefined4 *)(*(undefined4 **)(param_1 + 0x5c));
      puVar30 = (undefined4 *)(*(undefined4 **)(param_1 + 0x58));
      puVar23[8] = puVar13;
      puVar23[10] = 0;
      uVar33 = (int)puVar26 - (int)puVar30;
      puVar23[0xb] = 0;
      puVar23[0xc] = 0;
      uVar22 = ((int)uVar33 >> 1) * -0x55555555;
      puVar9 = (undefined4 *)((undefined4 *)0x0);
      if (uVar22 != 0) {
        if (0x2aaaaaaa < uVar22) {
                    /* WARNING: Subroutine does not return */
          std____throw_bad_alloc();
        }
        puVar9 = (undefined4 *)(operator_new(uVar33));
        puVar30 = (undefined4 *)(*(undefined4 **)(param_1 + 0x58));
        puVar26 = (undefined4 *)(*(undefined4 **)(param_1 + 0x5c));
      }
      puVar23[10] = puVar9;
      puVar23[0xc] = (int)puVar9 + uVar33;
      puVar23[0xb] = puVar9;
      if (puVar26 != puVar30) {
        puVar15 = (undefined4 *)(puVar9);
        puVar20 = (undefined4 *)(puVar30);
        do {
          if (puVar15 != (undefined4 *)0x0) {
            *puVar15 = *puVar20;
            *(undefined2 *)(puVar15 + 1) = *(undefined2 *)(puVar20 + 1);
          }
          puVar20 = (undefined4 *)((undefined4 *)((int)puVar20 + 6));
          puVar15 = (undefined4 *)((undefined4 *)((int)puVar15 + 6));
        } while (puVar20 != puVar26);
        puVar9 = (undefined4 *)((undefined4 *)
                 ((int)puVar9 +
                 ((((uint)((int)puVar20 - ((int)puVar30 + 6)) >> 1) * 0x2aaaaaab & 0x7fffffff) + 1)
                 * 6));
      }
      puVar26 = (undefined4 *)(*(undefined4 **)(param_1 + 0x74));
      uVar4 = *(undefined2 *)(param_1 + 100);
      puVar30 = (undefined4 *)(puVar23 + 0x10);
      uVar36 = *(undefined4 *)(param_1 + 0x68);
      puVar23[0xb] = puVar9;
      *(undefined2 *)(puVar23 + 0xd) = uVar4;
      puVar23[0xe] = uVar36;
      puVar23[0x10] = 0;
      puVar23[0x11] = 0;
      puVar23[0x14] = 0;
      puVar23[0x12] = puVar30;
      puVar23[0x13] = puVar30;
      if (puVar26 != (undefined4 *)0x0) {
        local_58 = (undefined4 *)(puVar23 + 0xf);
        puVar9 = (undefined4 *)(FUN_000f1afc((undefined4)(puVar23 + 0xf),(undefined4 *)(puVar26),(undefined4)(puVar30),(undefined4)(&local_58)));
        puVar23[0x11] = puVar9;
        puVar26 = (undefined4 *)(puVar9);
        while ((undefined4 *)puVar26[2] != (undefined4 *)0x0) {
          puVar26 = (undefined4 *)((undefined4 *)puVar26[2]);
        }
        puVar23[0x12] = puVar26;
        while ((undefined4 *)puVar9[3] != (undefined4 *)0x0) {
          puVar9 = (undefined4 *)((undefined4 *)puVar9[3]);
        }
        uVar36 = *(undefined4 *)(param_1 + 0x80);
        puVar23[0x13] = puVar9;
        puVar23[0x14] = uVar36;
      }
      ppVar27 = (pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0x84));
      FUN_000f38a0((pthread_mutex_t *)(ppVar27));
      iVar16 = *(int *)(param_1 + 0xa4);
      if ((iVar16 == 0) || (*(char *)(param_1 + 0xa0) != '\0')) {
        *(undefined1 *)(param_1 + 0xa0) = 0;
        FUN_000f38d8((pthread_mutex_t *)(ppVar27));
        piVar10 = (int *)(operator_new(0xc));
        *(undefined1 *)(param_1 + 0xa0) = 0;
        *(int **)(param_1 + 0xa4) = (int *)(piVar10);
        *piVar10 = (int)&PTR_FUN_000ee08c_1_00461bc4;
        piVar10[1] = (int)puVar23;
        piVar10[2] = (int)&ppVar27->__data;
        FUN_000f2b44((int *)(piVar10),(int)(1));
        return;
      }
      piVar10 = (int *)(*(int **)(iVar16 + 4));
      *(undefined4 **)(iVar16 + 4) = (undefined4 *)(puVar23);
      if (piVar10 != (int *)0x0) {
        (**(code **)(*piVar10 + 4))();
      }
      FUN_000f38d8((pthread_mutex_t *)(ppVar27));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  std____throw_length_error("vector::reserve");
}

