/* REVIEW(float-cast): pcode has 9 int->float and 7 float->int reinterpret casts; rewrote 11 and 7 */

void FUN_001863f0(undefined4 param_1,int param_2,int *param_3,int *param_4,int *param_5,int param_6)

{
  _Rb_tree_node_base *p_Var1;
  code *pcVar2;
  byte bVar3;
  int *piVar4;
  bool bVar5;
  _Rb_tree_node_base *p_Var6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  _Rb_tree_node_base *p_Var10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  _Rb_tree_node_base *p_Var15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint in_fpscr;
  float fVar19;
  float fVar20;
  int **local_8c;
  int **local_88;
  int local_84;
  undefined4 local_80;
  int local_7c;
  undefined4 local_78;
  int *local_74;
  float local_70;
  void *local_6c;
  undefined4 *local_68;
  undefined4 *local_64;
  void *local_60;
  undefined4 *local_5c;
  undefined4 *local_58;
  int *local_54;
  int *local_50;
  int *local_4c;
  
  iVar18 = *param_3;
  uVar11 = 0;
  uVar7 = param_3[1] - iVar18;
  local_6c = (void *)((void *)0x0);
  local_68 = (undefined4 *)((undefined4 *)0x0);
  local_64 = (undefined4 *)((undefined4 *)0x0);
  local_60 = (void *)((void *)0x0);
  local_5c = (undefined4 *)((undefined4 *)0x0);
  local_58 = (undefined4 *)((undefined4 *)0x0);
  local_54 = (int *)((int *)0x0);
  local_50 = (int *)((int *)0x0);
  local_4c = (int *)((int *)0x0);
  if (uVar7 >> 2 == 0) {
    iVar18 = *param_4;
    uVar7 = param_4[1] - iVar18;
    if ((int)uVar7 >> 2 != 0) goto LAB_001864a2;
  }
  else {
    do {
      while( true ) {
        iVar8 = *(int *)(iVar18 + uVar11 * 4);
        iVar16 = uVar11 * 4;
        if ((*(uint *)(iVar8 + 4) < 3) && (*(int *)(iVar8 + 8) != 4)) break;
LAB_00186442:
        uVar11 = uVar11 + 1;
        if ((uint)((int)uVar7 >> 2) <= uVar11) goto LAB_00186492;
      }
      local_84 = *(int *)(iVar8 + 0x10);
      local_80 = *(undefined4 *)(iVar8 + 0x14);
      p_Var15 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)(param_6 + 4));
      p_Var6 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)FUN_001804f8((int)(param_6),(int *)(&local_84)));
      if ((p_Var15 != p_Var6) && (*(int *)(p_Var6 + 0x18) == 1)) {
        fVar20 = BITCAST(float, VCVT_S32_TO_F32(*(int *)(*(int *)(*param_3 + iVar16) + 0x10) -
                                            *(int *)(param_2 + 4),(byte)(in_fpscr >> 0x16) & 3));
        fVar19 = BITCAST(float, VCVT_S32_TO_F32(*(int *)(*(int *)(*param_3 + iVar16) + 0x14) -
                                            *(int *)(param_2 + 8),(byte)(in_fpscr >> 0x16) & 3));
        fVar19 = atan2f(fVar19 + 1e-05,fVar20 + 1e-05);
        local_70 = ((fVar19 + 3.1415925 + 0.7853981) * 180.0) / 3.1415925;
        uVar7 = in_fpscr & 0xfffffff | (uint)(local_70 < 360.0) << 0x1f |
                (uint)(local_70 == 360.0) << 0x1e;
        in_fpscr = uVar7 | (uint)NAN(local_70) << 0x1c;
        bVar3 = (byte)(uVar7 >> 0x18);
        if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
          local_70 = local_70 - 360.0;
        }
        iVar18 = *param_3;
        iVar8 = *(int *)(iVar18 + iVar16);
        local_74 = (int *)(*(int **)(iVar8 + 0x18));
        if (local_50 == local_4c) {
          FUN_00183fe8((int *)((int *)&local_54),(undefined4 *)(&local_74));
          iVar18 = *param_3;
          iVar8 = *(int *)(iVar18 + iVar16);
        }
        else {
          if (local_50 != (int *)0x0) {
            *local_50 = (int)local_74;
            local_50[1] = BITCAST(int, local_70);
          }
          local_50 = (int *)(local_50 + 2);
        }
        local_74 = (int *)(*(int **)(iVar8 + 0x10));
        local_70 = *(float *)(iVar8 + 0x14);
        if (*(_Rb_tree_node_base **)(param_6 + 8) == (_Rb_tree_node_base *)0x0) {
LAB_00186660:
          local_8c = (int **)(&local_74);
          p_Var6 = (_Rb_tree_node_base *)(FUN_001842d0((int)(param_6),(_Rb_tree_node_base *)(p_Var15),(int *)((int *)&local_8c)));
          iVar18 = *param_3;
        }
        else {
          p_Var6 = (_Rb_tree_node_base *)(p_Var15);
          p_Var10 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(param_6 + 8));
          do {
            while ((iVar8 = *(int *)(p_Var10 + 0x14),
                   !(local_70 == BITCAST(float, iVar8) || BITCAST(int, local_70) < iVar8) ||
                   ((local_70 == BITCAST(float, iVar8) && (*(int *)(p_Var10 + 0x10) < (int)local_74))))) {
              p_Var10 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var10 + 0xc));
              if (p_Var10 == (_Rb_tree_node_base *)0x0) goto LAB_0018663e;
            }
            p_Var1 = (_Rb_tree_node_base *)(p_Var10 + 8);
            p_Var6 = (_Rb_tree_node_base *)(p_Var10);
            p_Var10 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)p_Var1);
          } while (*(_Rb_tree_node_base **)p_Var1 != (_Rb_tree_node_base *)0x0);
LAB_0018663e:
          bVar5 = p_Var15 == p_Var6;
          p_Var15 = (_Rb_tree_node_base *)(p_Var6);
          if (((bVar5) || (BITCAST(int, local_70) < *(int *)(p_Var6 + 0x14))) ||
             ((local_70 == BITCAST(float, *(int *)(p_Var6 + 0x14)) &&
              ((int)local_74 < *(int *)(p_Var6 + 0x10))))) goto LAB_00186660;
        }
        iVar8 = param_3[1];
        *(undefined4 *)(p_Var6 + 0x18) = 2;
        uVar7 = iVar8 - iVar18;
        goto LAB_00186442;
      }
      iVar18 = *param_3;
      uVar11 = uVar11 + 1;
      uVar7 = param_3[1] - iVar18;
    } while (uVar11 < (uint)((int)uVar7 >> 2));
LAB_00186492:
    iVar18 = *param_4;
    uVar7 = param_4[1] - iVar18;
    if (uVar7 >> 2 != 0) {
LAB_001864a2:
      uVar11 = 0;
      do {
        while( true ) {
          iVar8 = *(int *)(iVar18 + uVar11 * 4);
          iVar16 = uVar11 * 4;
          if ((*(uint *)(iVar8 + 4) < 3) && (*(int *)(iVar8 + 8) != 4)) break;
LAB_001864be:
          uVar11 = uVar11 + 1;
          if ((uint)((int)uVar7 >> 2) <= uVar11) goto LAB_0018650e;
        }
        local_7c = *(int *)(iVar8 + 0x10);
        local_78 = *(undefined4 *)(iVar8 + 0x14);
        p_Var15 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)(param_6 + 4));
        p_Var6 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)FUN_001804f8((int)(param_6),(int *)(&local_7c)));
        if ((p_Var6 != p_Var15) && (*(int *)(p_Var6 + 0x18) == 1)) {
          fVar20 = BITCAST(float, VCVT_S32_TO_F32(*(int *)(*(int *)(*param_4 + iVar16) + 0x10) -
                                              *(int *)(param_2 + 4),(byte)(in_fpscr >> 0x16) & 3));
          fVar19 = BITCAST(float, VCVT_S32_TO_F32(*(int *)(*(int *)(*param_4 + iVar16) + 0x14) -
                                              *(int *)(param_2 + 8),(byte)(in_fpscr >> 0x16) & 3));
          fVar19 = atan2f(fVar19 + 1e-05,fVar20 + 1e-05);
          local_70 = ((fVar19 + 3.1415925 + 0.7853981) * 180.0) / 3.1415925;
          uVar7 = in_fpscr & 0xfffffff | (uint)(local_70 < 360.0) << 0x1f |
                  (uint)(local_70 == 360.0) << 0x1e;
          in_fpscr = uVar7 | (uint)NAN(local_70) << 0x1c;
          bVar3 = (byte)(uVar7 >> 0x18);
          if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
            local_70 = local_70 - 360.0;
          }
          iVar18 = *param_4;
          iVar8 = *(int *)(iVar18 + iVar16);
          local_74 = (int *)(*(int **)(iVar8 + 0x18));
          if (local_50 == local_4c) {
            FUN_00183fe8((int *)((int *)&local_54),(undefined4 *)(&local_74));
            iVar18 = *param_4;
            iVar8 = *(int *)(iVar18 + iVar16);
          }
          else {
            if (local_50 != (int *)0x0) {
              *local_50 = (int)local_74;
              local_50[1] = BITCAST(int, local_70);
            }
            local_50 = (int *)(local_50 + 2);
          }
          local_74 = (int *)(*(int **)(iVar8 + 0x10));
          local_70 = *(float *)(iVar8 + 0x14);
          if (*(_Rb_tree_node_base **)(param_6 + 8) == (_Rb_tree_node_base *)0x0) {
LAB_00186774:
            local_88 = (int **)(&local_74);
            p_Var6 = (_Rb_tree_node_base *)(FUN_001842d0((int)(param_6),(_Rb_tree_node_base *)(p_Var15),(int *)((int *)&local_88)));
            iVar18 = *param_4;
          }
          else {
            p_Var6 = (_Rb_tree_node_base *)(p_Var15);
            p_Var10 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(param_6 + 8));
            do {
              while ((iVar8 = *(int *)(p_Var10 + 0x14),
                     !(local_70 == BITCAST(float, iVar8) || BITCAST(int, local_70) < iVar8) ||
                     ((local_70 == BITCAST(float, iVar8) && (*(int *)(p_Var10 + 0x10) < (int)local_74))))) {
                p_Var10 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var10 + 0xc));
                if (p_Var10 == (_Rb_tree_node_base *)0x0) goto LAB_00186752;
              }
              p_Var1 = (_Rb_tree_node_base *)(p_Var10 + 8);
              p_Var6 = (_Rb_tree_node_base *)(p_Var10);
              p_Var10 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)p_Var1);
            } while (*(_Rb_tree_node_base **)p_Var1 != (_Rb_tree_node_base *)0x0);
LAB_00186752:
            bVar5 = p_Var15 == p_Var6;
            p_Var15 = (_Rb_tree_node_base *)(p_Var6);
            if (((bVar5) || (BITCAST(int, local_70) < *(int *)(p_Var6 + 0x14))) ||
               ((local_70 == BITCAST(float, *(int *)(p_Var6 + 0x14)) &&
                ((int)local_74 < *(int *)(p_Var6 + 0x10))))) goto LAB_00186774;
          }
          iVar8 = param_4[1];
          *(undefined4 *)(p_Var6 + 0x18) = 2;
          uVar7 = iVar8 - iVar18;
          goto LAB_001864be;
        }
        uVar11 = uVar11 + 1;
        iVar18 = *param_4;
        uVar7 = param_4[1] - iVar18;
      } while (uVar11 < (uint)((int)uVar7 >> 2));
    }
LAB_0018650e:
    piVar4 = (int *)(local_50);
    piVar9 = (int *)(local_54);
    if (local_50 != local_54) {
      iVar18 = (int)local_50 - (int)local_54;
      FUN_00186108((int *)(local_54),(int *)(local_50),(int)((0x1f - LZCOUNT(iVar18 >> 3)) * 2),(undefined1 *)(FUN_0017ccdc + 1));
      if (iVar18 < 0x88) {
        FUN_0017cd64((int *)(piVar9),(int *)(piVar4));
      }
      else {
        FUN_0017cd64((int *)(piVar9),(int *)(piVar9 + 0x20));
        if (piVar4 != piVar9 + 0x20) {
          piVar9 = (int *)(piVar9 + 0x2e);
          do {
            HintPreloadData(piVar9);
            local_74 = (int *)((int *)piVar9[-0xe]);
            local_70 = BITCAST(float, piVar9[-0xd]);
            piVar12 = (int *)(piVar9 + -0xe);
            piVar13 = (int *)(piVar9 + -0x10);
            while( true ) {
              bVar5 = FUN_0017ccdc((int *)((int *)&local_74),(int *)(piVar13));
              if (!bVar5) break;
              piVar13[2] = *piVar13;
              piVar13[3] = piVar13[1];
              piVar12 = (int *)(piVar13);
              piVar13 = (int *)(piVar13 + -2);
            }
            piVar13 = (int *)(piVar9 + -0xc);
            piVar9 = (int *)(piVar9 + 2);
            *piVar12 = (int)local_74;
            piVar12[1] = BITCAST(int, local_70);
          } while (piVar4 != piVar13);
        }
      }
      piVar9 = (int *)(local_50);
      goto LAB_0018654e;
    }
  }
  piVar9 = (int *)(local_54);
LAB_0018654e:
  if ((uint)((int)piVar9 - (int)local_54) >> 3 != 0) {
    uVar7 = 0;
    do {
      if (local_64 == local_68) {
        FUN_0017ff70((int *)((int *)&local_6c),(undefined4 *)((undefined4 *)(*param_5 + local_54[uVar7 * 2] * 4)));
      }
      else {
        if (local_68 != (undefined4 *)0x0) {
          *local_68 = *(undefined4 *)(*param_5 + local_54[uVar7 * 2] * 4);
        }
        local_68 = (undefined4 *)(local_68 + 1);
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < (uint)((int)local_50 - (int)local_54 >> 3));
  }
  if ((uint)((int)local_68 - (int)local_6c) >> 2 != 0) {
    uVar7 = 0;
    do {
      local_74 = (int *)(operator_new(0x24));
      local_74[1] = 0;
      local_74[2] = 0;
      iVar18 = *(int *)((int)local_6c + uVar7 * 4);
      local_74[6] = 0;
      local_74[7] = 0;
      local_74[8] = 0;
      if (iVar18 == 0) {
        (*(undefined4 *)&UNK_00000004) = 0;
                    /* WARNING: Does not return */
        pcVar2 = (undefined1 *)((code *)software_udf(0xff,0x1868ce));
        (*pcVar2)();
      }
      iVar17 = *(int *)(iVar18 + 0x10);
      iVar8 = *(int *)(iVar18 + 0x14);
      iVar16 = param_5[1];
      local_74[3] = *(int *)(iVar18 + 0x18);
      iVar14 = *param_5;
      iVar18 = *(int *)(iVar18 + 4);
      local_74[1] = iVar17;
      local_74[2] = iVar8;
      *local_74 = iVar18;
      *(undefined1 *)(local_74 + 4) = 0;
      local_74[5] = param_2;
      *(undefined1 *)((int)local_74 + 0x11) = 0;
      if ((((uint)(iVar16 - iVar14) < 0x7c) || (iVar18 != 2)) ||
         (iVar8 = iVar8 - *(int *)(param_2 + 8), iVar17 = iVar17 - *(int *)(param_2 + 4),
         299 < iVar17 * iVar17 + iVar8 * iVar8)) {
        if (local_5c == local_58) {
          FUN_0017ffec((int *)((int *)&local_60),(undefined4 *)(&local_74));
        }
        else {
          if (local_5c != (undefined4 *)0x0) {
            *local_5c = local_74;
          }
          local_5c = (undefined4 *)(local_5c + 1);
        }
      }
      else {
        operator_delete_ov2(local_74,0x24);
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < (uint)((int)local_68 - (int)local_6c >> 2));
  }
  FUN_0017f75c((int *)((int *)(param_2 + 0x18)),(int *)((int *)&local_60));
  if (local_54 != (int *)0x0) {
    operator_delete(local_54);
  }
  if (local_60 != (void *)0x0) {
    operator_delete(local_60);
  }
  if (local_6c != (void *)0x0) {
    operator_delete(local_6c);
  }
  return;
}

