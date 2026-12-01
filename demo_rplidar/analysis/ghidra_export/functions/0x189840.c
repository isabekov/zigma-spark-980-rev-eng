
void FUN_00189840(uint *param_1,int *param_2,int *param_3,int *param_4,int param_5)

{
  uint *puVar1;
  ostream *poVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  undefined4 *puVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  undefined4 *puVar20;
  int iVar21;
  int iVar22;
  bool bVar23;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 auStack_f0 [2];
  undefined4 auStack_e8 [2];
  undefined4 auStack_e0 [2];
  undefined4 auStack_d8 [2];
  undefined4 auStack_d0 [2];
  undefined4 auStack_c8 [2];
  undefined4 auStack_c0 [2];
  undefined4 auStack_b8 [2];
  undefined4 auStack_b0 [2];
  undefined4 auStack_a8 [2];
  undefined4 auStack_a0 [2];
  uint local_98;
  undefined4 local_94;
  int local_90 [13];
  int *local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  int *local_48;
  undefined4 *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  
  local_48 = (int *)(local_90 + 10);
  puVar1 = (uint *)((uint *)(local_90 + 8));
  local_90[8] = 0x42ff0000;
  local_3c = 0;
  local_40 = 0;
  local_90[0xb] = 0;
  local_90[10] = 0;
  local_90[9] = 0;
  local_50 = 0;
  local_54 = 0;
  local_58 = 0;
  local_90[0xc] = 0;
  local_5c = (int *)((int *)0x0);
  local_4c = 0;
  local_44 = (undefined4 *)(&local_40);
  opencv_2829f4((undefined4 *)(local_90),(undefined4)(puVar1));
  opencv_29c588((undefined4)(extraout_s0),(undefined4)(extraout_s1),(undefined4 *******)((undefined4 *******)(param_1 + 1)),(int *)(local_90));
  iVar4 = *param_3;
  uVar15 = 0;
  if ((param_3[1] - iVar4 >> 2) * -0x55555555 != 0) {
    iVar18 = 0;
    uVar15 = 0;
    do {
      FUN_00189244((int *)((int *)param_1),(int *)((int *)(iVar4 + iVar18)),(int)(uVar15));
      if ((int)*param_1 <= (int)uVar15) {
        ceres_24f8a8((undefined4 *)(auStack_d8),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/voronoi_graph.cpp")
                     ,(undefined4)(0x46));
        poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_d8)));
        std__operator(poVar2,"\n\t\tsetNodeType size wrong\n");
        ceres_24ff84((undefined4 *)(auStack_d8));
        puVar20 = (undefined4 *)((undefined4 *)__cxa_allocate_exception(4));
        *puVar20 = "\n\t\tsetNodeType size wrong\n";
                    /* WARNING: Subroutine does not return */
        __cxa_throw(puVar20,&char_const___typeinfo,0);
      }
      iVar4 = *param_3;
      iVar18 = iVar18 + 0xc;
      iVar9 = param_3[1];
      iVar7 = *(int *)(param_1[0xf] + uVar15 * 4);
      uVar15 = uVar15 + 1;
      *(undefined4 *)(iVar7 + 4) = 3;
      *(undefined4 *)(iVar7 + 8) = 3;
    } while (uVar15 < (uint)((iVar9 - iVar4 >> 2) * -0x55555555));
  }
  iVar4 = *param_4;
  if ((param_4[1] - iVar4 >> 2) * -0x55555555 != 0) {
    iVar18 = 0;
    iVar7 = uVar15 << 2;
    uVar19 = 0;
    do {
      FUN_00189244((int *)((int *)param_1),(int *)((int *)(iVar4 + iVar18)),(int)(uVar19 + uVar15));
      if ((int)*param_1 <= (int)(uVar19 + uVar15)) {
        ceres_24f8a8((undefined4 *)(auStack_d0),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/voronoi_graph.cpp")
                     ,(undefined4)(0x46));
        poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_d0)));
        std__operator(poVar2,"\n\t\tsetNodeType size wrong\n");
        ceres_24ff84((undefined4 *)(auStack_d0));
        puVar20 = (undefined4 *)((undefined4 *)__cxa_allocate_exception(4));
        *puVar20 = "\n\t\tsetNodeType size wrong\n";
                    /* WARNING: Subroutine does not return */
        __cxa_throw(puVar20,&char_const___typeinfo,0);
      }
      iVar4 = *param_4;
      uVar19 = uVar19 + 1;
      iVar10 = param_4[1];
      iVar18 = iVar18 + 0xc;
      iVar9 = *(int *)(param_1[0xf] + iVar7);
      iVar7 = iVar7 + 4;
      *(undefined4 *)(iVar9 + 4) = 2;
      *(undefined4 *)(iVar9 + 8) = 2;
    } while (uVar19 < (uint)((iVar10 - iVar4 >> 2) * -0x55555555));
  }
  iVar4 = *param_2;
  puVar20 = (undefined4 *)((undefined4 *)(param_2[1] - iVar4));
  if (((int)puVar20 >> 3) * -0x55555555 != 0) {
    puVar16 = (undefined4 *)((undefined4 *)0x0);
LAB_00189996:
    iVar18 = iVar4 + (int)puVar16 * 0x18;
    if (*(int *)(iVar4 + (int)puVar16 * 0x18) != 2) goto LAB_0018998a;
    iVar10 = param_5 + 4;
    piVar5 = (int *)(*(int **)(iVar18 + 8));
    iVar9 = *(int *)(iVar18 + 0xc);
    iVar18 = *(int *)(param_5 + 8);
    iVar22 = *piVar5;
    iVar21 = piVar5[1];
    iVar7 = *(int *)(iVar9 + -8);
    iVar9 = *(int *)(iVar9 + -4);
    if (iVar18 == 0) {
LAB_00189a1e:
      ceres_24f8a8((undefined4 *)(auStack_f0),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/voronoi_graph.cpp")
                   ,(undefined4)(0xde));
      poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_f0)));
      std____ostream_insert_char_std__char_traits_char(poVar2,"\n\t\tcreateGraph id wrong\n",0x18)
      ;
      ceres_24ff84((undefined4 *)(auStack_f0));
    }
    else {
      iVar17 = iVar10;
      iVar8 = iVar18;
      do {
        while ((iVar11 = *(int *)(iVar8 + 0x14), iVar21 != iVar11 && iVar11 <= iVar21 ||
               ((iVar21 == iVar11 && (*(int *)(iVar8 + 0x10) < iVar22))))) {
          iVar8 = *(int *)(iVar8 + 0xc);
          if (iVar8 == 0) goto LAB_001899e0;
        }
        piVar5 = (int *)((int *)(iVar8 + 8));
        iVar17 = iVar8;
        iVar8 = *piVar5;
      } while (*piVar5 != 0);
LAB_001899e0:
      if (((iVar10 == iVar17) || (iVar21 < *(int *)(iVar17 + 0x14))) ||
         ((iVar21 == *(int *)(iVar17 + 0x14) && (iVar22 < *(int *)(iVar17 + 0x10))))) {
        uVar15 = 0xffffffff;
      }
      else {
        uVar15 = *(uint *)(iVar17 + 0x18);
      }
      iVar21 = iVar10;
      do {
        while ((iVar22 = iVar18, iVar18 = *(int *)(iVar22 + 0x14),
               iVar9 != iVar18 && iVar18 <= iVar9 ||
               ((iVar9 == iVar18 && (*(int *)(iVar22 + 0x10) < iVar7))))) {
          iVar18 = *(int *)(iVar22 + 0xc);
          if (*(int *)(iVar22 + 0xc) == 0) goto LAB_00189a0e;
        }
        iVar18 = *(int *)(iVar22 + 8);
        iVar21 = iVar22;
      } while (*(int *)(iVar22 + 8) != 0);
LAB_00189a0e:
      if (((iVar10 == iVar21) || (iVar9 < *(int *)(iVar21 + 0x14))) ||
         (((iVar9 == *(int *)(iVar21 + 0x14) && (iVar7 < *(int *)(iVar21 + 0x10))) ||
          (uVar19 = *(uint *)(iVar21 + 0x18), uVar19 == 0xffffffff || uVar15 == 0xffffffff))))
      goto LAB_00189a1e;
      uVar6 = (param_3[1] - *param_3 >> 2) * -0x55555555;
      if (uVar15 < uVar6) {
        if (uVar19 < uVar6) {
LAB_0018998a:
          puVar16 = (undefined4 *)((undefined4 *)((int)puVar16 + 1));
          puVar12 = (undefined4 *)((undefined4 *)(((int)puVar20 >> 3) * -0x55555555));
          if (puVar12 <= puVar16) goto LAB_00189a52;
          goto LAB_00189996;
        }
        if (((int)uVar15 < 0) || (uVar6 = *param_1, (int)uVar6 <= (int)uVar15)) {
          FUN_0001bd14();
          goto LAB_0018a282;
        }
        uVar3 = param_1[0xf];
        iVar4 = *(int *)(uVar3 + uVar15 * 4);
        if (*(int *)(iVar4 + 8) == 4) {
          uVar13 = ~uVar19 >> 0x1f;
          if ((int)uVar6 <= (int)uVar19) {
            uVar13 = 0;
          }
          *(undefined4 *)(iVar4 + 4) = 0;
          if (uVar13 == 0) {
            ceres_24f8a8((undefined4 *)(auStack_c8),
                         (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/voronoi_graph.cpp")
                         ,(undefined4)(0x46));
            poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_c8)));
            std__operator(poVar2,"\n\t\tsetNodeType size wrong\n");
            ceres_24ff84((undefined4 *)(auStack_c8));
            puVar20 = (undefined4 *)((undefined4 *)__cxa_allocate_exception(4));
            *puVar20 = "\n\t\tsetNodeType size wrong\n";
                    /* WARNING: Subroutine does not return */
            __cxa_throw(puVar20,&char_const___typeinfo,0);
          }
          iVar4 = *(int *)(iVar4 + 0xc);
          iVar18 = *(int *)(uVar3 + uVar19 * 4);
          *(undefined4 *)(iVar18 + 4) = 2;
          if (-1 < iVar4 && iVar4 < (int)uVar6) {
            *(undefined4 *)(iVar18 + 0x24) = *(undefined4 *)(uVar3 + iVar4 * 4);
            FUN_00189794((int *)((int *)param_1),(int)(*(int *)(*(int *)(uVar3 + uVar15 * 4) + 0xc)),(int)(uVar19));
            goto LAB_00189a3e;
          }
          goto LAB_0018a2d6;
        }
        *(undefined4 *)(iVar4 + 4) = 0;
        if ((int)uVar19 < 0 || (int)uVar6 <= (int)uVar19) {
          ceres_24f8a8((undefined4 *)(auStack_b8),
                       (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/voronoi_graph.cpp")
                       ,(undefined4)(0x46));
          poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_b8)));
          std__operator(poVar2,"\n\t\tsetNodeType size wrong\n");
          ceres_24ff84((undefined4 *)(auStack_b8));
          puVar20 = (undefined4 *)((undefined4 *)__cxa_allocate_exception(4));
          *puVar20 = "\n\t\tsetNodeType size wrong\n";
                    /* WARNING: Subroutine does not return */
          __cxa_throw(puVar20,&char_const___typeinfo,0);
        }
        iVar18 = *(int *)(uVar3 + uVar19 * 4);
        *(int *)(iVar18 + 0x24) = iVar4;
        *(undefined4 *)(iVar18 + 4) = 2;
        FUN_00189794((int *)((int *)param_1),(int)(uVar15),(int)(uVar19));
      }
      else {
        if (uVar6 <= uVar19) goto LAB_0018998a;
        if (((int)uVar19 < 0) || (uVar6 = *param_1, (int)uVar6 <= (int)uVar19)) {
          FUN_0001bd14();
          ceres_24ff84((undefined4 *)(puVar20));
          goto LAB_0018a226;
        }
        uVar3 = param_1[0xf];
        iVar4 = *(int *)(uVar3 + uVar19 * 4);
        if (*(int *)(iVar4 + 8) == 4) {
          bVar23 = uVar15 == 0;
          if (-1 < (int)uVar15) {
            bVar23 = uVar6 == uVar15;
          }
          *(undefined4 *)(iVar4 + 4) = 0;
          if (!bVar23 && (-1 < (int)uVar15 && (int)uVar15 <= (int)uVar6)) {
            uVar14 = *(uint *)(iVar4 + 0xc);
            iVar4 = *(int *)(uVar3 + uVar15 * 4);
            uVar13 = ~uVar14 >> 0x1f;
            if ((int)uVar6 <= (int)uVar14) {
              uVar13 = 0;
            }
            *(undefined4 *)(iVar4 + 4) = 2;
            if (uVar13 == 0) {
              ceres_24f8a8((undefined4 *)(auStack_a8),
                           (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/voronoi_graph.cpp")
                           ,(undefined4)(0x70));
              poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_a8)));
              std__operator(poVar2,"\n\t\tsetNodeBelong size wrong\n");
              ceres_24ff84((undefined4 *)(auStack_a8));
              puVar20 = (undefined4 *)((undefined4 *)__cxa_allocate_exception(4));
              *puVar20 = "\n\t\tsetNodeBelong size wrong\n";
                    /* WARNING: Subroutine does not return */
              __cxa_throw(puVar20,&char_const___typeinfo,0);
            }
            *(undefined4 *)(iVar4 + 0x24) = *(undefined4 *)(uVar3 + uVar14 * 4);
            FUN_00189794((int *)((int *)param_1),(int)(*(int *)(*(int *)(uVar3 + uVar19 * 4) + 0xc)),(int)(uVar15));
            goto LAB_00189a3e;
          }
          goto LAB_0018a40e;
        }
        bVar23 = uVar15 == 0;
        if ((int)uVar15 >= 0) {
          bVar23 = uVar6 == uVar15;
        }
        *(undefined4 *)(iVar4 + 4) = 0;
        if (bVar23 || ((int)uVar15 < 0 || (int)uVar6 < (int)uVar15)) {
          ceres_24f8a8((undefined4 *)(auStack_a0),
                       (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/voronoi_graph.cpp")
                       ,(undefined4)(0x46));
          poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_a0)));
          std__operator(poVar2,"\n\t\tsetNodeType size wrong\n");
          ceres_24ff84((undefined4 *)(auStack_a0));
          puVar20 = (undefined4 *)((undefined4 *)__cxa_allocate_exception(4));
          *puVar20 = "\n\t\tsetNodeType size wrong\n";
                    /* WARNING: Subroutine does not return */
          __cxa_throw(puVar20,&char_const___typeinfo,0);
        }
        iVar18 = *(int *)(uVar3 + uVar15 * 4);
        *(int *)(iVar18 + 0x24) = iVar4;
        *(undefined4 *)(iVar18 + 4) = 2;
        FUN_00189794((int *)((int *)param_1),(int)(uVar19),(int)(uVar15));
      }
    }
LAB_00189a3e:
    puVar16 = (undefined4 *)((undefined4 *)((int)puVar16 + 1));
    iVar4 = *param_2;
    puVar20 = (undefined4 *)((undefined4 *)(param_2[1] - iVar4));
    puVar12 = (undefined4 *)((undefined4 *)(((int)puVar20 >> 3) * -0x55555555));
    if (puVar12 <= puVar16) goto LAB_00189a52;
    goto LAB_00189996;
  }
  goto LAB_00189e78;
LAB_00189a52:
  if (puVar12 != (undefined4 *)0x0) {
    puVar16 = (undefined4 *)((undefined4 *)0x0);
    do {
      iVar18 = iVar4 + (int)puVar16 * 0x18;
      if (*(int *)(iVar4 + (int)puVar16 * 0x18) == 0) {
        iVar7 = *(int *)(param_5 + 8);
        iVar9 = param_5 + 4;
        piVar5 = (int *)(*(int **)(iVar18 + 8));
        iVar18 = *(int *)(iVar18 + 0xc);
        iVar21 = *piVar5;
        iVar10 = piVar5[1];
        iVar22 = *(int *)(iVar18 + -8);
        iVar18 = *(int *)(iVar18 + -4);
        if (iVar7 == 0) {
LAB_00189b02:
          ceres_24f8a8((undefined4 *)(auStack_e8),
                       (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/voronoi_graph.cpp")
                       ,(undefined4)(0x116));
          poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_e8)));
          std____ostream_insert_char_std__char_traits_char
                    (poVar2,"\n\t\tcreateGraph id wrong\n",0x18);
          ceres_24ff84((undefined4 *)(auStack_e8));
        }
        else {
          iVar17 = iVar7;
          iVar8 = iVar9;
          do {
            while ((iVar11 = iVar17, iVar17 = *(int *)(iVar11 + 0x14),
                   iVar10 != iVar17 && iVar17 <= iVar10 ||
                   ((iVar10 == iVar17 && (*(int *)(iVar11 + 0x10) < iVar21))))) {
              iVar17 = *(int *)(iVar11 + 0xc);
              if (*(int *)(iVar11 + 0xc) == 0) goto LAB_00189ac8;
            }
            iVar17 = *(int *)(iVar11 + 8);
            iVar8 = iVar11;
          } while (*(int *)(iVar11 + 8) != 0);
LAB_00189ac8:
          if (((iVar8 == iVar9) || (iVar10 < *(int *)(iVar8 + 0x14))) ||
             ((iVar10 == *(int *)(iVar8 + 0x14) && (iVar21 < *(int *)(iVar8 + 0x10))))) {
            iVar10 = -1;
          }
          else {
            iVar10 = *(int *)(iVar8 + 0x18);
          }
          iVar21 = iVar9;
          do {
            while ((iVar17 = iVar7, iVar7 = *(int *)(iVar17 + 0x14),
                   iVar18 == iVar7 || iVar18 < iVar7 &&
                   ((iVar18 != iVar7 || (iVar22 <= *(int *)(iVar17 + 0x10)))))) {
              iVar7 = *(int *)(iVar17 + 8);
              iVar21 = iVar17;
              if (*(int *)(iVar17 + 8) == 0) goto LAB_00189af4;
            }
            iVar7 = *(int *)(iVar17 + 0xc);
          } while (*(int *)(iVar17 + 0xc) != 0);
LAB_00189af4:
          if (((iVar21 == iVar9) || (iVar18 < *(int *)(iVar21 + 0x14))) ||
             (((iVar18 == *(int *)(iVar21 + 0x14) && (iVar22 < *(int *)(iVar21 + 0x10))) ||
              (uVar15 = *(uint *)(iVar21 + 0x18), uVar15 == 0xffffffff || iVar10 == -1))))
          goto LAB_00189b02;
          if ((iVar10 < 0) || (uVar19 = *param_1, (int)uVar19 <= iVar10)) {
            puVar20 = (undefined4 *)((undefined4 *)__cxa_allocate_exception(4));
            *puVar20 = "\n\t\tgetNode size wrong\n";
                    /* WARNING: Subroutine does not return */
            __cxa_throw(puVar20,&char_const___typeinfo,0);
          }
          uVar6 = param_1[0xf];
          iVar18 = *(int *)(uVar6 + iVar10 * 4);
          iVar7 = *(int *)(iVar18 + 4);
          if (iVar7 == 3) {
            uVar3 = ~uVar15 >> 0x1f;
            if ((int)uVar19 <= (int)uVar15) {
              uVar3 = 0;
            }
            if (uVar3 == 0) {
              FUN_0001bd14();
              goto LAB_0018a4cc;
            }
            iVar9 = *(int *)(uVar6 + uVar15 * 4);
            iVar10 = *(int *)(iVar9 + 4);
            if (iVar10 != 0) goto LAB_00189d20;
            *(undefined4 *)(iVar18 + 4) = 1;
            local_98 = *(uint *)(iVar18 + 0x10);
            local_94 = *(undefined4 *)(iVar18 + 0x14);
          }
          else {
            uVar3 = ~uVar15 >> 0x1f;
            if ((int)uVar19 <= (int)uVar15) {
              uVar3 = 0;
            }
            if (uVar3 == 0) {
              puVar20 = (undefined4 *)((undefined4 *)__cxa_allocate_exception(4));
              *puVar20 = "\n\t\tgetNode size wrong\n";
                    /* WARNING: Subroutine does not return */
              __cxa_throw(puVar20,&char_const___typeinfo,0);
            }
            iVar9 = *(int *)(uVar6 + uVar15 * 4);
            iVar10 = *(int *)(iVar9 + 4);
            if (iVar7 == 0 && iVar10 == 3) {
              local_98 = *(uint *)(iVar9 + 0x10);
              local_94 = *(undefined4 *)(iVar9 + 0x14);
              *(undefined4 *)(iVar9 + 4) = 1;
            }
            else {
LAB_00189d20:
              if (iVar7 == 1 && iVar10 == 3) {
                local_98 = *(uint *)(iVar9 + 0x10);
                local_94 = *(undefined4 *)(iVar9 + 0x14);
                *(undefined4 *)(iVar9 + 4) = 1;
              }
              else {
                if (iVar10 != 1 || iVar7 != 3) goto LAB_00189a6a;
                *(undefined4 *)(iVar18 + 4) = 1;
                local_98 = *(uint *)(iVar18 + 0x10);
                local_94 = *(undefined4 *)(iVar18 + 0x14);
              }
            }
          }
          local_90[2] = 0;
          local_90[3] = 0;
          local_90[4] = 0;
          local_90[5] = 0;
          local_90[6] = 0;
          local_90[7] = 0;
          local_90[0] = 0;
          local_90[1] = 0x406f4000;
          opencv_2c5194((uint *)(puVar1),(uint *)(&local_98),(uint)(2),(undefined4)(local_90),(int)(1),(int)(8),(uint)(0));
        }
        iVar4 = *param_2;
        puVar20 = (undefined4 *)((undefined4 *)(param_2[1] - iVar4));
      }
LAB_00189a6a:
      puVar12 = (undefined4 *)((undefined4 *)(((int)puVar20 >> 3) * -0x55555555));
      puVar16 = (undefined4 *)((undefined4 *)((int)puVar16 + 1));
    } while (puVar16 < puVar12);
    if (puVar12 != (undefined4 *)0x0) {
      puVar16 = (undefined4 *)((undefined4 *)0x0);
LAB_00189dc8:
      iVar18 = iVar4 + (int)puVar16 * 0x18;
      if (*(int *)(iVar4 + (int)puVar16 * 0x18) != 0) goto LAB_00189dbc;
      iVar7 = *(int *)(param_5 + 8);
      iVar9 = param_5 + 4;
      piVar5 = (int *)(*(int **)(iVar18 + 8));
      iVar18 = *(int *)(iVar18 + 0xc);
      iVar22 = *piVar5;
      iVar21 = piVar5[1];
      iVar10 = *(int *)(iVar18 + -8);
      iVar18 = *(int *)(iVar18 + -4);
      if (iVar7 == 0) {
LAB_00189e42:
        ceres_24f8a8((undefined4 *)(auStack_e0),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/voronoi_graph.cpp")
                     ,(undefined4)(0x143));
        poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_e0)));
        std____ostream_insert_char_std__char_traits_char
                  (poVar2,"\n\t\tcreateGraph id wrong\n",0x18);
        ceres_24ff84((undefined4 *)(auStack_e0));
      }
      else {
        iVar17 = iVar7;
        iVar8 = iVar9;
        do {
          while ((iVar11 = iVar17, iVar17 = *(int *)(iVar11 + 0x14),
                 iVar21 != iVar17 && iVar17 <= iVar21 ||
                 ((iVar21 == iVar17 && (*(int *)(iVar11 + 0x10) < iVar22))))) {
            iVar17 = *(int *)(iVar11 + 0xc);
            if (*(int *)(iVar11 + 0xc) == 0) goto LAB_00189e10;
          }
          iVar17 = *(int *)(iVar11 + 8);
          iVar8 = iVar11;
        } while (*(int *)(iVar11 + 8) != 0);
LAB_00189e10:
        if (((iVar8 == iVar9) || (iVar21 < *(int *)(iVar8 + 0x14))) ||
           ((iVar21 == *(int *)(iVar8 + 0x14) && (iVar22 < *(int *)(iVar8 + 0x10))))) {
          uVar15 = 0xffffffff;
        }
        else {
          uVar15 = *(uint *)(iVar8 + 0x18);
        }
        iVar21 = iVar9;
        do {
          while ((iVar22 = iVar7, iVar7 = *(int *)(iVar22 + 0x14),
                 iVar18 != iVar7 && iVar7 <= iVar18 ||
                 ((iVar18 == iVar7 && (*(int *)(iVar22 + 0x10) < iVar10))))) {
            iVar7 = *(int *)(iVar22 + 0xc);
            if (*(int *)(iVar22 + 0xc) == 0) goto LAB_00189e36;
          }
          iVar7 = *(int *)(iVar22 + 8);
          iVar21 = iVar22;
        } while (*(int *)(iVar22 + 8) != 0);
LAB_00189e36:
        if (((iVar21 == iVar9) || (iVar18 < *(int *)(iVar21 + 0x14))) ||
           (((iVar18 == *(int *)(iVar21 + 0x14) && (iVar10 < *(int *)(iVar21 + 0x10))) ||
            (iVar18 = *(int *)(iVar21 + 0x18), iVar18 == -1 || uVar15 == 0xffffffff))))
        goto LAB_00189e42;
        if ((iVar18 < 0) || (uVar19 = *param_1, (int)uVar19 <= iVar18)) {
LAB_0018a31c:
          puVar20 = (undefined4 *)((undefined4 *)__cxa_allocate_exception(4));
          *puVar20 = "\n\t\tgetNode size wrong\n";
                    /* WARNING: Subroutine does not return */
          __cxa_throw(puVar20,&char_const___typeinfo,0);
        }
        uVar6 = param_1[0xf];
        iVar7 = *(int *)(uVar6 + iVar18 * 4);
        if (*(int *)(iVar7 + 4) == 1) {
          bVar23 = uVar15 == 0;
          if (-1 < (int)uVar15) {
            bVar23 = uVar19 == uVar15;
          }
          if (!bVar23 && (-1 < (int)uVar15 && (int)uVar15 <= (int)uVar19)) {
            iVar9 = *(int *)(uVar6 + uVar15 * 4);
            if (*(int *)(iVar9 + 4) == 0) {
              if (*(int *)(iVar7 + 8) == 4) {
                uVar13 = *(uint *)(iVar7 + 0xc);
                uVar3 = ~uVar13 >> 0x1f;
                if ((int)uVar19 <= (int)uVar13) {
                  uVar3 = 0;
                }
                if (uVar3 == 0) {
LAB_0018a454:
                  ceres_24f8a8((undefined4 *)(&local_98),
                               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/voronoi_graph.cpp")
                               ,(undefined4)(0x70));
                  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_98)));
                  std__operator(poVar2,"\n\t\tsetNodeBelong size wrong\n");
                  ceres_24ff84((undefined4 *)(&local_98));
                  puVar20 = (undefined4 *)((undefined4 *)__cxa_allocate_exception(4));
                  *puVar20 = "\n\t\tsetNodeBelong size wrong\n";
                    /* WARNING: Subroutine does not return */
                  __cxa_throw(puVar20,&char_const___typeinfo,0);
                }
                *(undefined4 *)(iVar9 + 0x24) = *(undefined4 *)(uVar6 + uVar13 * 4);
                FUN_00189794((int *)((int *)param_1),(int)(*(int *)(*(int *)(uVar6 + iVar18 * 4) + 0xc)),(int)(uVar15));
                if ((int)*param_1 <= iVar18) {
                  FUN_0001bd14();
                  goto LAB_0018a454;
                }
                FUN_001896e8((int *)((int *)param_1),(int)(uVar15),
                             (int)(*(int *)(*(int *)(param_1[0xf] + iVar18 * 4) + 0xc)));
              }
              else {
                *(int *)(iVar9 + 0x24) = iVar7;
                FUN_00189794((int *)((int *)param_1),(int)(iVar18),(int)(uVar15));
LAB_00189fde:
                FUN_001896e8((int *)((int *)param_1),(int)(uVar15),(int)(iVar18));
              }
            }
            else {
              if (*(int *)(iVar9 + 4) != 1) goto LAB_00189dbc;
              if (*(int *)(iVar7 + 8) == 4) {
                FUN_001896e8((int *)((int *)param_1),(int)(uVar15),(int)(*(int *)(iVar7 + 0xc)));
                if ((int)*param_1 <= iVar18) goto LAB_0018a2d2;
                FUN_001896e8((int *)((int *)param_1),(int)(*(int *)(*(int *)(param_1[0xf] + iVar18 * 4) + 0xc)),
                             (int)(uVar15));
              }
              else {
                if (*(int *)(iVar9 + 8) != 4) {
                  FUN_001896e8((int *)((int *)param_1),(int)(iVar18),(int)(uVar15));
                  goto LAB_00189fde;
                }
                FUN_001896e8((int *)((int *)param_1),(int)(iVar18),(int)(*(int *)(iVar9 + 0xc)));
                if ((int)*param_1 <= (int)uVar15) {
                  FUN_0001bd14();
LAB_0018a2ce:
                  FUN_0001bd14();
LAB_0018a2d2:
                  FUN_0001bd14();
LAB_0018a2d6:
                  ceres_24f8a8((undefined4 *)(auStack_c0),
                               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/voronoi_graph.cpp")
                               ,(undefined4)(0x70));
                  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_c0)));
                  std__operator(poVar2,"\n\t\tsetNodeBelong size wrong\n");
                  ceres_24ff84((undefined4 *)(auStack_c0));
                  puVar20 = (undefined4 *)((undefined4 *)__cxa_allocate_exception(4));
                  *puVar20 = "\n\t\tsetNodeBelong size wrong\n";
                    /* WARNING: Subroutine does not return */
                  __cxa_throw(puVar20,&char_const___typeinfo,0);
                }
                FUN_001896e8((int *)((int *)param_1),(int)(*(int *)(*(int *)(param_1[0xf] + uVar15 * 4) + 0xc)),
                             (int)(iVar18));
              }
            }
            goto LAB_00189e64;
          }
LAB_0018a4cc:
          FUN_0001bd14();
LAB_0018a282:
          ceres_24ff84((undefined4 *)(puVar16));
LAB_0018a226:
          FUN_00050150((int)((int)puVar1));
                    /* WARNING: Subroutine does not return */
          __cxa_end_cleanup();
        }
        if (*(int *)(iVar7 + 4) != 0) {
LAB_00189dbc:
          puVar16 = (undefined4 *)((undefined4 *)((int)puVar16 + 1));
          if ((undefined4 *)(((int)puVar20 >> 3) * -0x55555555) <= puVar16) goto LAB_00189e78;
          goto LAB_00189dc8;
        }
        bVar23 = uVar15 == 0;
        if ((int)uVar15 >= 0) {
          bVar23 = uVar19 == uVar15;
        }
        if (bVar23 || ((int)uVar15 < 0 || (int)uVar19 < (int)uVar15)) {
          FUN_0001bd14();
          goto LAB_0018a31c;
        }
        iVar10 = *(int *)(uVar6 + uVar15 * 4);
        iVar9 = uVar15 * 4;
        if (*(int *)(iVar10 + 4) == 1) {
          if (*(int *)(iVar10 + 8) != 4) {
            *(int *)(iVar7 + 0x24) = iVar10;
            FUN_00189794((int *)((int *)param_1),(int)(uVar15),(int)(iVar18));
            FUN_001896e8((int *)((int *)param_1),(int)(iVar18),(int)(uVar15));
            goto LAB_00189e64;
          }
          iVar4 = *(int *)(iVar10 + 0xc);
          if (iVar4 < 0 || (int)uVar19 <= iVar4) {
            ceres_24f8a8((undefined4 *)(local_90),
                         (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/voronoi_graph.cpp")
                         ,(undefined4)(0x70));
            poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_90)));
            std__operator(poVar2,"\n\t\tsetNodeBelong size wrong\n");
            ceres_24ff84((undefined4 *)(local_90));
            puVar20 = (undefined4 *)((undefined4 *)__cxa_allocate_exception(4));
            *puVar20 = "\n\t\tsetNodeBelong size wrong\n";
                    /* WARNING: Subroutine does not return */
            __cxa_throw(puVar20,&char_const___typeinfo,0);
          }
          *(undefined4 *)(iVar7 + 0x24) = *(undefined4 *)(uVar6 + iVar4 * 4);
          FUN_00189794((int *)((int *)param_1),(int)(*(int *)(*(int *)(uVar6 + iVar9) + 0xc)),(int)(iVar18));
          if ((int)*param_1 <= (int)uVar15) {
            FUN_0001bd14();
            goto LAB_0018a282;
          }
          FUN_001896e8((int *)((int *)param_1),(int)(iVar18),(int)(*(int *)(*(int *)(param_1[0xf] + iVar9) + 0xc)));
        }
        else {
          if (*(int *)(iVar10 + 4) != 0) goto LAB_00189dbc;
          if (*(int *)(iVar7 + 8) == 4) {
            FUN_00189794((int *)((int *)param_1),(int)(uVar15),(int)(*(int *)(iVar7 + 0xc)));
            if ((int)*param_1 <= iVar18) goto LAB_0018a2ce;
            FUN_00189794((int *)((int *)param_1),(int)(*(int *)(*(int *)(param_1[0xf] + iVar18 * 4) + 0xc)),(int)(uVar15));
          }
          else if (*(int *)(iVar10 + 8) == 4) {
            FUN_00189794((int *)((int *)param_1),(int)(iVar18),(int)(*(int *)(iVar10 + 0xc)));
            if ((int)*param_1 <= (int)uVar15) {
              FUN_0001bd14();
LAB_0018a40e:
              ceres_24f8a8((undefined4 *)(auStack_b0),
                           (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/voronoi_graph.cpp")
                           ,(undefined4)(0x46));
              poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_b0)));
              std__operator(poVar2,"\n\t\tsetNodeType size wrong\n");
              ceres_24ff84((undefined4 *)(auStack_b0));
              puVar20 = (undefined4 *)((undefined4 *)__cxa_allocate_exception(4));
              *puVar20 = "\n\t\tsetNodeType size wrong\n";
                    /* WARNING: Subroutine does not return */
              __cxa_throw(puVar20,&char_const___typeinfo,0);
            }
            FUN_00189794((int *)((int *)param_1),(int)(*(int *)(*(int *)(param_1[0xf] + iVar9) + 0xc)),(int)(iVar18));
          }
          else {
            FUN_00189794((int *)((int *)param_1),(int)(uVar15),(int)(iVar18));
            FUN_00189794((int *)((int *)param_1),(int)(iVar18),(int)(uVar15));
          }
        }
      }
LAB_00189e64:
      puVar16 = (undefined4 *)((undefined4 *)((int)puVar16 + 1));
      iVar4 = *param_2;
      puVar20 = (undefined4 *)((undefined4 *)(param_2[1] - iVar4));
      if ((undefined4 *)(((int)puVar20 >> 3) * -0x55555555) <= puVar16) goto LAB_00189e78;
      goto LAB_00189dc8;
    }
  }
LAB_00189e78:
  if (local_5c != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_5c);
      iVar4 = *local_5c;
      bVar23 = (bool)hasExclusiveAccess(local_5c);
    } while (!bVar23);
    *local_5c = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 == 1) {
      opencv_28289c((int)((int)puVar1));
    }
  }
  iVar4 = 0;
  local_50 = 0;
  local_54 = 0;
  local_58 = 0;
  local_90[0xc] = 0;
  if (0 < local_90[9]) {
    piVar5 = (int *)(local_48 + -1);
    do {
      piVar5 = (int *)(piVar5 + 1);
      *piVar5 = 0;
      iVar4 = iVar4 + 1;
    } while (iVar4 < local_90[9]);
  }
  local_5c = (int *)((int *)0x0);
  if (local_44 != &local_40) {
    opencv_27f94c((int)((int)local_44));
  }
  return;
}

