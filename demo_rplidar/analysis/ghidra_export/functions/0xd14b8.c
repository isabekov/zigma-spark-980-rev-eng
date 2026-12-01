
undefined4 * FUN_000d14b8(undefined4 *param_1,int *param_2)

{
  int iVar1;
  int *__s;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int local_34;
  undefined4 *local_30;
  int *local_2c;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  FUN_000cc424((undefined4 *)(param_1 + 1),(undefined4 *)(param_2));
  uVar6 = param_2[1] - *param_2 >> 3;
  if (uVar6 == 0) {
    *param_1 = 0;
  }
  else {
    if (0x3fffffff < uVar6) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_alloc();
    }
    __s = (int *)(operator_new(uVar6 * 4));
    memset(__s,0,uVar6 * 4);
    piVar3 = (int *)(__s + uVar6);
    iVar1 = param_2[1] - *param_2 >> 3;
    if (__s != piVar3) {
      if (piVar3 < &DAT_0000001c || piVar3 + -7 <= __s + 1) {
        iVar7 = 0;
        piVar4 = (int *)(__s);
      }
      else {
        iVar7 = 0;
        piVar5 = (int *)(__s);
        do {
          piVar4 = (int *)(piVar5 + 8);
          iVar8 = iVar7 + 3;
          piVar5[1] = iVar7 + 1;
          piVar2 = (int *)(piVar5 + 9);
          iVar11 = iVar7 + 2;
          iVar10 = iVar7 + 4;
          iVar9 = iVar7 + 5;
          iVar12 = iVar7 + 6;
          iVar13 = iVar7 + 7;
          *piVar5 = iVar7;
          iVar7 = iVar7 + 8;
          piVar5[3] = iVar8;
          HintPreloadData(piVar5 + 0x28);
          piVar5[2] = iVar11;
          piVar5[4] = iVar10;
          piVar5[7] = iVar13;
          piVar5[6] = iVar12;
          piVar5[5] = iVar9;
          piVar5 = (int *)(piVar4);
        } while (piVar2 < piVar3 + -7);
      }
      do {
        piVar5 = (int *)(piVar4 + 1);
        *piVar4 = iVar7;
        iVar7 = iVar7 + 1;
        piVar4 = (int *)(piVar5);
      } while (piVar5 != piVar3);
    }
    if (iVar1 < 1) {
      *param_1 = 0;
    }
    else {
      iVar7 = iVar1 + -1 >> 1;
      piVar3 = (int *)(__s + iVar1);
      local_34 = 0;
      if (__s + iVar7 != piVar3 && piVar3 != __s) {
        local_2c = (int *)(&local_34);
        local_30 = (undefined4 *)(param_1);
        FUN_000d0bc4((int *)(__s),(int *)(__s + iVar7),(int *)(piVar3),(int)((0x1f - LZCOUNT(iVar1 * 4 >> 2)) * 2),(int)((int)param_1),
                     (int *)(local_2c));
      }
      piVar3 = (int *)(operator_new(0x10));
      *piVar3 = __s[iVar7];
      piVar3[2] = 0;
      piVar3[3] = local_34;
      piVar3[1] = 0;
      piVar4 = (int *)(FUN_000d0f94((uint)((uint)param_1),(int *)(__s),(int)(iVar7),(uint)(1)));
      piVar3[1] = (int)piVar4;
      piVar4 = (int *)(FUN_000d0f94((uint)((uint)param_1),(int *)(__s + iVar7 + 1),(int)((iVar1 - iVar7) + -1),(uint)(1)));
      piVar3[2] = (int)piVar4;
      *param_1 = piVar3;
      if (__s == (int *)0x0) {
        return (undefined4 *)(param_1);
      }
    }
    operator_delete(__s);
  }
  return (undefined4 *)(param_1);
}

