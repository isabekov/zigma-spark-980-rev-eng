
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_000dc884(int *param_1,int param_2,float *param_3,float *param_4,int param_5)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  ostream *poVar4;
  size_t sVar5;
  int extraout_r0;
  int extraout_r0_00;
  int extraout_r0_01;
  int extraout_r0_02;
  int extraout_r0_03;
  int extraout_r0_04;
  int extraout_r0_05;
  int extraout_r0_06;
  int extraout_r0_07;
  int extraout_r0_08;
  int extraout_r0_09;
  int extraout_r0_10;
  int extraout_r0_11;
  int extraout_r0_12;
  int extraout_r0_13;
  int extraout_r0_14;
  int extraout_r0_15;
  int extraout_r0_16;
  int extraout_r0_17;
  int extraout_r0_18;
  int extraout_r0_19;
  int extraout_r0_20;
  int extraout_r0_21;
  int extraout_r0_22;
  int extraout_r0_23;
  int extraout_r0_24;
  int extraout_r0_25;
  int extraout_r0_26;
  int extraout_r0_27;
  int extraout_r0_28;
  int extraout_r0_29;
  int extraout_r0_30;
  int *piVar6;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  float *extraout_r2_01;
  float *pfVar7;
  undefined4 extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined4 extraout_r2_04;
  float *extraout_r2_05;
  float *pfVar8;
  undefined4 extraout_r2_06;
  float *extraout_r2_07;
  float *extraout_r2_08;
  float *extraout_r2_09;
  float *extraout_r2_10;
  int iVar9;
  int iVar10;
  int *piVar11;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  int extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 extraout_r3_03;
  undefined4 extraout_r3_04;
  int extraout_r3_05;
  undefined4 extraout_r3_06;
  int extraout_r3_07;
  undefined4 extraout_r3_08;
  int extraout_r3_09;
  undefined4 extraout_r3_10;
  undefined4 uVar12;
  int iVar13;
  int *piVar14;
  undefined4 *puVar15;
  int *piVar16;
  int *piVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  int local_6fc;
  float local_6f8;
  undefined4 auStack_6f4 [2];
  undefined4 auStack_6ec [2];
  undefined4 auStack_6e4 [2];
  undefined4 auStack_6dc [2];
  undefined4 auStack_6d4 [2];
  undefined4 auStack_6cc [2];
  undefined4 auStack_6c4 [2];
  undefined4 auStack_6bc [2];
  undefined4 auStack_6b4 [2];
  undefined4 auStack_6ac [2];
  undefined4 auStack_6a4 [2];
  undefined4 auStack_69c [2];
  undefined4 auStack_694 [2];
  undefined4 auStack_68c [2];
  undefined4 auStack_684 [2];
  float local_67c;
  float local_678;
  float local_674;
  float local_670;
  int *local_630;
  int *local_61c;
  int local_608 [2];
  float local_600;
  float fStack_5fc;
  float local_5f8;
  float fStack_5f4;
  int local_5f0;
  undefined4 local_5ec;
  int *local_5e8;
  int *local_5a8;
  int *local_588;
  int *local_548;
  char acStack_528 [256];
  char acStack_428 [256];
  char acStack_328 [256];
  char acStack_228 [256];
  char local_128 [20];
  ushort local_114;
  undefined1 local_112;
  
  local_6fc = param_2;
  iVar3 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x18));
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar3);
  }
  sprintf(local_128,"add_edge src=%d, ep=(%f,%f)(%f,%f) dir=%d",local_6fc,(double)*param_3,
          (double)param_3[1],(double)*param_4,(double)param_4[1],param_5);
  ceres_24f8a8((undefined4 *)(auStack_6f4),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/region_cleanning/region_graph.cpp")
               ,(undefined4)(0x28));
  poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_6f4)));
  sVar5 = strlen(local_128);
  std____ostream_insert_char_std__char_traits_char(poVar4,local_128,sVar5);
  ceres_24ff84((undefined4 *)(auStack_6f4));
  local_67c = *param_3;
  local_678 = param_3[1];
  local_608[0] = local_6fc;
  local_674 = *param_4;
  local_670 = param_4[1];
  local_5ec = 0;
  local_608[1] = 0xffffffff;
  local_600 = *param_3;
  fStack_5fc = param_3[1];
  local_5f8 = *param_4;
  fStack_5f4 = param_4[1];
  local_5f0 = param_5;
  if (local_6fc < (*(int *)&DAT_00468c98)) {
    if (param_1[1] == *param_1) {
      puVar15 = (undefined4 *)(auStack_6e4);
      builtin_strncpy(local_128,"  drop, no node",0x10);
      ceres_24f8a8((undefined4 *)(puVar15),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/region_cleanning/region_graph.cpp")
                   ,(undefined4)(0x32));
      poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)puVar15)));
      sVar5 = strlen(local_128);
      std____ostream_insert_char_std__char_traits_char(poVar4,local_128,sVar5);
    }
    else {
      fVar18 = FUN_000a2ae0();
      puVar15 = (undefined4 *)(auStack_684 + 6);
      piVar6 = (int *)((int *)param_1[7]);
      pfVar8 = (float *)(&local_6f8);
      piVar14 = (int *)((int *)param_1[6]);
      iVar3 = (int)piVar6 - (int)piVar14 >> 7;
      iVar9 = (int)piVar6 - (int)piVar14 >> 5;
      local_6f8 = fVar18 / 1000.0;
      if (iVar3 < 1) {
        iVar3 = iVar9;
      }
      else {
        piVar17 = (int *)(piVar14 + iVar3 * 0x20);
        do {
          iVar3 = piVar14[6];
          HintPreloadData(piVar14 + 0x46);
          if (((((iVar3 == 0 && param_5 == 2) || (iVar3 == 1 && param_5 == 3)) ||
               (iVar3 == 2 && param_5 == 0)) || (iVar3 == 3 && param_5 == 1)) &&
             (iVar3 = FUN_000dbe5c(local_6f8,(int *)(param_1),(int *)(piVar14),(int *)(local_608)), iVar3 != 0)) {
            sprintf(acStack_528,
                    "  find adjacent edge, src=%d, ep=(%f,%f)(%f,%f) dir=%d, removing...",*piVar14,
                    (double)BITCAST(float, piVar14[2]),(double)BITCAST(float, piVar14[3]),(double)BITCAST(float, piVar14[4]),
                    (double)BITCAST(float, piVar14[5]),piVar14[6]);
            ceres_24f8a8((undefined4 *)(auStack_6a4),
                         (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/region_cleanning/region_graph.cpp")
                         ,(undefined4)(0x41));
            poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_6a4)));
            sVar5 = strlen(acStack_528);
            std____ostream_insert_char_std__char_traits_char(poVar4,acStack_528,sVar5);
            ceres_24ff84((undefined4 *)(auStack_6a4));
            if (local_674 < local_67c) {
              local_67c = local_674;
            }
            fVar18 = BITCAST(float, piVar14[4]);
            if (BITCAST(float, piVar14[2]) <= BITCAST(float, piVar14[4])) {
              fVar18 = BITCAST(float, piVar14[2]);
            }
            if (fVar18 < local_67c) {
              local_67c = fVar18;
            }
            if (local_670 < local_678) {
              local_678 = local_670;
            }
            fVar18 = BITCAST(float, piVar14[5]);
            if (BITCAST(float, piVar14[3]) <= BITCAST(float, piVar14[5])) {
              fVar18 = BITCAST(float, piVar14[3]);
            }
            if (fVar18 < local_678) {
              local_678 = fVar18;
            }
            if (local_674 <= local_67c) {
              local_674 = local_67c;
            }
            fVar18 = BITCAST(float, piVar14[4]);
            if (BITCAST(float, piVar14[4]) <= BITCAST(float, piVar14[2])) {
              fVar18 = BITCAST(float, piVar14[2]);
            }
            if (local_674 < fVar18) {
              local_674 = fVar18;
            }
            goto LAB_000dcca6;
          }
          bVar1 = param_5 == 2;
          iVar3 = piVar14[0xe];
          HintPreloadData(piVar14 + 0x4e);
          if (((iVar3 == 0 && bVar1) || (iVar3 == 1 && param_5 == 3)) ||
             ((iVar3 == 2 && param_5 == 0 || (iVar3 == 3 && param_5 == 1)))) {
            iVar3 = FUN_000dbe5c(local_6f8,(int *)(param_1),(int *)(piVar14 + 8),(int *)(local_608));
            if (iVar3 != 0) {
              sprintf(acStack_428,
                      "  find adjacent edge, src=%d, ep=(%f,%f)(%f,%f) dir=%d, removing...",
                      piVar14[8],(double)BITCAST(float, piVar14[10]),(double)BITCAST(float, piVar14[0xb]),
                      (double)BITCAST(float, piVar14[0xc]),(double)BITCAST(float, piVar14[0xd]),piVar14[0xe]);
              ceres_24f8a8((undefined4 *)(auStack_69c),
                           (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/region_cleanning/region_graph.cpp")
                           ,(undefined4)(0x41));
              poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_69c)));
              sVar5 = strlen(acStack_428);
              std____ostream_insert_char_std__char_traits_char(poVar4,acStack_428,sVar5);
              ceres_24ff84((undefined4 *)(auStack_69c));
              if (local_674 < local_67c) {
                local_67c = local_674;
              }
              fVar18 = BITCAST(float, piVar14[0xc]);
              if (BITCAST(float, piVar14[10]) <= BITCAST(float, piVar14[0xc])) {
                fVar18 = BITCAST(float, piVar14[10]);
              }
              if (fVar18 < local_67c) {
                local_67c = fVar18;
              }
              if (local_670 < local_678) {
                local_678 = local_670;
              }
              fVar18 = BITCAST(float, piVar14[0xd]);
              if (BITCAST(float, piVar14[0xb]) <= BITCAST(float, piVar14[0xd])) {
                fVar18 = BITCAST(float, piVar14[0xb]);
              }
              if (fVar18 < local_678) {
                local_678 = fVar18;
              }
              if (local_674 <= local_67c) {
                local_674 = local_67c;
              }
              fVar18 = BITCAST(float, piVar14[0xc]);
              if (BITCAST(float, piVar14[0xc]) <= BITCAST(float, piVar14[10])) {
                fVar18 = BITCAST(float, piVar14[10]);
              }
              if (local_674 < fVar18) {
                local_674 = fVar18;
              }
              piVar14 = (int *)(piVar14 + 8);
              goto LAB_000dcca6;
            }
            bVar1 = param_5 == 2;
          }
          iVar3 = piVar14[0x16];
          if (iVar3 == 0) {
            bVar2 = bVar1;
          }
          else {
            bVar2 = false;
          }
          if (((bVar2) || (iVar3 == 1 && param_5 == 3)) ||
             ((iVar3 == 2 && param_5 == 0 || (iVar3 == 3 && param_5 == 1)))) {
            iVar3 = FUN_000dbe5c(local_6f8,(int *)(param_1),(int *)(piVar14 + 0x10),(int *)(local_608));
            if (iVar3 != 0) {
              sprintf(acStack_328,
                      "  find adjacent edge, src=%d, ep=(%f,%f)(%f,%f) dir=%d, removing...",
                      piVar14[0x10],(double)BITCAST(float, piVar14[0x12]),(double)BITCAST(float, piVar14[0x13]),
                      (double)BITCAST(float, piVar14[0x14]),(double)BITCAST(float, piVar14[0x15]),piVar14[0x16]);
              ceres_24f8a8((undefined4 *)(auStack_694),
                           (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/region_cleanning/region_graph.cpp")
                           ,(undefined4)(0x41));
              poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_694)));
              sVar5 = strlen(acStack_328);
              std____ostream_insert_char_std__char_traits_char(poVar4,acStack_328,sVar5);
              ceres_24ff84((undefined4 *)(auStack_694));
              if (local_674 < local_67c) {
                local_67c = local_674;
              }
              fVar18 = BITCAST(float, piVar14[0x14]);
              if (BITCAST(float, piVar14[0x12]) <= BITCAST(float, piVar14[0x14])) {
                fVar18 = BITCAST(float, piVar14[0x12]);
              }
              if (fVar18 < local_67c) {
                local_67c = fVar18;
              }
              if (local_670 < local_678) {
                local_678 = local_670;
              }
              fVar18 = BITCAST(float, piVar14[0x15]);
              if (BITCAST(float, piVar14[0x13]) <= BITCAST(float, piVar14[0x15])) {
                fVar18 = BITCAST(float, piVar14[0x13]);
              }
              if (fVar18 < local_678) {
                local_678 = fVar18;
              }
              if (local_674 <= local_67c) {
                local_674 = local_67c;
              }
              fVar18 = BITCAST(float, piVar14[0x14]);
              if (BITCAST(float, piVar14[0x14]) <= BITCAST(float, piVar14[0x12])) {
                fVar18 = BITCAST(float, piVar14[0x12]);
              }
              if (local_674 < fVar18) {
                local_674 = fVar18;
              }
              piVar14 = (int *)(piVar14 + 0x10);
              goto LAB_000dcca6;
            }
            bVar1 = param_5 == 2;
          }
          iVar3 = piVar14[0x1e];
          if (iVar3 != 0) {
            bVar1 = false;
          }
          if (((((bVar1) || (iVar3 == 1 && param_5 == 3)) || (iVar3 == 2 && param_5 == 0)) ||
              (iVar3 == 3 && param_5 == 1)) &&
             (iVar3 = FUN_000dbe5c(local_6f8,(int *)(param_1),(int *)(piVar14 + 0x18),(int *)(local_608)), iVar3 != 0)) {
            sprintf(acStack_228,
                    "  find adjacent edge, src=%d, ep=(%f,%f)(%f,%f) dir=%d, removing...",
                    piVar14[0x18],(double)BITCAST(float, piVar14[0x1a]),(double)BITCAST(float, piVar14[0x1b]),
                    (double)BITCAST(float, piVar14[0x1c]),(double)BITCAST(float, piVar14[0x1d]),piVar14[0x1e]);
            ceres_24f8a8((undefined4 *)(auStack_68c),
                         (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/region_cleanning/region_graph.cpp")
                         ,(undefined4)(0x41));
            poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_68c)));
            sVar5 = strlen(acStack_228);
            std____ostream_insert_char_std__char_traits_char(poVar4,acStack_228,sVar5);
            ceres_24ff84((undefined4 *)(auStack_68c));
            if (local_674 < local_67c) {
              local_67c = local_674;
            }
            fVar18 = BITCAST(float, piVar14[0x1c]);
            if (BITCAST(float, piVar14[0x1a]) <= BITCAST(float, piVar14[0x1c])) {
              fVar18 = BITCAST(float, piVar14[0x1a]);
            }
            if (fVar18 < local_67c) {
              local_67c = fVar18;
            }
            if (local_670 < local_678) {
              local_678 = local_670;
            }
            fVar18 = BITCAST(float, piVar14[0x1d]);
            if (BITCAST(float, piVar14[0x1b]) <= BITCAST(float, piVar14[0x1d])) {
              fVar18 = BITCAST(float, piVar14[0x1b]);
            }
            if (fVar18 < local_678) {
              local_678 = fVar18;
            }
            if (local_674 <= local_67c) {
              local_674 = local_67c;
            }
            fVar18 = BITCAST(float, piVar14[0x1c]);
            if (BITCAST(float, piVar14[0x1c]) <= BITCAST(float, piVar14[0x1a])) {
              fVar18 = BITCAST(float, piVar14[0x1a]);
            }
            if (local_674 < fVar18) {
              local_674 = fVar18;
            }
            piVar14 = (int *)(piVar14 + 0x18);
            goto LAB_000dcca6;
          }
          piVar14 = (int *)(piVar14 + 0x20);
        } while (piVar17 != piVar14);
        iVar3 = (int)piVar6 - (int)piVar17 >> 5;
        piVar14 = (int *)(piVar17);
      }
      if (iVar3 == 2) {
LAB_000dd4fa:
        iVar3 = FUN_000dbf4c((undefined4 *)(puVar15),(int *)(piVar14));
        if (iVar3 == 0) {
          piVar14 = (int *)(piVar14 + 8);
LAB_000dd508:
          iVar3 = FUN_000dbf4c((undefined4 *)(puVar15),(int *)(piVar14));
          if (iVar3 == 0) goto LAB_000dd4e8;
        }
LAB_000dcca6:
        if (piVar6 == piVar14) goto LAB_000dd4e8;
        if (piVar6 != piVar14 + 8) {
          piVar17 = (int *)(piVar14);
          piVar16 = (int *)(piVar14 + 0x1e);
          do {
            while( true ) {
              iVar3 = piVar16[-0x10];
              HintPreloadData(piVar16);
              if ((((iVar3 == 0 && param_5 == 2) || (iVar3 == 1 && param_5 == 3)) ||
                  ((iVar3 == 2 && param_5 == 0 || (iVar3 == 3 && param_5 == 1)))) &&
                 (iVar3 = FUN_000dbe5c(local_6f8,(int *)(param_1),(int *)(piVar16 + -0x16),(int *)(local_608)), iVar3 != 0))
              break;
              iVar3 = piVar16[-0x15];
              iVar13 = piVar16[-0x14];
              iVar10 = piVar16[-0x13];
              piVar14 = (int *)(piVar17 + 8);
              *piVar17 = piVar16[-0x16];
              piVar17[1] = iVar3;
              piVar17[2] = iVar13;
              piVar17[3] = iVar10;
              iVar3 = piVar16[-0x11];
              iVar13 = piVar16[-0x10];
              iVar10 = piVar16[-0xf];
              piVar17[4] = piVar16[-0x12];
              piVar17[5] = iVar3;
              piVar17[6] = iVar13;
              piVar17[7] = iVar10;
              piVar11 = (int *)(piVar16 + -0xe);
              piVar16 = (int *)(piVar16 + 8);
              piVar17 = (int *)(piVar14);
              if (piVar6 == piVar11) goto LAB_000dceb8;
            }
            HintPreloadData(piVar16 + -1);
            sprintf(local_128,"  find adjacent edge, src=%d, ep=(%f,%f)(%f,%f) dir=%d, removing...",
                    piVar16[-0x16],(double)BITCAST(float, piVar16[-0x14]),(double)BITCAST(float, piVar16[-0x13]),
                    (double)BITCAST(float, piVar16[-0x12]),(double)BITCAST(float, piVar16[-0x11]),piVar16[-0x10]);
            ceres_24f8a8((undefined4 *)(auStack_684),
                         (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/region_cleanning/region_graph.cpp")
                         ,(undefined4)(0x41));
            poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_684)));
            sVar5 = strlen(local_128);
            std____ostream_insert_char_std__char_traits_char(poVar4,local_128,sVar5);
            ceres_24ff84((undefined4 *)(auStack_684));
            piVar11 = (int *)(piVar16 + -0xe);
            fVar18 = BITCAST(float, piVar16[-0x12]);
            fVar20 = BITCAST(float, piVar16[-0x14]);
            if (local_674 < local_67c) {
              local_67c = local_674;
            }
            fVar22 = fVar20;
            if (fVar18 < fVar20) {
              fVar22 = fVar18;
            }
            if (fVar22 < local_67c) {
              local_67c = fVar22;
            }
            fVar22 = BITCAST(float, piVar16[-0x11]);
            fVar21 = BITCAST(float, piVar16[-0x13]);
            if (local_670 < local_678) {
              local_678 = local_670;
            }
            if (fVar21 <= fVar22) {
              fVar19 = fVar21;
            }
            else {
              fVar19 = fVar22;
            }
            if (fVar19 < local_678) {
              local_678 = fVar19;
            }
            if (local_674 <= local_67c) {
              local_674 = local_67c;
            }
            if (fVar18 <= fVar20) {
              fVar18 = fVar20;
            }
            if (local_674 < fVar18) {
              local_674 = fVar18;
            }
            if (local_670 <= local_678) {
              local_670 = local_678;
            }
            if (fVar22 <= fVar21) {
              fVar22 = fVar21;
            }
            if (local_670 < fVar22) {
              local_670 = fVar22;
            }
            piVar14 = (int *)(piVar17);
            piVar16 = (int *)(piVar16 + 8);
          } while (piVar6 != piVar11);
        }
      }
      else {
        if (iVar3 == 3) {
          iVar3 = FUN_000dbf4c((undefined4 *)(puVar15),(int *)(piVar14));
          if (iVar3 == 0) {
            piVar14 = (int *)(piVar14 + 8);
            goto LAB_000dd4fa;
          }
          goto LAB_000dcca6;
        }
        if (iVar3 == 1) goto LAB_000dd508;
LAB_000dd4e8:
        piVar14 = (int *)(piVar6);
      }
LAB_000dceb8:
      if ((int *)param_1[7] != piVar14) {
        param_1[7] = (int)piVar14;
      }
      if (iVar9 != (int)piVar14 - param_1[6] >> 5) {
        builtin_strncpy(local_128,"  adding to adjacent",0x14);
        local_114 = local_114 & 0xff00;
        ceres_24f8a8((undefined4 *)(auStack_6dc),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/region_cleanning/region_graph.cpp")
                     ,(undefined4)(0x4b));
        poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_6dc)));
        sVar5 = strlen(local_128);
        std____ostream_insert_char_std__char_traits_char(poVar4,local_128,sVar5);
        ceres_24ff84((undefined4 *)(auStack_6dc));
        local_128[0] = -1;
        local_128[1] = -1;
        local_128[2] = -1;
        local_128[3] = -1;
        FUN_000dc110((int *)(param_1 + 9),(undefined4 *)(&local_6fc),(undefined4 *)((undefined4 *)local_128),(undefined4 *)(&local_67c),(undefined4 *)(&local_674),(undefined4 *)(&param_5));
        goto LAB_000dcf3c;
      }
      piVar14 = (int *)((int *)param_1[3]);
      piVar6 = (int *)((int *)param_1[4]);
      iVar3 = (int)piVar6 - (int)piVar14;
      if (0 < iVar3 >> 7) {
        piVar17 = (int *)(piVar14 + (iVar3 >> 7) * 0x20);
        do {
          iVar3 = piVar14[6];
          HintPreloadData(piVar14 + 0x46);
          if (((iVar3 != param_5) && (!(iVar3 == 0 && param_5 == 2))) &&
             ((!(iVar3 == 1 && param_5 == 3) &&
              ((!(iVar3 == 2 && param_5 == 0) && (!(iVar3 == 3 && param_5 == 1))))))) {
            iVar3 = piVar14[0xe];
            HintPreloadData(piVar14 + 0x4e);
            if (param_5 == iVar3) goto LAB_000dd42e;
LAB_000dd382:
            if ((((iVar3 == 0 && param_5 == 2) || (iVar3 == 1 && param_5 == 3)) ||
                (iVar3 == 2 && param_5 == 0)) || (iVar3 == 3 && param_5 == 1)) goto LAB_000dd42e;
            iVar3 = piVar14[0x16];
            if (param_5 != iVar3) goto LAB_000dd3a8;
            goto LAB_000dd450;
          }
          FUN_000db894(local_6f8,(int)((int)param_1),(int)((int)piVar14),(float *)(param_3),(float *)(param_4),(undefined4)(param_5));
          if (extraout_r0 != 0) goto LAB_000dd48e;
          iVar3 = piVar14[0xe];
          HintPreloadData(piVar14 + 0x4e);
          if (param_5 != iVar3) goto LAB_000dd382;
LAB_000dd42e:
          piVar16 = (int *)(piVar14 + 8);
          FUN_000db894(local_6f8,(int)((int)param_1),(int)((int)piVar16),(float *)(param_3),(float *)(param_4),(undefined4)(param_5));
          if (extraout_r0_00 != 0) {
LAB_000dd48c:
            piVar14 = (int *)(piVar16);
            goto LAB_000dd48e;
          }
          iVar3 = piVar14[0x16];
          if (param_5 != iVar3) {
LAB_000dd3a8:
            if (((iVar3 == 0 && param_5 == 2) || (iVar3 == 1 && param_5 == 3)) ||
               ((iVar3 == 2 && param_5 == 0 || (iVar3 == 3 && param_5 == 1)))) goto LAB_000dd450;
            iVar3 = piVar14[0x1e];
            if (param_5 != iVar3) goto LAB_000dd3ce;
            goto LAB_000dd472;
          }
LAB_000dd450:
          piVar16 = (int *)(piVar14 + 0x10);
          FUN_000db894(local_6f8,(int)((int)param_1),(int)((int)piVar16),(float *)(param_3),(float *)(param_4),(undefined4)(param_5));
          if (extraout_r0_01 != 0) goto LAB_000dd48c;
          iVar3 = piVar14[0x1e];
          if (param_5 == iVar3) {
LAB_000dd472:
            piVar16 = (int *)(piVar14 + 0x18);
            FUN_000db894(local_6f8,(int)((int)param_1),(int)((int)piVar16),(float *)(param_3),(float *)(param_4),(undefined4)(param_5));
            if (extraout_r0_02 != 0) goto LAB_000dd48c;
          }
          else {
LAB_000dd3ce:
            if (((iVar3 == 0 && param_5 == 2) || (iVar3 == 1 && param_5 == 3)) ||
               ((iVar3 == 2 && param_5 == 0 || (iVar3 == 3 && param_5 == 1)))) goto LAB_000dd472;
          }
          piVar14 = (int *)(piVar14 + 0x20);
        } while (piVar17 != piVar14);
        iVar3 = (int)piVar6 - (int)piVar17;
        piVar14 = (int *)(piVar17);
      }
      iVar3 = iVar3 >> 5;
      if (iVar3 == 2) {
LAB_000dd79c:
        iVar3 = piVar14[6];
        if ((((iVar3 != param_5) && (iVar3 != 0 || param_5 != 2)) &&
            ((iVar3 != 1 || param_5 != 3 &&
             ((iVar3 != 2 || param_5 != 0 && (iVar3 != 3 || param_5 != 1)))))) ||
           (FUN_000db894(local_6f8,(int)((int)param_1),(int)((int)piVar14),(float *)(param_3),(float *)(param_4),(undefined4)(param_5)),
           extraout_r0_08 == 0)) {
          piVar14 = (int *)(piVar14 + 8);
LAB_000dd574:
          iVar3 = piVar14[6];
          if (((((iVar3 != param_5) && (iVar3 != 0 || param_5 != 2)) && (iVar3 != 1 || param_5 != 3)
               ) && ((iVar3 != 2 || param_5 != 0 && (iVar3 != 3 || param_5 != 1)))) ||
             (FUN_000db894(local_6f8,(int)((int)param_1),(int)((int)piVar14),(float *)(param_3),(float *)(param_4),(undefined4)(param_5)),
             extraout_r0_03 == 0)) goto LAB_000dd56c;
        }
      }
      else if (iVar3 == 3) {
        iVar3 = piVar14[6];
        if (((((iVar3 != param_5) && (iVar3 != 0 || param_5 != 2)) && (iVar3 != 1 || param_5 != 3))
            && ((iVar3 != 2 || param_5 != 0 && (iVar3 != 3 || param_5 != 1)))) ||
           (FUN_000db894(local_6f8,(int)((int)param_1),(int)((int)piVar14),(float *)(param_3),(float *)(param_4),(undefined4)(param_5)),
           extraout_r0_09 == 0)) {
          piVar14 = (int *)(piVar14 + 8);
          goto LAB_000dd79c;
        }
      }
      else {
        if (iVar3 == 1) goto LAB_000dd574;
LAB_000dd56c:
        piVar14 = (int *)(piVar6);
      }
LAB_000dd48e:
      if ((int *)param_1[4] == piVar14) {
        piVar14 = (int *)((int *)param_1[0xf]);
        piVar6 = (int *)((int *)param_1[0x10]);
        iVar3 = (int)piVar6 - (int)piVar14;
        if (iVar3 >> 7 < 1) {
          piVar16 = (int *)(piVar14);
        }
        else {
          piVar17 = (int *)(piVar14 + (iVar3 >> 7) * 0x20);
          do {
            iVar3 = piVar14[6];
            HintPreloadData(piVar14 + 0x26);
            if (((iVar3 == param_5) || (iVar3 == 0 && param_5 == 2)) ||
               ((iVar3 == 1 && param_5 == 3 ||
                ((iVar3 == 2 && param_5 == 0 || (iVar3 == 3 && param_5 == 1)))))) {
              FUN_000db894(local_6f8,(int)((int)param_1),(int)((int)piVar14),(float *)(param_3),(float *)(param_4),(undefined4)(param_5));
              piVar16 = (int *)(piVar14);
              if (extraout_r0_04 != 0) goto LAB_000dd702;
            }
            iVar3 = piVar14[0xe];
            HintPreloadData(piVar14 + 0x2e);
            if ((((iVar3 == param_5) || (iVar3 == 0 && param_5 == 2)) ||
                (iVar3 == 1 && param_5 == 3)) ||
               ((iVar3 == 2 && param_5 == 0 || (iVar3 == 3 && param_5 == 1)))) {
              piVar16 = (int *)(piVar14 + 8);
              FUN_000db894(local_6f8,(int)((int)param_1),(int)((int)piVar16),(float *)(param_3),(float *)(param_4),(undefined4)(param_5));
              if (extraout_r0_05 != 0) goto LAB_000dd702;
            }
            iVar3 = piVar14[0x16];
            HintPreloadData(piVar14 + 0x36);
            if (((iVar3 == param_5) || (iVar3 == 0 && param_5 == 2)) ||
               ((iVar3 == 1 && param_5 == 3 ||
                ((iVar3 == 2 && param_5 == 0 || (iVar3 == 3 && param_5 == 1)))))) {
              piVar16 = (int *)(piVar14 + 0x10);
              FUN_000db894(local_6f8,(int)((int)param_1),(int)((int)piVar16),(float *)(param_3),(float *)(param_4),(undefined4)(param_5));
              if (extraout_r0_07 != 0) goto LAB_000dd702;
            }
            iVar3 = piVar14[0x1e];
            HintPreloadData(piVar14 + 0x3e);
            if ((((param_5 == iVar3) || (iVar3 == 0 && param_5 == 2)) ||
                (iVar3 == 1 && param_5 == 3)) ||
               ((iVar3 == 2 && param_5 == 0 || (iVar3 == 3 && param_5 == 1)))) {
              piVar16 = (int *)(piVar14 + 0x18);
              FUN_000db894(local_6f8,(int)((int)param_1),(int)((int)piVar16),(float *)(param_3),(float *)(param_4),(undefined4)(param_5));
              if (extraout_r0_06 != 0) goto LAB_000dd702;
            }
            piVar14 = (int *)(piVar14 + 0x20);
          } while (piVar17 != piVar14);
          iVar3 = (int)piVar6 - (int)piVar17;
          piVar16 = (int *)(piVar17);
        }
        iVar3 = iVar3 >> 5;
        if (iVar3 == 2) {
LAB_000dda6a:
          iVar3 = piVar16[6];
          if ((((iVar3 != param_5) && (iVar3 != 0 || param_5 != 2)) &&
              ((iVar3 != 1 || param_5 != 3 &&
               ((iVar3 != 2 || param_5 != 0 && (iVar3 != 3 || param_5 != 1)))))) ||
             (FUN_000db894(local_6f8,(int)((int)param_1),(int)((int)piVar16),(float *)(param_3),(float *)(param_4),(undefined4)(param_5)),
             extraout_r0_16 == 0)) {
            piVar16 = (int *)(piVar16 + 8);
LAB_000dd82c:
            iVar3 = piVar16[6];
            if (((((iVar3 != param_5) && (iVar3 != 0 || param_5 != 2)) &&
                 (iVar3 != 1 || param_5 != 3)) &&
                ((iVar3 != 2 || param_5 != 0 && (iVar3 != 3 || param_5 != 1)))) ||
               (FUN_000db894(local_6f8,(int)((int)param_1),(int)((int)piVar16),(float *)(param_3),(float *)(param_4),(undefined4)(param_5)),
               extraout_r0_10 == 0)) goto LAB_000dd822;
          }
        }
        else if (iVar3 == 3) {
          FUN_000dbc30((undefined4 *)(auStack_684 + 0xb),(int)((int)piVar16));
          if (extraout_r0_15 == 0) {
            piVar16 = (int *)(piVar16 + 8);
            goto LAB_000dda6a;
          }
        }
        else {
          if (iVar3 == 1) goto LAB_000dd82c;
LAB_000dd822:
          piVar16 = (int *)(piVar6);
        }
LAB_000dd702:
        if ((int *)param_1[0x10] == piVar16) {
          puVar15 = (undefined4 *)(auStack_684 + 0x10);
          piVar14 = (int *)((int *)param_1[9]);
          piVar6 = (int *)((int *)param_1[10]);
          iVar3 = (int)piVar6 - (int)piVar14;
          if (0 < iVar3 >> 7) {
            piVar17 = (int *)(piVar14 + (iVar3 >> 7) * 0x20);
            do {
              iVar3 = piVar14[6];
              HintPreloadData(piVar14 + 0x26);
              if (((iVar3 == param_5) || (iVar3 == 0 && param_5 == 2)) ||
                 ((iVar3 == 1 && param_5 == 3 ||
                  ((iVar3 == 2 && param_5 == 0 || (iVar3 == 3 && param_5 == 1)))))) {
                FUN_000db894(local_6f8,(int)((int)param_1),(int)((int)piVar14),(float *)(param_3),(float *)(param_4),(undefined4)(param_5));
                piVar16 = (int *)(piVar14);
                if (extraout_r0_11 != 0) goto LAB_000dd9c4;
              }
              iVar3 = piVar14[0xe];
              HintPreloadData(piVar14 + 0x2e);
              if ((((param_5 == iVar3) || (iVar3 == 0 && param_5 == 2)) ||
                  (iVar3 == 1 && param_5 == 3)) ||
                 ((iVar3 == 2 && param_5 == 0 || (iVar3 == 3 && param_5 == 1)))) {
                piVar16 = (int *)(piVar14 + 8);
                FUN_000db894(local_6f8,(int)((int)param_1),(int)((int)piVar16),(float *)(param_3),(float *)(param_4),(undefined4)(param_5));
                if (extraout_r0_12 != 0) goto LAB_000dd9c4;
              }
              iVar3 = piVar14[0x16];
              HintPreloadData(piVar14 + 0x36);
              if (((iVar3 == param_5) || (iVar3 == 0 && param_5 == 2)) ||
                 ((iVar3 == 1 && param_5 == 3 ||
                  ((iVar3 == 2 && param_5 == 0 || (iVar3 == 3 && param_5 == 1)))))) {
                piVar16 = (int *)(piVar14 + 0x10);
                FUN_000db894(local_6f8,(int)((int)param_1),(int)((int)piVar16),(float *)(param_3),(float *)(param_4),(undefined4)(param_5));
                if (extraout_r0_14 != 0) goto LAB_000dd9c4;
              }
              iVar3 = piVar14[0x1e];
              HintPreloadData(piVar14 + 0x3e);
              if ((((param_5 == iVar3) || (iVar3 == 0 && param_5 == 2)) ||
                  (iVar3 == 1 && param_5 == 3)) ||
                 ((iVar3 == 2 && param_5 == 0 || (iVar3 == 3 && param_5 == 1)))) {
                piVar16 = (int *)(piVar14 + 0x18);
                FUN_000db894(local_6f8,(int)((int)param_1),(int)((int)piVar16),(float *)(param_3),(float *)(param_4),(undefined4)(param_5));
                if (extraout_r0_13 != 0) goto LAB_000dd9c4;
              }
              piVar14 = (int *)(piVar14 + 0x20);
            } while (piVar17 != piVar14);
            iVar3 = (int)piVar6 - (int)piVar14;
          }
          iVar3 = iVar3 >> 5;
          if (iVar3 == 2) {
LAB_000dda36:
            iVar3 = FUN_0001b886((undefined4 *)(puVar15),(int)((int)piVar14));
            piVar16 = (int *)(piVar14);
            if (iVar3 == 0) {
              piVar14 = (int *)(piVar14 + 8);
LAB_000dda44:
              iVar3 = FUN_0001b886((undefined4 *)(puVar15),(int)((int)piVar14));
              piVar16 = (int *)(piVar14);
              if (iVar3 == 0) goto LAB_000ddad8;
            }
          }
          else if (iVar3 == 3) {
            iVar3 = FUN_0001b886((undefined4 *)(puVar15),(int)((int)piVar14));
            piVar16 = (int *)(piVar14);
            if (iVar3 == 0) {
              piVar14 = (int *)(piVar14 + 8);
              goto LAB_000dda36;
            }
          }
          else {
            if (iVar3 == 1) goto LAB_000dda44;
LAB_000ddad8:
            piVar16 = (int *)(piVar6);
          }
LAB_000dd9c4:
          if ((int *)param_1[10] == piVar16) {
            piVar6 = (int *)((int *)param_1[6]);
            piVar17 = (int *)((int *)param_1[7]);
            iVar3 = (int)piVar17 - (int)piVar6;
            pfVar7 = (float *)(pfVar8);
            piVar14 = (int *)(piVar6);
            local_630 = (int *)(&local_6fc);
            if (0 < iVar3 >> 7) {
              piVar14 = (int *)(piVar6 + (iVar3 >> 7) * 0x20);
              do {
                FUN_0001b8d0((undefined4 *)(&local_630),(int *)(piVar6),(undefined4)(pfVar7),(undefined4)(iVar3));
                if (extraout_r0_20 != 0) {
                  piVar16 = (int *)(piVar6);
                  goto LAB_000ddb50;
                }
                FUN_0001b8d0((undefined4 *)(&local_630),(int *)(piVar6 + 8),(undefined4)(extraout_r2_02),(undefined4)(extraout_r3_02));
                piVar16 = (int *)(piVar6 + 8);
                if (extraout_r0_17 != 0) goto LAB_000ddb50;
                FUN_0001b8d0((undefined4 *)(&local_630),(int *)(piVar6 + 0x10),(undefined4)(extraout_r2),(undefined4)(extraout_r3));
                piVar16 = (int *)(piVar6 + 0x10);
                if (extraout_r0_18 != 0) goto LAB_000ddb50;
                FUN_0001b8d0((undefined4 *)(&local_630),(int *)(piVar6 + 0x18),(undefined4)(extraout_r2_00),(undefined4)(extraout_r3_00));
                piVar16 = (int *)(piVar6 + 0x18);
                if (extraout_r0_19 != 0) goto LAB_000ddb50;
                piVar6 = (int *)(piVar6 + 0x20);
                pfVar7 = (float *)(extraout_r2_01);
                iVar3 = extraout_r3_01;
              } while (piVar14 != piVar6);
              iVar3 = (int)piVar17 - (int)piVar14;
            }
            iVar3 = iVar3 >> 5;
            piVar16 = (int *)(piVar14);
            if (iVar3 == 2) {
LAB_000ddc8c:
              FUN_0001b8d0((undefined4 *)(&local_630),(int *)(piVar16),(undefined4)(pfVar7),(undefined4)(iVar3));
              if (extraout_r0_26 == 0) {
                piVar16 = (int *)(piVar16 + 8);
                pfVar7 = (float *)(extraout_r2_08);
                uVar12 = extraout_r3_08;
LAB_000ddc9c:
                FUN_0001b8d0((undefined4 *)(&local_630),(int *)(piVar16),(undefined4)(pfVar7),(undefined4)(uVar12));
                if (extraout_r0_27 == 0) goto LAB_000ddb9c;
              }
            }
            else if (iVar3 == 3) {
              FUN_0001b8d0((undefined4 *)(&local_630),(int *)(piVar14),(undefined4)(pfVar7),(undefined4)(3));
              if (extraout_r0_25 == 0) {
                piVar16 = (int *)(piVar14 + 8);
                pfVar7 = (float *)(extraout_r2_07);
                iVar3 = extraout_r3_07;
                goto LAB_000ddc8c;
              }
            }
            else {
              uVar12 = 1;
              if (iVar3 == 1) goto LAB_000ddc9c;
LAB_000ddb9c:
              piVar16 = (int *)(piVar17);
            }
LAB_000ddb50:
            if ((int *)param_1[7] == piVar16) {
              piVar6 = (int *)((int *)param_1[0xc]);
              piVar17 = (int *)((int *)param_1[0xd]);
              iVar3 = (int)piVar17 - (int)piVar6;
              piVar14 = (int *)(piVar6);
              local_61c = (int *)(&local_6fc);
              if (0 < iVar3 >> 7) {
                piVar14 = (int *)(piVar6 + (iVar3 >> 7) * 0x20);
                do {
                  FUN_0001b90c((undefined4 *)(&local_61c),(int *)(piVar6),(undefined4)(pfVar8),(undefined4)(iVar3));
                  if (extraout_r0_24 != 0) {
                    piVar16 = (int *)(piVar6);
                    goto LAB_000ddcc2;
                  }
                  FUN_0001b90c((undefined4 *)(&local_61c),(int *)(piVar6 + 8),(undefined4)(extraout_r2_06),(undefined4)(extraout_r3_06));
                  piVar16 = (int *)(piVar6 + 8);
                  if (extraout_r0_21 != 0) goto LAB_000ddcc2;
                  FUN_0001b90c((undefined4 *)(&local_61c),(int *)(piVar6 + 0x10),(undefined4)(extraout_r2_03),(undefined4)(extraout_r3_03));
                  piVar16 = (int *)(piVar6 + 0x10);
                  if (extraout_r0_22 != 0) goto LAB_000ddcc2;
                  FUN_0001b90c((undefined4 *)(&local_61c),(int *)(piVar6 + 0x18),(undefined4)(extraout_r2_04),(undefined4)(extraout_r3_04));
                  piVar16 = (int *)(piVar6 + 0x18);
                  if (extraout_r0_23 != 0) goto LAB_000ddcc2;
                  piVar6 = (int *)(piVar6 + 0x20);
                  pfVar8 = (float *)(extraout_r2_05);
                  iVar3 = extraout_r3_05;
                } while (piVar14 != piVar6);
                iVar3 = (int)piVar17 - (int)piVar14;
              }
              iVar3 = iVar3 >> 5;
              piVar16 = (int *)(piVar14);
              if (iVar3 == 2) {
LAB_000ddd06:
                FUN_0001b90c((undefined4 *)(&local_61c),(int *)(piVar16),(undefined4)(pfVar8),(undefined4)(iVar3));
                if (extraout_r0_29 == 0) {
                  piVar16 = (int *)(piVar16 + 8);
                  pfVar8 = (float *)(extraout_r2_10);
                  uVar12 = extraout_r3_10;
LAB_000ddd14:
                  FUN_0001b90c((undefined4 *)(&local_61c),(int *)(piVar16),(undefined4)(pfVar8),(undefined4)(uVar12));
                  if (extraout_r0_30 == 0) goto LAB_000ddcc0;
                }
              }
              else if (iVar3 == 3) {
                FUN_0001b90c((undefined4 *)(&local_61c),(int *)(piVar14),(undefined4)(pfVar8),(undefined4)(3));
                if (extraout_r0_28 == 0) {
                  piVar16 = (int *)(piVar14 + 8);
                  pfVar8 = (float *)(extraout_r2_09);
                  iVar3 = extraout_r3_09;
                  goto LAB_000ddd06;
                }
              }
              else {
                uVar12 = 1;
                if (iVar3 == 1) goto LAB_000ddd14;
LAB_000ddcc0:
                piVar16 = (int *)(piVar17);
              }
LAB_000ddcc2:
              if ((int *)param_1[0xd] == piVar16) {
                piVar6 = (int *)((int *)param_1[6]);
                piVar14 = (int *)((int *)param_1[7]);
                local_5e8 = (int *)(&local_6fc);
                local_5a8 = (int *)(&local_6fc);
                for (iVar3 = (int)piVar14 - (int)piVar6 >> 7; piVar17 = (int *)(piVar6), 0 < iVar3;
                    iVar3 = iVar3 + -1) {
                  iVar9 = FUN_0001b948((undefined4 *)(&local_5a8),(int *)(piVar6));
                  if (iVar9 != 0) goto LAB_000dddf8;
                  iVar9 = FUN_0001b948((undefined4 *)(&local_5a8),(int *)(piVar6 + 8));
                  piVar17 = (int *)(piVar6 + 8);
                  if (iVar9 != 0) goto LAB_000dddf8;
                  iVar9 = FUN_0001b948((undefined4 *)(&local_5a8),(int *)(piVar6 + 0x10));
                  piVar17 = (int *)(piVar6 + 0x10);
                  if (iVar9 != 0) goto LAB_000dddf8;
                  piVar17 = (int *)(piVar6 + 0x18);
                  iVar9 = FUN_0001b948((undefined4 *)(&local_5a8),(int *)(piVar17));
                  piVar6 = (int *)(piVar6 + 0x20);
                  if (iVar9 != 0) goto LAB_000dddf8;
                }
                iVar3 = (int)piVar14 - (int)piVar6 >> 5;
                if (iVar3 == 2) {
LAB_000ddfc2:
                  iVar3 = FUN_0001b948((undefined4 *)(&local_5a8),(int *)(piVar6));
                  piVar17 = (int *)(piVar6);
                  if (iVar3 == 0) {
                    piVar6 = (int *)(piVar6 + 8);
LAB_000dddee:
                    iVar3 = FUN_0001b948((undefined4 *)(&local_5a8),(int *)(piVar6));
                    piVar17 = (int *)(piVar6);
                    if (iVar3 == 0) goto LAB_000dde2c;
                  }
LAB_000dddf8:
                  piVar6 = (int *)(piVar17);
                  if (piVar14 == piVar17) goto LAB_000dde2c;
                  while( true ) {
                    piVar16 = (int *)(piVar6);
                    piVar6 = (int *)(piVar16 + 8);
                    if (piVar14 == piVar6) break;
                    iVar3 = FUN_0001b948((undefined4 *)(&local_5e8),(int *)(piVar6));
                    if (iVar3 == 0) {
                      iVar3 = piVar16[9];
                      iVar9 = piVar16[10];
                      iVar13 = piVar16[0xb];
                      *piVar17 = *piVar6;
                      piVar17[1] = iVar3;
                      piVar17[2] = iVar9;
                      piVar17[3] = iVar13;
                      iVar3 = piVar16[0xd];
                      iVar9 = piVar16[0xe];
                      iVar13 = piVar16[0xf];
                      piVar17[4] = piVar16[0xc];
                      piVar17[5] = iVar3;
                      piVar17[6] = iVar9;
                      piVar17[7] = iVar13;
                      piVar17 = (int *)(piVar17 + 8);
                    }
                  }
                }
                else {
                  if (iVar3 == 3) {
                    iVar3 = FUN_0001b948((undefined4 *)(&local_5a8),(int *)(piVar6));
                    if (iVar3 == 0) {
                      piVar6 = (int *)(piVar6 + 8);
                      goto LAB_000ddfc2;
                    }
                    goto LAB_000dddf8;
                  }
                  if (iVar3 == 1) goto LAB_000dddee;
LAB_000dde2c:
                  piVar17 = (int *)(piVar14);
                }
                FUN_000dc83c((int)((int)(param_1 + 6)),(int)((int)piVar17),(int)(param_1[7]));
                piVar14 = (int *)((int *)param_1[0xc]);
                piVar6 = (int *)((int *)param_1[0xd]);
                local_588 = (int *)(&local_6fc);
                local_548 = (int *)(&local_6fc);
                for (iVar3 = (int)piVar6 - (int)piVar14 >> 7; piVar17 = (int *)(piVar14), 0 < iVar3;
                    iVar3 = iVar3 + -1) {
                  iVar9 = FUN_0001bafc((undefined4 *)(&local_548),(int *)(piVar14));
                  if (iVar9 != 0) goto LAB_000ddf12;
                  iVar9 = FUN_0001bafc((undefined4 *)(&local_548),(int *)(piVar14 + 8));
                  piVar17 = (int *)(piVar14 + 8);
                  if (iVar9 != 0) goto LAB_000ddf12;
                  iVar9 = FUN_0001bafc((undefined4 *)(&local_548),(int *)(piVar14 + 0x10));
                  piVar17 = (int *)(piVar14 + 0x10);
                  if (iVar9 != 0) goto LAB_000ddf12;
                  piVar17 = (int *)(piVar14 + 0x18);
                  iVar9 = FUN_0001bafc((undefined4 *)(&local_548),(int *)(piVar17));
                  piVar14 = (int *)(piVar14 + 0x20);
                  if (iVar9 != 0) goto LAB_000ddf12;
                }
                iVar3 = (int)piVar6 - (int)piVar14 >> 5;
                if (iVar3 == 2) {
LAB_000ddfe6:
                  iVar3 = FUN_0001bafc((undefined4 *)(&local_548),(int *)(piVar14));
                  piVar17 = (int *)(piVar14);
                  if (iVar3 == 0) {
                    piVar14 = (int *)(piVar14 + 8);
LAB_000ddf08:
                    iVar3 = FUN_0001bafc((undefined4 *)(&local_548),(int *)(piVar14));
                    piVar17 = (int *)(piVar14);
                    if (iVar3 == 0) goto LAB_000ddf42;
                  }
LAB_000ddf12:
                  piVar14 = (int *)(piVar17);
                  if (piVar6 == piVar17) goto LAB_000ddf42;
                  while( true ) {
                    piVar16 = (int *)(piVar14);
                    piVar14 = (int *)(piVar16 + 8);
                    if (piVar6 == piVar14) break;
                    iVar3 = FUN_0001bafc((undefined4 *)(&local_588),(int *)(piVar14));
                    if (iVar3 == 0) {
                      iVar3 = piVar16[9];
                      iVar9 = piVar16[10];
                      iVar13 = piVar16[0xb];
                      *piVar17 = *piVar14;
                      piVar17[1] = iVar3;
                      piVar17[2] = iVar9;
                      piVar17[3] = iVar13;
                      iVar3 = piVar16[0xd];
                      iVar9 = piVar16[0xe];
                      iVar13 = piVar16[0xf];
                      piVar17[4] = piVar16[0xc];
                      piVar17[5] = iVar3;
                      piVar17[6] = iVar9;
                      piVar17[7] = iVar13;
                      piVar17 = (int *)(piVar17 + 8);
                    }
                  }
                }
                else {
                  if (iVar3 == 3) {
                    iVar3 = FUN_0001bafc((undefined4 *)(&local_548),(int *)(piVar14));
                    if (iVar3 == 0) {
                      piVar14 = (int *)(piVar14 + 8);
                      goto LAB_000ddfe6;
                    }
                    goto LAB_000ddf12;
                  }
                  if (iVar3 == 1) goto LAB_000ddf08;
LAB_000ddf42:
                  piVar17 = (int *)(piVar6);
                }
                FUN_000dc83c((int)((int)(param_1 + 0xc)),(int)((int)piVar17),(int)(param_1[0xd]));
                builtin_strncpy(local_128,"  adding to candidat",0x14);
                local_114 = 0x7365;
                local_112 = 0;
                ceres_24f8a8((undefined4 *)(auStack_6ac),
                             (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/region_cleanning/region_graph.cpp")
                             ,(undefined4)(0x97));
                poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_6ac)));
                std__operator(poVar4,local_128);
                ceres_24ff84((undefined4 *)(auStack_6ac));
                local_128[0] = -1;
                local_128[1] = -1;
                local_128[2] = -1;
                local_128[3] = -1;
                FUN_000dc110((int *)(param_1 + 6),(undefined4 *)(&local_6fc),(undefined4 *)((undefined4 *)local_128),(undefined4 *)(&local_67c),(undefined4 *)(&local_674),
                             (undefined4 *)(&param_5));
                goto LAB_000dcf3c;
              }
              puVar15 = (undefined4 *)(auStack_6b4);
              sprintf(local_128,"  find tried(src=%d, dir=%d), discard.",*piVar16,piVar16[6]);
              ceres_24f8a8((undefined4 *)(puVar15),
                           (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/region_cleanning/region_graph.cpp")
                           ,(undefined4)(0x7a));
              poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)puVar15)));
              std__operator(poVar4,local_128);
            }
            else {
              puVar15 = (undefined4 *)(auStack_6bc);
              sprintf(local_128,"  find candidate(src=%d, dir=%d), discard.",*piVar16,piVar16[6]);
              ceres_24f8a8((undefined4 *)(puVar15),
                           (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/region_cleanning/region_graph.cpp")
                           ,(undefined4)(0x72));
              poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)puVar15)));
              std__operator(poVar4,local_128);
            }
          }
          else {
            puVar15 = (undefined4 *)(auStack_6c4);
            sprintf(local_128,"  find adjacent(src=%d, dir=%d), discard.",*piVar16,piVar16[6]);
            ceres_24f8a8((undefined4 *)(puVar15),
                         (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/region_cleanning/region_graph.cpp")
                         ,(undefined4)(0x68));
            poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)puVar15)));
            sVar5 = strlen(local_128);
            std____ostream_insert_char_std__char_traits_char(poVar4,local_128,sVar5);
          }
        }
        else {
          puVar15 = (undefined4 *)(auStack_6cc);
          sprintf(local_128,"  find logic_connected(src=%d, dir=%d), discard.",*piVar16,piVar16[6]);
          ceres_24f8a8((undefined4 *)(puVar15),
                       (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/region_cleanning/region_graph.cpp")
                       ,(undefined4)(0x5f));
          poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)puVar15)));
          sVar5 = strlen(local_128);
          std____ostream_insert_char_std__char_traits_char(poVar4,local_128,sVar5);
        }
      }
      else {
        puVar15 = (undefined4 *)(auStack_6d4);
        sprintf(local_128,"  find connected(src=%d, dir=%d), discard.",*piVar14,piVar14[6]);
        ceres_24f8a8((undefined4 *)(puVar15),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/region_cleanning/region_graph.cpp")
                     ,(undefined4)(0x56));
        poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)puVar15)));
        sVar5 = strlen(local_128);
        std____ostream_insert_char_std__char_traits_char(poVar4,local_128,sVar5);
      }
    }
  }
  else {
    puVar15 = (undefined4 *)(auStack_6ec);
    sprintf(local_128,"  drop, src=%d",local_6fc);
    ceres_24f8a8((undefined4 *)(puVar15),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/region_cleanning/region_graph.cpp")
                 ,(undefined4)(0x2d));
    poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)puVar15)));
    sVar5 = strlen(local_128);
    std____ostream_insert_char_std__char_traits_char(poVar4,local_128,sVar5);
  }
  ceres_24ff84((undefined4 *)(puVar15));
LAB_000dcf3c:
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x18));
  return 0;
}

