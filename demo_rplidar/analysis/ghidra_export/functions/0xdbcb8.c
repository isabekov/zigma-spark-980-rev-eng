
int * FUN_000dbcb8(int *param_1,undefined4 *param_2,int param_3)

{
  int *piVar1;
  ostream *poVar2;
  void *__dest;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined4 auStack_20 [3];
  
  piVar5 = (int *)((int *)*param_2);
  piVar1 = (int *)((int *)param_2[1]);
  iVar4 = (int)piVar1 - (int)piVar5;
  if (iVar4 >> 7 < 1) {
LAB_000dbd28:
    iVar4 = iVar4 >> 5;
    if (iVar4 == 2) {
LAB_000dbe10:
      if (param_3 == *piVar5) goto LAB_000dbd8e;
      piVar5 = (int *)(piVar5 + 8);
    }
    else {
      if (iVar4 == 3) {
        if (param_3 == *piVar5) goto LAB_000dbd8e;
        piVar5 = (int *)(piVar5 + 8);
        goto LAB_000dbe10;
      }
      if (iVar4 != 1) goto LAB_000dbd34;
    }
    if (param_3 != *piVar5) goto LAB_000dbd34;
  }
  else if (param_3 != *piVar5) {
    if (piVar5[8] == param_3) {
      piVar5 = (int *)(piVar5 + 8);
    }
    else if (piVar5[0x10] == param_3) {
      piVar5 = (int *)(piVar5 + 0x10);
    }
    else {
      if (param_3 != piVar5[0x18]) {
        piVar3 = (int *)(piVar5 + (iVar4 >> 7) * 0x20);
        piVar6 = (int *)(piVar5);
        while (piVar5 = (int *)(piVar6 + 0x20), piVar3 != piVar5) {
          if (param_3 == piVar6[0x20]) goto LAB_000dbd8e;
          if (param_3 == piVar6[0x28]) {
            piVar5 = (int *)(piVar6 + 0x28);
            goto LAB_000dbd8e;
          }
          if (param_3 == piVar6[0x30]) {
            piVar5 = (int *)(piVar6 + 0x30);
            goto LAB_000dbd8e;
          }
          if (param_3 == piVar6[0x38]) {
            piVar5 = (int *)(piVar6 + 0x38);
            goto LAB_000dbd8e;
          }
          piVar6 = (int *)(piVar5);
        }
        iVar4 = (int)piVar1 - (int)piVar3;
        piVar5 = (int *)(piVar3);
        goto LAB_000dbd28;
      }
      piVar5 = (int *)(piVar5 + 0x18);
    }
  }
LAB_000dbd8e:
  if (piVar1 != piVar5) {
    iVar9 = piVar5[6];
    iVar7 = piVar5[5];
    *param_1 = *piVar5;
    iVar4 = piVar5[2];
    uVar8 = iVar9 - iVar7;
    param_1[1] = piVar5[1];
    param_1[2] = iVar4;
    iVar4 = piVar5[4];
    param_1[3] = piVar5[3];
    param_1[4] = iVar4;
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    __dest = (void *)((void *)0x0);
    if ((int)uVar8 >> 2 != 0) {
      if (0x3fffffff < (uint)((int)uVar8 >> 2)) {
                    /* WARNING: Subroutine does not return */
        std____throw_bad_alloc();
      }
      __dest = (void *)(operator_new(uVar8));
    }
    param_1[5] = (int)__dest;
    param_1[7] = uVar8 + (int)__dest;
    param_1[6] = (int)__dest;
    uVar8 = piVar5[6] - piVar5[5];
    if (uVar8 >> 2 != 0) {
      __dest = (void *)(memmove(__dest,(void *)piVar5[5],uVar8));
    }
    param_1[6] = (int)__dest + uVar8;
    return (int *)(param_1);
  }
LAB_000dbd34:
  ceres_24f8a8((undefined4 *)(auStack_20),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/region_cleanning/region_graph.cpp")
               ,(undefined4)(0x226));
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_20)));
  std____ostream_insert_char_std__char_traits_char(poVar2,"Error get_node(id=",0x12);
  poVar2 = (ostream *)((ostream *)std__ostream__operator(poVar2,param_3));
  std____ostream_insert_char_std__char_traits_char(poVar2,")",1);
  ceres_24ff84((undefined4 *)(auStack_20));
  *param_1 = -1;
  param_1[5] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  return (int *)(param_1);
}

