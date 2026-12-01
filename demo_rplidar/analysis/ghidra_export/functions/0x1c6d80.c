
undefined4 FUN_001c6d80(int *param_1,int *param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  _Rb_tree_node_base *p_Var2;
  int *piVar3;
  int iVar4;
  _Rb_tree_node_base *p_Var5;
  _Rb_tree_node_base *p_Var6;
  _Rb_tree_node_base *p_Var7;
  _Rb_tree_node_base *p_Var8;
  _Rb_tree_node_base *p_Var9;
  int iVar10;
  _Rb_tree_node_base *p_Var11;
  int *piVar12;
  int iVar13;
  uint uVar14;
  int *piVar15;
  int *piVar16;
  _Rb_tree_node_base *p_Var17;
  int *piVar19;
  int *piVar18;
  int iVar20;
  int *piVar21;
  bool bVar22;
  bool bVar23;
  uint in_fpscr;
  double dVar24;
  _Rb_tree_node_base *local_88;
  _Rb_tree_node_base *local_84;
  _Rb_tree_node_base *local_80;
  _Rb_tree_node_base *local_7c;
  _Rb_tree_node_base *local_78;
  _Rb_tree_node_base *local_74;
  _Rb_tree_node_base *local_70;
  _Rb_tree_node_base *local_6c;
  _Rb_tree_node_base *local_68;
  _Rb_tree_node_base *local_64;
  _Rb_tree_node_base *local_60;
  _Rb_tree_node_base *local_5c;
  _Rb_tree_node_base *local_58;
  _Rb_tree_node_base *local_54;
  undefined1 auStack_50 [4];
  undefined4 local_4c;
  _Rb_tree_node_base *local_48;
  _Rb_tree_node_base *local_44;
  _Rb_tree_node_base *local_40;
  int local_3c;
  
  if ((param_4 == 0) && (*(int *)param_1[6] << 7 < 0)) {
    return (int)*(undefined8 *)(*param_1 + 0xc0);
  }
  piVar21 = (int *)((int *)*param_2);
  iVar13 = param_2[1] - (int)piVar21 >> 2;
  if (iVar13 == 0) {
    dVar24 = -40.0;
  }
  else {
    iVar20 = 0;
    iVar10 = -1;
    piVar12 = (int *)((int *)param_3[1]);
    piVar16 = (int *)((int *)*param_3);
    piVar15 = (int *)(piVar12 + -7);
    bVar23 = piVar16 + 1 <= piVar15;
    bVar22 = piVar15 == piVar16 + 1;
    if (bVar23 && !bVar22) {
      bVar23 = (int *)0x1a < piVar12;
      bVar22 = piVar12 == (int *)0x1b;
    }
    if (bVar23 && !bVar22) {
      bVar22 = true;
    }
    else {
      bVar22 = false;
    }
    do {
      while (piVar12 != piVar16) {
        iVar1 = piVar21[iVar20];
        if (bVar22) {
          iVar4 = 0;
          piVar19 = (int *)(piVar16);
          do {
            piVar18 = (int *)(piVar19 + 8);
            piVar3 = (int *)(piVar19 + 9);
            HintPreloadData(piVar19 + 0x22);
            if (iVar1 == *piVar19) {
              iVar4 = iVar4 + 1;
            }
            if (iVar1 == piVar19[1]) {
              iVar4 = iVar4 + 1;
            }
            if (iVar1 == piVar19[2]) {
              iVar4 = iVar4 + 1;
            }
            if (iVar1 == piVar19[3]) {
              iVar4 = iVar4 + 1;
            }
            if (iVar1 == piVar19[4]) {
              iVar4 = iVar4 + 1;
            }
            if (iVar1 == piVar19[5]) {
              iVar4 = iVar4 + 1;
            }
            if (iVar1 == piVar19[6]) {
              iVar4 = iVar4 + 1;
            }
            if (iVar1 == piVar19[7]) {
              iVar4 = iVar4 + 1;
            }
            piVar19 = (int *)(piVar18);
          } while (piVar3 < piVar15);
        }
        else {
          iVar4 = 0;
          piVar18 = (int *)(piVar16);
        }
        do {
          piVar19 = (int *)(piVar18 + 1);
          if (iVar1 == *piVar18) {
            iVar4 = iVar4 + 1;
          }
          piVar18 = (int *)(piVar19);
        } while (piVar12 != piVar19);
        iVar20 = iVar20 + 1;
        if (iVar10 < iVar4) {
          iVar10 = iVar4;
        }
        if (iVar20 == iVar13) goto LAB_001c6e82;
      }
      iVar20 = iVar20 + 1;
      if (iVar10 < 0) {
        iVar10 = 0;
      }
    } while (iVar20 != iVar13);
LAB_001c6e82:
    dVar24 = BITCAST(double, VCVT_S32_TO_F64(iVar10 * 0x28,(byte)(in_fpscr >> 0x16) & 3));
  }
  p_Var17 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_4c);
  local_3c = 0;
  local_4c = 0;
  iVar13 = *piVar21;
  local_48 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
  local_44 = (_Rb_tree_node_base *)(p_Var17);
  local_40 = (_Rb_tree_node_base *)(p_Var17);
  p_Var2 = (_Rb_tree_node_base *)(operator_new(0x20));
  *(int *)(p_Var2 + 0x10) = iVar13 << 1;
  *(undefined8 *)(p_Var2 + 0x18) = 0;
  FUN_001c6bf8((int *)((int *)&local_88),(int)((int)auStack_50),(_Rb_tree_node_base *)(p_Var17),(uint *)((uint *)(p_Var2 + 0x10)));
  if (local_84 == (_Rb_tree_node_base *)0x0) {
    operator_delete(p_Var2);
  }
  else {
    bVar22 = local_88 != (_Rb_tree_node_base *)0x0 || local_84 == p_Var17;
    if (local_88 == (_Rb_tree_node_base *)0x0 && local_84 != p_Var17) {
      if ((uint)(iVar13 << 1) < *(uint *)(local_84 + 0x10)) {
        bVar22 = true;
      }
      else {
        bVar22 = false;
      }
    }
    std___Rb_tree_insert_and_rebalance(bVar22,p_Var2,local_84,p_Var17);
    local_3c = local_3c + 1;
    local_88 = (_Rb_tree_node_base *)(p_Var2);
  }
  piVar21 = (int *)((int *)*param_2);
  iVar13 = *piVar21;
  iVar10 = piVar21[1];
  *(undefined4 *)(local_88 + 0x18) = 0;
  *(undefined4 *)(local_88 + 0x1c) = 0x40240000;
  uVar14 = iVar10 + iVar13;
  p_Var11 = (_Rb_tree_node_base *)(p_Var17);
  p_Var9 = (_Rb_tree_node_base *)(p_Var17);
  p_Var7 = (_Rb_tree_node_base *)(p_Var17);
  p_Var8 = (_Rb_tree_node_base *)(p_Var17);
  p_Var2 = (_Rb_tree_node_base *)(p_Var17);
  if (local_48 == (_Rb_tree_node_base *)0x0) {
LAB_001c71c0:
    p_Var6 = (_Rb_tree_node_base *)(operator_new(0x20));
    *(uint *)(p_Var6 + 0x10) = uVar14;
    *(undefined8 *)(p_Var6 + 0x18) = 0;
    FUN_001c6bf8((int *)((int *)&local_80),(int)((int)auStack_50),(_Rb_tree_node_base *)(p_Var2),(uint *)((uint *)(p_Var6 + 0x10)));
    if (local_7c == (_Rb_tree_node_base *)0x0) {
      operator_delete(p_Var6);
    }
    else {
      bVar22 = local_7c == p_Var17 || local_80 != (_Rb_tree_node_base *)0x0;
      if (local_7c != p_Var17 && local_80 == (_Rb_tree_node_base *)0x0) {
        if (uVar14 < *(uint *)(local_7c + 0x10)) {
          bVar22 = true;
        }
        else {
          bVar22 = false;
        }
      }
      std___Rb_tree_insert_and_rebalance(bVar22,p_Var6,local_7c,p_Var17);
      local_3c = local_3c + 1;
      local_80 = (_Rb_tree_node_base *)(p_Var6);
    }
    piVar21 = (int *)((int *)*param_2);
    iVar10 = *piVar21;
    iVar13 = piVar21[2];
    *(undefined8 *)(local_80 + 0x18) = 0xc024000000000000;
    uVar14 = iVar10 + iVar13;
    if (local_48 != (_Rb_tree_node_base *)0x0) goto LAB_001c6f60;
LAB_001c722e:
    p_Var2 = (_Rb_tree_node_base *)(operator_new(0x20));
    *(uint *)(p_Var2 + 0x10) = uVar14;
    *(undefined8 *)(p_Var2 + 0x18) = 0;
    FUN_001c6bf8((int *)((int *)&local_78),(int)((int)auStack_50),(_Rb_tree_node_base *)(p_Var7),(uint *)((uint *)(p_Var2 + 0x10)));
    if (local_74 == (_Rb_tree_node_base *)0x0) {
      operator_delete(p_Var2);
    }
    else {
      bVar22 = local_74 == p_Var17 || local_78 != (_Rb_tree_node_base *)0x0;
      if (local_74 != p_Var17 && local_78 == (_Rb_tree_node_base *)0x0) {
        if (uVar14 < *(uint *)(local_74 + 0x10)) {
          bVar22 = true;
        }
        else {
          bVar22 = false;
        }
      }
      std___Rb_tree_insert_and_rebalance(bVar22,p_Var2,local_74,p_Var17);
      local_3c = local_3c + 1;
      local_78 = (_Rb_tree_node_base *)(p_Var2);
    }
    piVar21 = (int *)((int *)*param_2);
    iVar13 = piVar21[1];
    *(undefined4 *)(local_78 + 0x18) = 0;
    *(undefined4 *)(local_78 + 0x1c) = 0x40140000;
    uVar14 = iVar13 << 1;
    if (local_48 != (_Rb_tree_node_base *)0x0) goto LAB_001c6f92;
LAB_001c729e:
    p_Var2 = (_Rb_tree_node_base *)(operator_new(0x20));
    *(uint *)(p_Var2 + 0x10) = uVar14;
    *(undefined8 *)(p_Var2 + 0x18) = 0;
    FUN_001c6bf8((int *)((int *)&local_70),(int)((int)auStack_50),(_Rb_tree_node_base *)(p_Var8),(uint *)((uint *)(p_Var2 + 0x10)));
    if (local_6c == (_Rb_tree_node_base *)0x0) {
      operator_delete(p_Var2);
    }
    else {
      bVar22 = local_6c == p_Var17 || local_70 != (_Rb_tree_node_base *)0x0;
      if (local_6c != p_Var17 && local_70 == (_Rb_tree_node_base *)0x0) {
        if (uVar14 < *(uint *)(local_6c + 0x10)) {
          bVar22 = true;
        }
        else {
          bVar22 = false;
        }
      }
      std___Rb_tree_insert_and_rebalance(bVar22,p_Var2,local_6c,p_Var17);
      local_3c = local_3c + 1;
      local_70 = (_Rb_tree_node_base *)(p_Var2);
    }
    iVar13 = *(int *)(*param_2 + 4);
    iVar10 = *(int *)(*param_2 + 8);
    *(undefined8 *)(local_70 + 0x18) = 0x4024000000000000;
    uVar14 = iVar13 + iVar10;
    if (local_48 != (_Rb_tree_node_base *)0x0) goto LAB_001c6fc4;
LAB_001c730a:
    p_Var2 = (_Rb_tree_node_base *)(operator_new(0x20));
    *(uint *)(p_Var2 + 0x10) = uVar14;
    *(undefined8 *)(p_Var2 + 0x18) = 0;
    FUN_001c6bf8((int *)((int *)&local_68),(int)((int)auStack_50),(_Rb_tree_node_base *)(p_Var9),(uint *)((uint *)(p_Var2 + 0x10)));
    if (local_64 == (_Rb_tree_node_base *)0x0) {
      operator_delete(p_Var2);
    }
    else {
      bVar22 = local_64 == p_Var17 || local_68 != (_Rb_tree_node_base *)0x0;
      if (local_64 != p_Var17 && local_68 == (_Rb_tree_node_base *)0x0) {
        if (uVar14 < *(uint *)(local_64 + 0x10)) {
          bVar22 = true;
        }
        else {
          bVar22 = false;
        }
      }
      std___Rb_tree_insert_and_rebalance(bVar22,p_Var2,local_64,p_Var17);
      local_3c = local_3c + 1;
      local_68 = (_Rb_tree_node_base *)(p_Var2);
    }
    iVar13 = *(int *)(*param_2 + 8);
    *(undefined4 *)(local_68 + 0x18) = 0;
    *(undefined4 *)(local_68 + 0x1c) = 0x40140000;
    uVar14 = iVar13 << 1;
    if (local_48 != (_Rb_tree_node_base *)0x0) goto LAB_001c6ff4;
  }
  else {
    p_Var6 = (_Rb_tree_node_base *)(local_48);
    do {
      if (*(uint *)(p_Var6 + 0x10) < uVar14) {
        p_Var5 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var6 + 0xc));
      }
      else {
        p_Var5 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var6 + 8));
        p_Var2 = (_Rb_tree_node_base *)(p_Var6);
      }
      p_Var6 = (_Rb_tree_node_base *)(p_Var5);
    } while (p_Var5 != (_Rb_tree_node_base *)0x0);
    if ((p_Var2 == p_Var17) || (uVar14 < *(uint *)(p_Var2 + 0x10))) goto LAB_001c71c0;
    uVar14 = iVar13 + piVar21[2];
    *(undefined8 *)(p_Var2 + 0x18) = 0xc024000000000000;
LAB_001c6f60:
    p_Var2 = (_Rb_tree_node_base *)(local_48);
    do {
      if (*(uint *)(p_Var2 + 0x10) < uVar14) {
        p_Var6 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var2 + 0xc));
      }
      else {
        p_Var6 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var2 + 8));
        p_Var7 = (_Rb_tree_node_base *)(p_Var2);
      }
      p_Var2 = (_Rb_tree_node_base *)(p_Var6);
    } while (p_Var6 != (_Rb_tree_node_base *)0x0);
    if ((p_Var7 == p_Var17) || (uVar14 < *(uint *)(p_Var7 + 0x10))) goto LAB_001c722e;
    iVar13 = piVar21[1];
    *(undefined4 *)(p_Var7 + 0x18) = 0;
    *(undefined4 *)(p_Var7 + 0x1c) = 0x40140000;
    uVar14 = iVar13 << 1;
LAB_001c6f92:
    p_Var2 = (_Rb_tree_node_base *)(local_48);
    do {
      if (*(uint *)(p_Var2 + 0x10) < uVar14) {
        p_Var7 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var2 + 0xc));
      }
      else {
        p_Var7 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var2 + 8));
        p_Var8 = (_Rb_tree_node_base *)(p_Var2);
      }
      p_Var2 = (_Rb_tree_node_base *)(p_Var7);
    } while (p_Var7 != (_Rb_tree_node_base *)0x0);
    if ((p_Var8 == p_Var17) || (uVar14 < *(uint *)(p_Var8 + 0x10))) goto LAB_001c729e;
    iVar10 = piVar21[2];
    *(undefined4 *)(p_Var8 + 0x18) = 0;
    *(undefined4 *)(p_Var8 + 0x1c) = 0x40240000;
    uVar14 = iVar13 + iVar10;
LAB_001c6fc4:
    p_Var2 = (_Rb_tree_node_base *)(local_48);
    do {
      if (*(uint *)(p_Var2 + 0x10) < uVar14) {
        p_Var7 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var2 + 0xc));
      }
      else {
        p_Var7 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var2 + 8));
        p_Var9 = (_Rb_tree_node_base *)(p_Var2);
      }
      p_Var2 = (_Rb_tree_node_base *)(p_Var7);
    } while (p_Var7 != (_Rb_tree_node_base *)0x0);
    if ((p_Var9 == p_Var17) || (uVar14 < *(uint *)(p_Var9 + 0x10))) goto LAB_001c730a;
    uVar14 = iVar10 << 1;
    *(undefined4 *)(p_Var9 + 0x18) = 0;
    *(undefined4 *)(p_Var9 + 0x1c) = 0x40140000;
LAB_001c6ff4:
    p_Var2 = (_Rb_tree_node_base *)(local_48);
    do {
      if (*(uint *)(p_Var2 + 0x10) < uVar14) {
        p_Var7 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var2 + 0xc));
      }
      else {
        p_Var7 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var2 + 8));
        p_Var11 = (_Rb_tree_node_base *)(p_Var2);
      }
      p_Var2 = (_Rb_tree_node_base *)(p_Var7);
    } while (p_Var7 != (_Rb_tree_node_base *)0x0);
    if (p_Var11 != p_Var17) {
      if (*(uint *)(p_Var11 + 0x10) <= uVar14) goto LAB_001c706c;
    }
  }
  p_Var2 = (_Rb_tree_node_base *)(operator_new(0x20));
  *(uint *)(p_Var2 + 0x10) = uVar14;
  *(undefined8 *)(p_Var2 + 0x18) = 0;
  FUN_001c6bf8((int *)((int *)&local_60),(int)((int)auStack_50),(_Rb_tree_node_base *)(p_Var11),(uint *)((uint *)(p_Var2 + 0x10)));
  if (local_5c == (_Rb_tree_node_base *)0x0) {
    operator_delete(p_Var2);
    p_Var11 = (_Rb_tree_node_base *)(local_60);
  }
  else {
    bVar22 = local_60 != (_Rb_tree_node_base *)0x0 || local_5c == p_Var17;
    if (local_60 == (_Rb_tree_node_base *)0x0 && local_5c != p_Var17) {
      if (uVar14 < *(uint *)(local_5c + 0x10)) {
        bVar22 = true;
      }
      else {
        bVar22 = false;
      }
    }
    std___Rb_tree_insert_and_rebalance(bVar22,p_Var2,local_5c,p_Var17);
    local_3c = local_3c + 1;
    p_Var11 = (_Rb_tree_node_base *)(p_Var2);
  }
LAB_001c706c:
  piVar21 = (int *)((int *)*param_3);
  piVar12 = (int *)((int *)param_3[1]);
  *(undefined4 *)(p_Var11 + 0x18) = 0;
  *(undefined4 *)(p_Var11 + 0x1c) = 0x40240000;
  p_Var2 = (_Rb_tree_node_base *)(local_48);
  if (piVar21 == piVar12) {
LAB_001c7148:
    if (param_4 == 0) {
      iVar13 = *param_1;
      *(uint *)param_1[6] = *(uint *)param_1[6] | 0x1000000;
      *(double *)(iVar13 + 0xc0) = dVar24;
    }
    FUN_001c57a4((undefined4)(auStack_50),(void *)(p_Var2));
    return SUB84(dVar24,0);
  }
  piVar15 = (int *)(piVar21);
  if (piVar12 == piVar21) goto LAB_001c7140;
  do {
    do {
      while (piVar16 = (int *)(piVar21), (uint)((int)piVar16 - (int)piVar15) >> 2 != 0) {
        uVar14 = *piVar15 + *piVar16;
        if (p_Var2 == (_Rb_tree_node_base *)0x0) {
          p_Var7 = (_Rb_tree_node_base *)(p_Var17);
LAB_001c70c8:
          p_Var2 = (_Rb_tree_node_base *)(operator_new(0x20));
          *(uint *)(p_Var2 + 0x10) = uVar14;
          *(undefined8 *)(p_Var2 + 0x18) = 0;
          FUN_001c6bf8((int *)((int *)&local_58),(int)((int)auStack_50),(_Rb_tree_node_base *)(p_Var7),(uint *)((uint *)(p_Var2 + 0x10)));
          p_Var7 = (_Rb_tree_node_base *)(local_58);
          if (local_54 == (_Rb_tree_node_base *)0x0) {
            operator_delete(p_Var2);
          }
          else {
            bVar22 = local_58 != (_Rb_tree_node_base *)0x0 || local_54 == p_Var17;
            if (local_58 == (_Rb_tree_node_base *)0x0 && local_54 != p_Var17) {
              if (uVar14 < *(uint *)(local_54 + 0x10)) {
                bVar22 = true;
              }
              else {
                bVar22 = false;
              }
            }
            std___Rb_tree_insert_and_rebalance(bVar22,p_Var2,local_54,p_Var17);
            local_3c = local_3c + 1;
            p_Var7 = (_Rb_tree_node_base *)(p_Var2);
          }
          piVar12 = (int *)((int *)param_3[1]);
          p_Var2 = (_Rb_tree_node_base *)(local_48);
        }
        else {
          p_Var8 = (_Rb_tree_node_base *)(p_Var2);
          p_Var7 = (_Rb_tree_node_base *)(p_Var17);
          do {
            if (*(uint *)(p_Var8 + 0x10) < uVar14) {
              p_Var9 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var8 + 0xc));
            }
            else {
              p_Var9 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var8 + 8));
              p_Var7 = (_Rb_tree_node_base *)(p_Var8);
            }
            p_Var8 = (_Rb_tree_node_base *)(p_Var9);
          } while (p_Var9 != (_Rb_tree_node_base *)0x0);
          if (p_Var7 == p_Var17) goto LAB_001c70c8;
          if (uVar14 < *(uint *)(p_Var7 + 0x10)) goto LAB_001c70c8;
        }
        dVar24 = dVar24 + *(double *)(p_Var7 + 0x18);
        piVar21 = (int *)(piVar16 + 1);
        if (piVar16 + 1 == piVar12) goto LAB_001c7130;
      }
      piVar21 = (int *)(piVar16 + 1);
    } while (piVar16 + 1 != piVar12);
LAB_001c7130:
    piVar12 = (int *)(piVar16 + 1);
    piVar15 = (int *)(piVar15 + 1);
    if (piVar15 == piVar12) goto LAB_001c7148;
    while (piVar21 = (int *)((int *)*param_3), piVar12 == piVar21) {
LAB_001c7140:
      piVar15 = (int *)(piVar15 + 1);
      if (piVar15 == piVar12) goto LAB_001c7148;
    }
  } while( true );
}

