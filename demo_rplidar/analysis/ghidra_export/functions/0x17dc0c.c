
void FUN_0017dc0c(int param_1,undefined4 *******param_2,undefined4 *param_3)

{
  int iVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  ostream *poVar6;
  undefined4 *puVar7;
  undefined4 ******ppppppuVar8;
  undefined4 ******ppppppuVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  bool bVar17;
  bool bVar18;
  int local_108;
  int local_104;
  undefined4 auStack_100 [2];
  undefined4 auStack_f8 [2];
  undefined4 auStack_f0 [2];
  undefined4 auStack_e8 [2];
  undefined4 auStack_e0 [4];
  undefined4 auStack_d0 [2];
  undefined4 auStack_c8 [2];
  undefined4 auStack_c0 [2];
  int local_b8;
  int local_b4;
  int local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  int local_a0;
  int local_9c;
  undefined4 auStack_98 [14];
  undefined4 auStack_60 [2];
  int local_58;
  int local_54;
  int local_50;
  int *local_34;
  
  local_b8 = 0;
  local_b4 = 0;
  local_b0 = 0;
  local_ac = 0;
  local_a8 = 0;
  local_a4 = 0;
  local_a0 = 0;
  local_9c = 0;
  FUN_000ad5cc((undefined4 *)(auStack_98),(undefined4 *******)(param_2));
  if ((param_2[3] != *(undefined4 *******)(param_1 + 0x74)) ||
     (param_2[2] != *(undefined4 *******)(param_1 + 0x70))) {
    ceres_24f8a8((undefined4 *)(auStack_60),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/create_voronoi.cpp"),
                 (undefined4)(0x1c8));
    poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_60)));
    std__operator(poVar6,"\n\t\tfixHole img size wrong\n");
    ceres_24ff84((undefined4 *)(auStack_60));
    puVar7 = (undefined4 *)((undefined4 *)__cxa_allocate_exception(4));
    *puVar7 = "\n\t\tfixHole img size wrong\n";
                    /* WARNING: Subroutine does not return */
    __cxa_throw(puVar7,&char_const___typeinfo,0);
  }
  FUN_000ad5cc((undefined4 *)(auStack_60),(undefined4 *******)(param_2));
  FUN_0017da6c((undefined4)(param_1),(undefined4 *)(auStack_60),(char *)((char *)0x1),(uint)(0),(byte)(1));
  ppppppuVar9 = (undefined4 ******)(param_2[3]);
  if (0 < (int)ppppppuVar9) {
    iVar16 = 1;
    iVar14 = 0;
    ppppppuVar8 = (undefined4 ******)(param_2[2]);
    do {
      if (0 < (int)ppppppuVar8) {
        iVar15 = -1;
        iVar13 = 1;
        iVar12 = 0;
        do {
          while ((iVar10 = *(int *)(param_1 + 0x70), local_108 = iVar14, local_104 = iVar12,
                 local_58 == iVar10 && (local_54 == *(int *)(param_1 + 0x74)))) {
            if (local_54 <= iVar14 || local_58 <= iVar12) {
              ceres_24f8a8((undefined4 *)(auStack_100),
                           (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/create_voronoi.cpp")
                           ,(undefined4)(0x356));
              poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_100)));
              std__operator(poVar6,"\n\t\tGetPix point wrong\n");
              ceres_24ff84((undefined4 *)(auStack_100));
              puVar7 = (undefined4 *)((undefined4 *)__cxa_allocate_exception(4));
              *puVar7 = "\n\t\tGetPix point wrong\n";
                    /* WARNING: Subroutine does not return */
              __cxa_throw(puVar7,&char_const___typeinfo,0);
            }
            if (*(char *)(*local_34 * iVar12 + local_50 + iVar14) != '\0') goto LAB_0017dcdc;
            local_b0 = iVar14 + -1;
            if (local_58 <= iVar12 || (local_54 <= iVar16 || iVar16 < 0)) {
              local_b8 = iVar16;
              local_b4 = iVar12;
              local_ac = iVar12;
              local_a8 = iVar14;
              local_a4 = iVar13;
              local_a0 = iVar14;
              local_9c = iVar15;
              ceres_24f8a8((undefined4 *)(auStack_e8),
                           (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/create_voronoi.cpp")
                           ,(undefined4)(0x356));
              poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_e8)));
              std__operator(poVar6,"\n\t\tGetPix point wrong\n");
              ceres_24ff84((undefined4 *)(auStack_e8));
              puVar7 = (undefined4 *)((undefined4 *)__cxa_allocate_exception(4));
              *puVar7 = "\n\t\tGetPix point wrong\n";
                    /* WARNING: Subroutine does not return */
              __cxa_throw(puVar7,&char_const___typeinfo,0);
            }
            cVar3 = *(char *)(*local_34 * iVar12 + local_50 + iVar16);
LAB_0017dd70:
            local_b0 = iVar14 + -1;
            local_b8 = iVar16;
            local_b4 = iVar12;
            local_ac = iVar12;
            local_a8 = iVar14;
            local_a4 = iVar13;
            local_a0 = iVar14;
            local_9c = iVar15;
            uVar4 = FUN_0017d390((int)(param_1),(int)((int)auStack_60),(int *)(&local_b0),(int)(1));
            iVar10 = *(int *)(param_1 + 0x70);
            if ((local_58 == iVar10) && (local_54 == *(int *)(param_1 + 0x74))) {
              bVar18 = local_a8 == 0;
              if (local_a8 >= 0) {
                bVar18 = local_54 == local_a8;
              }
              if (bVar18 || (local_a8 < 0 || local_54 < local_a8)) {
LAB_0017e02e:
                ceres_24f8a8((undefined4 *)(auStack_d0),
                             (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/create_voronoi.cpp")
                             ,(undefined4)(0x356));
                poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_d0)));
                std__operator(poVar6,"\n\t\tGetPix point wrong\n");
                ceres_24ff84((undefined4 *)(auStack_d0));
                puVar7 = (undefined4 *)((undefined4 *)__cxa_allocate_exception(4));
                *puVar7 = "\n\t\tGetPix point wrong\n";
                    /* WARNING: Subroutine does not return */
                __cxa_throw(puVar7,&char_const___typeinfo,0);
              }
              bVar18 = local_a4 == 0;
              if (local_a4 >= 0) {
                bVar18 = local_58 == local_a4;
              }
              if (bVar18 || (local_a4 < 0 || local_58 < local_a4)) goto LAB_0017e02e;
              cVar2 = *(char *)(*local_34 * local_a4 + local_50 + local_a8);
            }
            else {
              if ((local_58 != iVar10 + 2) ||
                 (iVar11 = *(int *)(param_1 + 0x74), local_54 != iVar11 + 2)) {
                ceres_24f8a8((undefined4 *)(auStack_c0),
                             (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/create_voronoi.cpp")
                             ,(undefined4)(0x370));
                poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_c0)));
                std__operator(poVar6,"\n\t\tGetPix img wrong\n");
                ceres_24ff84((undefined4 *)(auStack_c0));
                puVar7 = (undefined4 *)((undefined4 *)__cxa_allocate_exception(4));
                *puVar7 = "\n\t\tGetPix img wrong\n";
                    /* WARNING: Subroutine does not return */
                __cxa_throw(puVar7,&char_const___typeinfo,0);
              }
              bVar18 = SBORROW4(local_a8,-1);
              iVar1 = local_a8 + 1;
              if (-2 < local_a8) {
                bVar18 = SBORROW4(iVar11,local_a8);
                iVar1 = iVar11 - local_a8;
              }
              if (iVar1 < 0 != bVar18) {
LAB_0017df6a:
                ceres_24f8a8((undefined4 *)(auStack_c8),
                             (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/create_voronoi.cpp")
                             ,(undefined4)(0x36a));
                poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_c8)));
                std__operator(poVar6,"\n\t\tGetPix point wrong\n");
                ceres_24ff84((undefined4 *)(auStack_c8));
                puVar7 = (undefined4 *)((undefined4 *)__cxa_allocate_exception(4));
                *puVar7 = "\n\t\tGetPix point wrong\n";
                    /* WARNING: Subroutine does not return */
                __cxa_throw(puVar7,&char_const___typeinfo,0);
              }
              bVar18 = SBORROW4(iVar10,local_a4);
              iVar11 = iVar10 - local_a4;
              if (local_a4 <= iVar10) {
                bVar18 = SBORROW4(local_a4,-1);
                iVar11 = local_a4 + 1;
              }
              if (iVar11 < 0 != bVar18) goto LAB_0017df6a;
              cVar2 = *(char *)(local_50 + local_a8 + local_a4 * *local_34 + *local_34 + 1);
            }
            uVar5 = FUN_0017d390((int)(param_1),(int)((int)auStack_60),(int *)(&local_a0),(int)(1));
            if (cVar3 == '\x7f') {
              if (uVar4 == 0x7f) {
                if (cVar2 != '\x7f') goto LAB_0017deb0;
              }
              else if ((cVar2 != '\x7f') || (uVar5 != 0x7f)) goto LAB_0017dde2;
LAB_0017de90:
              FUN_0017d188((int)(param_1),(int)((int)auStack_98),(int *)(&local_108),(uint)(0x7f),(char)('\x01'));
            }
            else if ((uVar4 == 0x7f) && (cVar2 == '\x7f')) {
LAB_0017deb0:
              if (uVar5 == 0x7f) goto LAB_0017de90;
            }
LAB_0017dde2:
            iVar15 = iVar15 + 1;
            ppppppuVar8 = (undefined4 ******)(param_2[2]);
            bVar18 = (int)ppppppuVar8 <= iVar13;
            iVar12 = iVar12 + 1;
            iVar13 = iVar13 + 1;
            if (bVar18) goto LAB_0017ddf4;
          }
          if ((local_58 != iVar10 + 2) ||
             (iVar11 = *(int *)(param_1 + 0x74), local_54 != iVar11 + 2)) {
            ceres_24f8a8((undefined4 *)(auStack_f0),
                         (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/create_voronoi.cpp")
                         ,(undefined4)(0x370));
            poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_f0)));
            std__operator(poVar6,"\n\t\tGetPix img wrong\n");
            ceres_24ff84((undefined4 *)(auStack_f0));
            puVar7 = (undefined4 *)((undefined4 *)__cxa_allocate_exception(4));
            *puVar7 = "\n\t\tGetPix img wrong\n";
                    /* WARNING: Subroutine does not return */
            __cxa_throw(puVar7,&char_const___typeinfo,0);
          }
          bVar17 = SBORROW4(iVar12,iVar10);
          iVar1 = iVar12 - iVar10;
          bVar18 = iVar12 == iVar10;
          if (iVar12 <= iVar10) {
            bVar17 = SBORROW4(iVar14,iVar11);
            iVar1 = iVar14 - iVar11;
            bVar18 = iVar14 == iVar11;
          }
          if (!bVar18 && iVar1 < 0 == bVar17) {
            ceres_24f8a8((undefined4 *)(auStack_f8),
                         (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/create_voronoi.cpp")
                         ,(undefined4)(0x36a));
            poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_f8)));
            std__operator(poVar6,"\n\t\tGetPix point wrong\n");
            ceres_24ff84((undefined4 *)(auStack_f8));
            puVar7 = (undefined4 *)((undefined4 *)__cxa_allocate_exception(4));
            *puVar7 = "\n\t\tGetPix point wrong\n";
                    /* WARNING: Subroutine does not return */
            __cxa_throw(puVar7,&char_const___typeinfo,0);
          }
          if (*(char *)(*local_34 * iVar13 + local_50 + iVar16) == '\0') {
            bVar18 = SBORROW4(iVar16,-1);
            iVar10 = iVar16 + 1;
            if (-2 < iVar16) {
              bVar18 = SBORROW4(iVar11,iVar16);
              iVar10 = iVar11 - iVar16;
            }
            local_b0 = iVar14 + -1;
            if (iVar10 < 0 != bVar18) {
              local_b8 = iVar16;
              local_b4 = iVar12;
              local_ac = iVar12;
              local_a8 = iVar14;
              local_a4 = iVar13;
              local_a0 = iVar14;
              local_9c = iVar15;
              ceres_24f8a8((undefined4 *)(auStack_e0),
                           (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/create_voronoi.cpp")
                           ,(undefined4)(0x36a));
              poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_e0)));
              std__operator(poVar6,"\n\t\tGetPix point wrong\n");
              ceres_24ff84((undefined4 *)(auStack_e0));
              puVar7 = (undefined4 *)((undefined4 *)__cxa_allocate_exception(4));
              *puVar7 = "\n\t\tGetPix point wrong\n";
                    /* WARNING: Subroutine does not return */
              __cxa_throw(puVar7,&char_const___typeinfo,0);
            }
            cVar3 = *(char *)(*local_34 * iVar13 + local_50 + iVar14 + 2);
            goto LAB_0017dd70;
          }
LAB_0017dcdc:
          iVar15 = iVar15 + 1;
          bVar18 = iVar13 < (int)ppppppuVar8;
          iVar12 = iVar12 + 1;
          iVar13 = iVar13 + 1;
        } while (bVar18);
LAB_0017ddf4:
        ppppppuVar9 = (undefined4 ******)(param_2[3]);
      }
      iVar14 = iVar14 + 1;
      iVar16 = iVar16 + 1;
    } while (iVar14 < (int)ppppppuVar9);
  }
  FUN_00050150((int)((int)auStack_60));
  FUN_0012aa90((undefined4 *)(param_3),(undefined4 *)(auStack_98));
  FUN_00050150((int)((int)auStack_98));
  return;
}

