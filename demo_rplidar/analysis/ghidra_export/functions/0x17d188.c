
void FUN_0017d188(int param_1,int param_2,int *param_3,uint param_4,char param_5)

{
  int iVar1;
  ostream *poVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  undefined4 auStack_20 [3];
  
  iVar7 = *(int *)(param_2 + 8);
  iVar6 = *(int *)(param_1 + 0x70);
  if ((iVar7 == iVar6) && (iVar5 = *(int *)(param_2 + 0xc), iVar5 == *(int *)(param_1 + 0x74))) {
    iVar6 = *param_3;
    bVar8 = iVar6 == 0;
    if (-1 < iVar6) {
      bVar8 = iVar5 == iVar6;
    }
    if (!bVar8 && (-1 < iVar6 && iVar6 <= iVar5)) {
      iVar5 = param_3[1];
      bVar8 = iVar5 == 0;
      if (-1 < iVar5) {
        bVar8 = iVar7 == iVar5;
      }
      if (!bVar8 && (-1 < iVar5 && iVar5 <= iVar7)) {
        if (param_5 == '\0') {
          *(uint *)(*(int *)(param_2 + 0x10) + iVar6 * 4 + **(int **)(param_2 + 0x2c) * iVar5) =
               param_4;
        }
        else {
          if (0xff < param_4) {
            ceres_24f8a8((undefined4 *)(auStack_20),
                         (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/create_voronoi.cpp")
                         ,(undefined4)(0x313));
            poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_20)));
            std__operator(poVar2,"\n\t\tSetPix val wrong\n");
            ceres_24ff84((undefined4 *)(auStack_20));
            puVar3 = (undefined4 *)((undefined4 *)__cxa_allocate_exception(4));
            pcVar4 = (char *)("\n\t\tSetPix val wrong\n");
            goto LAB_0017d26e;
          }
          *(char *)(**(int **)(param_2 + 0x2c) * iVar5 + *(int *)(param_2 + 0x10) + iVar6) =
               (char)param_4;
        }
        return;
      }
    }
    ceres_24f8a8((undefined4 *)(auStack_20),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/create_voronoi.cpp"),
                 (undefined4)(0x31e));
    poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_20)));
    std__operator(poVar2,"\n\t\tSetPix point wrong\n");
    ceres_24ff84((undefined4 *)(auStack_20));
    puVar3 = (undefined4 *)((undefined4 *)__cxa_allocate_exception(4));
    pcVar4 = (char *)("\n\t\tSetPix point wrong\n");
  }
  else if ((iVar7 == iVar6 + 2) &&
          (iVar7 = *(int *)(param_1 + 0x74), *(int *)(param_2 + 0xc) == iVar7 + 2)) {
    iVar1 = *param_3;
    bVar8 = SBORROW4(iVar1,-1);
    iVar5 = iVar1 + 1;
    if (-2 < iVar1) {
      bVar8 = SBORROW4(iVar7,iVar1);
      iVar5 = iVar7 - iVar1;
    }
    if (iVar5 < 0 == bVar8) {
      iVar5 = param_3[1];
      bVar8 = SBORROW4(iVar5,-1);
      iVar7 = iVar5 + 1;
      if (-2 < iVar5) {
        bVar8 = SBORROW4(iVar6,iVar5);
        iVar7 = iVar6 - iVar5;
      }
      if (iVar7 < 0 == bVar8) {
        if (param_5 == '\0') {
          *(uint *)(*(int *)(param_2 + 0x10) + (iVar1 + 1) * 4 +
                   iVar5 * **(int **)(param_2 + 0x2c) + **(int **)(param_2 + 0x2c)) = param_4;
          return;
        }
        if (param_4 < 0x100) {
          *(char *)(iVar5 * **(int **)(param_2 + 0x2c) + **(int **)(param_2 + 0x2c) +
                    iVar1 + *(int *)(param_2 + 0x10) + 1) = (char)param_4;
          return;
        }
        ceres_24f8a8((undefined4 *)(auStack_20),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/create_voronoi.cpp")
                     ,(undefined4)(0x32e));
        poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_20)));
        std__operator(poVar2,"\n\t\tSetPix val wrong\n");
        ceres_24ff84((undefined4 *)(auStack_20));
        puVar3 = (undefined4 *)((undefined4 *)__cxa_allocate_exception(4));
        pcVar4 = (char *)("\n\t\tSetPix val wrong\n");
        goto LAB_0017d26e;
      }
    }
    ceres_24f8a8((undefined4 *)(auStack_20),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/create_voronoi.cpp"),
                 (undefined4)(0x339));
    poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_20)));
    std__operator(poVar2,"\n\t\tSetPix point wrong\n");
    ceres_24ff84((undefined4 *)(auStack_20));
    puVar3 = (undefined4 *)((undefined4 *)__cxa_allocate_exception(4));
    pcVar4 = (char *)("\n\t\tSetPix point wrong\n");
  }
  else {
    ceres_24f8a8((undefined4 *)(auStack_20),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/create_voronoi.cpp"),
                 (undefined4)(0x33f));
    poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_20)));
    std__operator(poVar2,"\n\t\tSetPix img wrong\n");
    ceres_24ff84((undefined4 *)(auStack_20));
    puVar3 = (undefined4 *)((undefined4 *)__cxa_allocate_exception(4));
    pcVar4 = (char *)("\n\t\tSetPix img wrong\n");
  }
LAB_0017d26e:
  *puVar3 = pcVar4;
                    /* WARNING: Subroutine does not return */
  __cxa_throw(puVar3,&char_const___typeinfo,0);
}

