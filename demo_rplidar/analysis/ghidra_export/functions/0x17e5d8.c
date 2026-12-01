
void FUN_0017e5d8(int param_1,int param_2,undefined4 *param_3)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  ostream *poVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 auStack_98 [2];
  undefined4 auStack_90 [2];
  undefined4 auStack_88 [2];
  undefined4 auStack_80 [2];
  undefined4 auStack_78 [2];
  undefined4 auStack_70 [2];
  undefined4 auStack_68 [2];
  undefined4 local_60;
  undefined4 local_5c;
  int local_58;
  int local_54;
  int local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  int *local_38;
  int *local_34;
  int local_30 [3];
  
  local_38 = (int *)(&local_58);
  local_34 = (int *)(local_30);
  local_60 = 0x42ff0000;
  local_30[1] = 0;
  local_30[0] = 0;
  local_54 = 0;
  local_58 = 0;
  local_5c = 0;
  local_40 = 0;
  local_44 = 0;
  local_48 = 0;
  local_50 = 0;
  local_4c = 0;
  local_3c = 0;
  if ((*(int *)(param_2 + 8) != *(int *)(param_1 + 0x70)) ||
     (*(int *)(param_2 + 0xc) != *(int *)(param_1 + 0x74))) {
    ceres_24f8a8((undefined4 *)(auStack_98),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/create_voronoi.cpp"),
                 (undefined4)(0x3c4));
    poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_98)));
    std__operator(poVar4,"\n\t\tinitMarkMap img wrong\n");
    ceres_24ff84((undefined4 *)(auStack_98));
    puVar5 = (undefined4 *)((undefined4 *)__cxa_allocate_exception(4));
    *puVar5 = "\n\t\tinitMarkMap img wrong\n";
                    /* WARNING: Subroutine does not return */
    __cxa_throw(puVar5,&char_const___typeinfo,0);
  }
  FUN_0017d994((undefined4)(param_1),(undefined4 *)(&local_60),(undefined4)(*(int *)(param_2 + 0xc) + 2),(uint)(*(int *)(param_2 + 8) + 2),(undefined4)(0));
  iVar6 = *(int *)(param_1 + 0x70);
  if (0 < iVar6) {
    iVar9 = 0;
    iVar3 = *(int *)(param_1 + 0x74);
    do {
      if (0 < iVar3) {
        iVar8 = 0;
        iVar7 = 1;
        do {
          while( true ) {
            if ((*(int *)(param_2 + 8) == iVar6) && (*(int *)(param_2 + 0xc) == iVar3)) {
              if (iVar6 <= iVar9) {
                ceres_24f8a8((undefined4 *)(auStack_90),
                             (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/create_voronoi.cpp")
                             ,(undefined4)(0x356));
                poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_90)));
                std__operator(poVar4,"\n\t\tGetPix point wrong\n");
                ceres_24ff84((undefined4 *)(auStack_90));
                puVar5 = (undefined4 *)((undefined4 *)__cxa_allocate_exception(4));
                *puVar5 = "\n\t\tGetPix point wrong\n";
                    /* WARNING: Subroutine does not return */
                __cxa_throw(puVar5,&char_const___typeinfo,0);
              }
              cVar2 = *(char *)(**(int **)(param_2 + 0x2c) * iVar9 + *(int *)(param_2 + 0x10) +
                               iVar8);
            }
            else {
              if ((*(int *)(param_2 + 8) != iVar6 + 2) || (*(int *)(param_2 + 0xc) != iVar3 + 2)) {
                ceres_24f8a8((undefined4 *)(auStack_80),
                             (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/create_voronoi.cpp")
                             ,(undefined4)(0x370));
                poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_80)));
                std__operator(poVar4,"\n\t\tGetPix img wrong\n");
                ceres_24ff84((undefined4 *)(auStack_80));
                puVar5 = (undefined4 *)((undefined4 *)__cxa_allocate_exception(4));
                *puVar5 = "\n\t\tGetPix img wrong\n";
                    /* WARNING: Subroutine does not return */
                __cxa_throw(puVar5,&char_const___typeinfo,0);
              }
              if (iVar6 < iVar9) {
                ceres_24f8a8((undefined4 *)(auStack_88),
                             (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/create_voronoi.cpp")
                             ,(undefined4)(0x36a));
                poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_88)));
                std__operator(poVar4,"\n\t\tGetPix point wrong\n");
                ceres_24ff84((undefined4 *)(auStack_88));
                puVar5 = (undefined4 *)((undefined4 *)__cxa_allocate_exception(4));
                *puVar5 = "\n\t\tGetPix point wrong\n";
                    /* WARNING: Subroutine does not return */
                __cxa_throw(puVar5,&char_const___typeinfo,0);
              }
              cVar2 = *(char *)(**(int **)(param_2 + 0x2c) * (iVar9 + 1) + *(int *)(param_2 + 0x10)
                               + iVar7);
            }
            if (cVar2 == '\x7f') break;
LAB_0017e68a:
            iVar8 = iVar8 + 1;
            bVar1 = iVar3 <= iVar7;
            iVar7 = iVar7 + 1;
            if (bVar1) goto LAB_0017e6fc;
          }
          if ((local_58 == iVar6) && (local_54 == iVar3)) {
            if (iVar6 <= iVar9) {
              ceres_24f8a8((undefined4 *)(auStack_78),
                           (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/create_voronoi.cpp")
                           ,(undefined4)(0x31e));
              poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_78)));
              std__operator(poVar4,"\n\t\tSetPix point wrong\n");
              ceres_24ff84((undefined4 *)(auStack_78));
              puVar5 = (undefined4 *)((undefined4 *)__cxa_allocate_exception(4));
              *puVar5 = "\n\t\tSetPix point wrong\n";
                    /* WARNING: Subroutine does not return */
              __cxa_throw(puVar5,&char_const___typeinfo,0);
            }
            *(undefined4 *)(local_50 + iVar8 * 4 + *local_34 * iVar9) = 0x7f;
            iVar3 = *(int *)(param_1 + 0x74);
            iVar6 = *(int *)(param_1 + 0x70);
            goto LAB_0017e68a;
          }
          if ((local_58 != iVar6 + 2) || (local_54 != iVar3 + 2)) {
            ceres_24f8a8((undefined4 *)(auStack_68),
                         (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/create_voronoi.cpp")
                         ,(undefined4)(0x33f));
            poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_68)));
            std__operator(poVar4,"\n\t\tSetPix img wrong\n");
            ceres_24ff84((undefined4 *)(auStack_68));
            puVar5 = (undefined4 *)((undefined4 *)__cxa_allocate_exception(4));
            *puVar5 = "\n\t\tSetPix img wrong\n";
                    /* WARNING: Subroutine does not return */
            __cxa_throw(puVar5,&char_const___typeinfo,0);
          }
          if (iVar6 < iVar9) {
            ceres_24f8a8((undefined4 *)(auStack_70),
                         (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/create_voronoi.cpp")
                         ,(undefined4)(0x339));
            poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_70)));
            std__operator(poVar4,"\n\t\tSetPix point wrong\n");
            ceres_24ff84((undefined4 *)(auStack_70));
            puVar5 = (undefined4 *)((undefined4 *)__cxa_allocate_exception(4));
            *puVar5 = "\n\t\tSetPix point wrong\n";
                    /* WARNING: Subroutine does not return */
            __cxa_throw(puVar5,&char_const___typeinfo,0);
          }
          iVar8 = iVar8 + 1;
          *(undefined4 *)(local_50 + iVar7 * 4 + *local_34 * (iVar9 + 1)) = 0x7f;
          iVar3 = *(int *)(param_1 + 0x74);
          iVar6 = *(int *)(param_1 + 0x70);
          bVar1 = iVar7 < iVar3;
          iVar7 = iVar7 + 1;
        } while (bVar1);
      }
LAB_0017e6fc:
      iVar9 = iVar9 + 1;
    } while (iVar9 < iVar6);
  }
  FUN_0012aa90((undefined4 *)(param_3),(undefined4 *)(&local_60));
  FUN_00050150((int)((int)&local_60));
  return;
}

