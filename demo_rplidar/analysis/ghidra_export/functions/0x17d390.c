
uint FUN_0017d390(int param_1,int param_2,int *param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  ostream *poVar3;
  undefined4 *puVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  undefined4 auStack_20 [3];
  
  iVar8 = *(int *)(param_2 + 8);
  iVar7 = *(int *)(param_1 + 0x70);
  if ((iVar8 == iVar7) && (iVar6 = *(int *)(param_2 + 0xc), iVar6 == *(int *)(param_1 + 0x74))) {
    iVar7 = *param_3;
    bVar9 = iVar7 == 0;
    if (-1 < iVar7) {
      bVar9 = iVar6 == iVar7;
    }
    if (!bVar9 && (-1 < iVar7 && iVar7 <= iVar6)) {
      iVar6 = param_3[1];
      bVar9 = iVar6 == 0;
      if (-1 < iVar6) {
        bVar9 = iVar8 == iVar6;
      }
      if (!bVar9 && (-1 < iVar6 && iVar6 <= iVar8)) {
        if (param_4 == 0) {
          uVar2 = *(uint *)(*(int *)(param_2 + 0x10) + iVar7 * 4 +
                           **(int **)(param_2 + 0x2c) * iVar6);
        }
        else {
          uVar2 = (uint)*(byte *)(**(int **)(param_2 + 0x2c) * iVar6 + *(int *)(param_2 + 0x10) +
                                 iVar7);
        }
        return uVar2;
      }
    }
    ceres_24f8a8((undefined4 *)(auStack_20),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/create_voronoi.cpp"),
                 (undefined4)(0x356));
    poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_20)));
    std__operator(poVar3,"\n\t\tGetPix point wrong\n");
    ceres_24ff84((undefined4 *)(auStack_20));
    puVar4 = (undefined4 *)((undefined4 *)__cxa_allocate_exception(4));
    pcVar5 = (char *)("\n\t\tGetPix point wrong\n");
  }
  else if ((iVar8 == iVar7 + 2) &&
          (iVar8 = *(int *)(param_1 + 0x74), *(int *)(param_2 + 0xc) == iVar8 + 2)) {
    iVar1 = *param_3;
    bVar9 = SBORROW4(iVar1,-1);
    iVar6 = iVar1 + 1;
    if (-2 < iVar1) {
      bVar9 = SBORROW4(iVar8,iVar1);
      iVar6 = iVar8 - iVar1;
    }
    if (iVar6 < 0 == bVar9) {
      iVar6 = param_3[1];
      bVar9 = SBORROW4(iVar6,-1);
      iVar8 = iVar6 + 1;
      if (-2 < iVar6) {
        bVar9 = SBORROW4(iVar7,iVar6);
        iVar8 = iVar7 - iVar6;
      }
      if (iVar8 < 0 == bVar9) {
        if (param_4 == 0) {
          return *(uint *)(*(int *)(param_2 + 0x10) + (iVar1 + 1) * 4 +
                          iVar6 * **(int **)(param_2 + 0x2c) + **(int **)(param_2 + 0x2c));
        }
        return (uint)*(byte *)(iVar6 * **(int **)(param_2 + 0x2c) + **(int **)(param_2 + 0x2c) +
                               iVar1 + *(int *)(param_2 + 0x10) + 1);
      }
    }
    ceres_24f8a8((undefined4 *)(auStack_20),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/create_voronoi.cpp"),
                 (undefined4)(0x36a));
    poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_20)));
    std__operator(poVar3,"\n\t\tGetPix point wrong\n");
    ceres_24ff84((undefined4 *)(auStack_20));
    puVar4 = (undefined4 *)((undefined4 *)__cxa_allocate_exception(4));
    pcVar5 = (char *)("\n\t\tGetPix point wrong\n");
  }
  else {
    ceres_24f8a8((undefined4 *)(auStack_20),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/create_voronoi.cpp"),
                 (undefined4)(0x370));
    poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_20)));
    std__operator(poVar3,"\n\t\tGetPix img wrong\n");
    ceres_24ff84((undefined4 *)(auStack_20));
    puVar4 = (undefined4 *)((undefined4 *)__cxa_allocate_exception(4));
    pcVar5 = (char *)("\n\t\tGetPix img wrong\n");
  }
  *puVar4 = pcVar5;
                    /* WARNING: Subroutine does not return */
  __cxa_throw(puVar4,&char_const___typeinfo,0);
}

