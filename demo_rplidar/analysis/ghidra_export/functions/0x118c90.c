
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_00118c90(int param_1,int *param_2,undefined4 *param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  bool bVar3;
  ostream *poVar4;
  undefined4 ****ppppuVar5;
  char *pcVar6;
  clock_t cVar7;
  clock_t cVar8;
  void *pvVar9;
  undefined4 ****ppppuVar10;
  char *pcVar11;
  undefined4 ****ppppuVar12;
  float *pfVar13;
  undefined4 ***pppuVar14;
  int iVar15;
  uint uVar16;
  float *pfVar17;
  undefined4 uVar18;
  char *pcVar19;
  uint uVar20;
  float *__src;
  int iVar21;
  int *piVar22;
  undefined4 ***pppuVar23;
  char *pcVar24;
  int *piVar25;
  int *piVar26;
  undefined4 ***pppuVar27;
  char *pcVar28;
  float *pfVar29;
  bool bVar30;
  uint in_fpscr;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  undefined4 ***pppuVar37;
  float fVar38;
  double dVar36;
  float fVar39;
  float fVar40;
  int *local_90c;
  undefined4 auStack_8cc [2];
  undefined4 auStack_8c4 [2];
  undefined4 auStack_8bc [2];
  undefined4 auStack_8b4 [2];
  undefined4 auStack_8ac [2];
  void *local_8a4;
  int local_8a0;
  int local_89c;
  void *local_898;
  void *local_894;
  void *local_890;
  int *local_88c;
  int *local_888;
  int *local_880;
  int *local_87c;
  int local_878;
  void *local_874;
  void *local_870;
  void *local_86c;
  undefined1 *local_868 [2];
  undefined1 auStack_860 [16];
  undefined1 *local_850 [2];
  undefined1 auStack_848 [16];
  undefined1 *local_838 [2];
  undefined1 auStack_830 [16];
  int aiStack_820 [10];
  undefined4 ****local_7f8;
  undefined1 auStack_7f4 [4];
  undefined4 ***apppuStack_7f0 [63];
  undefined4 ****local_6f4;
  undefined4 ****local_6f0;
  undefined4 ****local_6ec [160];
  int *local_46c;
  int *local_468;
  int local_464 [64];
  undefined1 auStack_364 [648];
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  undefined4 local_c0;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined1 local_4c;
  
  ceres_24f8a8((undefined4 *)(&local_46c),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
               ,(undefined4)(0x56f));
  poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_46c)));
  std__operator(poVar4,"RoomCleaning:calc_segmentation_full_map");
  ceres_24ff84((undefined4 *)(&local_46c));
  bVar3 = FUN_0004be1c();
  if (bVar3) {
    FUN_0004d808((uint *)((uint *)&local_6f4));
    FUN_0004bec4((uint *)((uint *)&local_46c));
    FUN_0002c208((int *)((int *)&local_7f8),(char *)((char *)&local_6f4),(uint *)((uint *)&local_46c));
    if (local_46c != local_464) {
      operator_delete(local_46c);
    }
    if ((undefined4 *****)local_6f4 != local_6ec) {
      operator_delete(local_6f4);
    }
    local_6f4 = (undefined4 ****)((undefined4 ****)0x0);
    local_6f0 = (undefined4 ****)((undefined4 ****)0x0);
    local_6ec[0] = (undefined4 ****)((undefined4 ****)0x0);
    ppppuVar5 = (undefined4 ****)(operator_new(0x20));
    local_6f4 = (undefined4 ****)(ppppuVar5);
    local_6ec[0] = (undefined4 ****)(ppppuVar5 + 8);
    memset(ppppuVar5,0,0x20);
    pppuVar27 = (undefined4 ***)((undefined4 ***)param_3[1]);
    *ppppuVar5 = (undefined4 ***)((undefined4 ***)*param_3);
    pppuVar37 = (undefined4 ***)((undefined4 ***)VCVT_S32_TO_F32(param_4,(byte)(in_fpscr >> 0x16) & 3));
    pppuVar23 = (undefined4 ***)(*(undefined4 ****)(param_1 + 0x1b0));
    pppuVar14 = (undefined4 ***)(*(undefined4 ****)(param_1 + 0x1b4));
    ppppuVar5[2] = (undefined4 ***)((undefined4 ***)param_3[2]);
    ppppuVar5[1] = (undefined4 ***)(pppuVar27);
    ppppuVar5[3] = (undefined4 ***)(pppuVar37);
    ppppuVar5[4] = (undefined4 ***)(pppuVar23);
    ppppuVar5[5] = (undefined4 ***)(pppuVar14);
    local_6f0 = (undefined4 ****)(ppppuVar5 + 8);
    FUN_00069ad0((uint *)((uint *)&local_46c),(undefined4 *)(&local_7f8),(char *)(".fseg"));
    FUN_0014dc64((undefined4 *)(&local_46c),(int *)(param_2),(int *)((int *)&local_6f4));
    if (local_46c != local_464) {
      operator_delete(local_46c);
    }
    if (local_6f4 != (undefined4 ****)0x0) {
      operator_delete(local_6f4);
    }
    if (local_7f8 != apppuStack_7f0) {
      operator_delete(local_7f8);
    }
  }
  FUN_0002d528((undefined4 *)(&local_8a4),(int *)(param_2));
  if (param_4 == 0) {
    *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_1 + 0x54);
  }
  else if (param_4 == 1) {
    *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_1 + 0x60);
    *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_1 + 0x6c);
  }
  local_898 = (void *)((void *)0x0);
  local_894 = (void *)((void *)0x0);
  local_890 = (void *)((void *)0x0);
  FUN_000b1878((undefined4 *)(aiStack_820));
  if ((param_2[0xd] == 0) && (param_2[0xe] == 0)) {
    ceres_24f8a8((undefined4 *)(auStack_8cc),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                 ,(undefined4)(0x598));
    poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_8cc)));
    std__operator(poVar4," map fail");
    uVar18 = 0xfffffffd;
    ceres_24ff84((undefined4 *)(auStack_8cc));
  }
  else {
    pcVar11 = (char *)((char *)*param_2);
    pcVar24 = (char *)((char *)param_2[1]);
    if (pcVar11 == pcVar24) {
      fVar38 = 0.0;
    }
    else {
      pcVar28 = (char *)(pcVar24 + -0x1f);
      pcVar6 = (char *)(pcVar11 + 1);
      bVar30 = pcVar6 <= pcVar28;
      bVar3 = pcVar28 == pcVar6;
      if (bVar30 && !bVar3) {
        bVar30 = &DAT_0000001d < pcVar24;
        bVar3 = pcVar24 == (char *)0x1e;
      }
      if (bVar30 && !bVar3) {
        iVar15 = 0;
        do {
          pcVar19 = (char *)(pcVar11 + 0x20);
          pcVar6 = (char *)(pcVar11 + 0x21);
          if (*pcVar11 != -0x80) {
            iVar15 = iVar15 + 1;
          }
          if (pcVar11[1] != -0x80) {
            iVar15 = iVar15 + 1;
          }
          if (pcVar11[2] != -0x80) {
            iVar15 = iVar15 + 1;
          }
          HintPreloadData(pcVar11 + 0x22);
          if (pcVar11[3] != -0x80) {
            iVar15 = iVar15 + 1;
          }
          if (pcVar11[4] != -0x80) {
            iVar15 = iVar15 + 1;
          }
          if (pcVar11[5] != -0x80) {
            iVar15 = iVar15 + 1;
          }
          if (pcVar11[6] != -0x80) {
            iVar15 = iVar15 + 1;
          }
          if (pcVar11[7] != -0x80) {
            iVar15 = iVar15 + 1;
          }
          if (pcVar11[8] != -0x80) {
            iVar15 = iVar15 + 1;
          }
          if (pcVar11[9] != -0x80) {
            iVar15 = iVar15 + 1;
          }
          if (pcVar11[10] != -0x80) {
            iVar15 = iVar15 + 1;
          }
          if (pcVar11[0xb] != -0x80) {
            iVar15 = iVar15 + 1;
          }
          if (pcVar11[0xc] != -0x80) {
            iVar15 = iVar15 + 1;
          }
          if (pcVar11[0xd] != -0x80) {
            iVar15 = iVar15 + 1;
          }
          if (pcVar11[0xe] != -0x80) {
            iVar15 = iVar15 + 1;
          }
          if (pcVar11[0xf] != -0x80) {
            iVar15 = iVar15 + 1;
          }
          if (pcVar11[0x10] != -0x80) {
            iVar15 = iVar15 + 1;
          }
          if (pcVar11[0x11] != -0x80) {
            iVar15 = iVar15 + 1;
          }
          if (pcVar11[0x12] != -0x80) {
            iVar15 = iVar15 + 1;
          }
          if (pcVar11[0x13] != -0x80) {
            iVar15 = iVar15 + 1;
          }
          if (pcVar11[0x14] != -0x80) {
            iVar15 = iVar15 + 1;
          }
          if (pcVar11[0x15] != -0x80) {
            iVar15 = iVar15 + 1;
          }
          if (pcVar11[0x16] != -0x80) {
            iVar15 = iVar15 + 1;
          }
          if (pcVar11[0x17] != -0x80) {
            iVar15 = iVar15 + 1;
          }
          if (pcVar11[0x18] != -0x80) {
            iVar15 = iVar15 + 1;
          }
          if (pcVar11[0x19] != -0x80) {
            iVar15 = iVar15 + 1;
          }
          if (pcVar11[0x1a] != -0x80) {
            iVar15 = iVar15 + 1;
          }
          if (pcVar11[0x1b] != -0x80) {
            iVar15 = iVar15 + 1;
          }
          if (pcVar11[0x1c] != -0x80) {
            iVar15 = iVar15 + 1;
          }
          if (pcVar11[0x1d] != -0x80) {
            iVar15 = iVar15 + 1;
          }
          if (pcVar11[0x1e] != -0x80) {
            iVar15 = iVar15 + 1;
          }
          if (pcVar11[0x1f] != -0x80) {
            iVar15 = iVar15 + 1;
          }
          pcVar11 = (char *)(pcVar19);
        } while (pcVar6 < pcVar28);
      }
      else {
        iVar15 = 0;
      }
      while( true ) {
        pcVar28 = (char *)(pcVar6);
        if (*pcVar11 != -0x80) {
          iVar15 = iVar15 + 1;
        }
        if (pcVar24 == pcVar28) break;
        pcVar6 = (char *)(pcVar28 + 1);
        pcVar11 = (char *)(pcVar28);
      }
      fVar38 = BITCAST(float, VCVT_S32_TO_F32(iVar15,(byte)(in_fpscr >> 0x16) & 3));
    }
    fVar39 = *(float *)(param_1 + 0x1b0);
    fVar38 = *(float *)(param_1 + 0x2c) * fVar38 * *(float *)(param_1 + 0x2c);
    in_fpscr = in_fpscr & 0xfffffff;
    if (fVar38 < fVar39) {
      ceres_24f8a8((undefined4 *)(auStack_8c4),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                   ,(undefined4)(0x5a1));
      poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_8c4)));
      std____ostream_insert_char_std__char_traits_char
                (poVar4,"The map is too small, known limit = ",0x24);
      poVar4 = (ostream *)(std__ostream___M_insert_double((double)fVar38));
      std____ostream_insert_char_std__char_traits_char(poVar4," / min_area = ",0xe);
      std__ostream___M_insert_double((double)fVar39);
      uVar18 = 0xfffffffc;
      ceres_24ff84((undefined4 *)(auStack_8c4));
    }
    else {
      cVar7 = clock();
      FUN_0013518c((undefined4 *)(&local_88c),(int *)(*(int **)(param_1 + 4)),(int)((int)param_2));
      cVar8 = clock();
      dVar36 = BITCAST(double, VCVT_S32_TO_F64(cVar8 - cVar7,(byte)(in_fpscr >> 0x16) & 3));
      ceres_24f8a8((undefined4 *)(auStack_8bc),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                   ,(undefined4)(0x5a9));
      poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_8bc)));
      std____ostream_insert_char_std__char_traits_char
                (poVar4,"\nThis full map spend time to be segmented : ",0x2c);
      poVar4 = (ostream *)(std__ostream___M_insert_double(dVar36 / 1000000.0));
      std__operator(poVar4," sec\n\n");
      ceres_24ff84((undefined4 *)(auStack_8bc));
      if (local_88c == local_888) {
        ceres_24f8a8((undefined4 *)(auStack_8b4),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                     ,(undefined4)(0x5ac));
        poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_8b4)));
        std__operator(poVar4," regions empty");
        uVar18 = 0xfffffffb;
        ceres_24ff84((undefined4 *)(auStack_8b4));
      }
      else {
        FUN_001019b8((uint *)((uint *)local_868),(char *)("1"));
        FUN_000723e8((int *)(aiStack_820),(undefined4 *)(local_868));
        if (local_868[0] != auStack_860) {
          operator_delete(local_868[0]);
        }
        uVar20 = (int)local_888 - (int)local_88c;
        local_880 = (int *)((int *)0x0);
        local_87c = (int *)((int *)0x0);
        local_878 = 0;
        uVar16 = ((int)uVar20 >> 2) * -0x55555555;
        if (uVar16 == 0) {
          local_90c = (int *)((int *)0x0);
        }
        else {
          if (0x15555555 < uVar16) {
                    /* WARNING: Subroutine does not return */
            std____throw_bad_alloc();
          }
          local_90c = (int *)(operator_new(uVar20));
        }
        piVar26 = (int *)(local_888);
        local_878 = uVar20 + (int)local_90c;
        local_880 = (int *)(local_90c);
        local_87c = (int *)(local_90c);
        if (local_88c == local_888) {
        }
        else {
          piVar25 = (int *)(local_88c);
          piVar22 = (int *)(local_90c);
          while( true ) {
            if (local_90c != (int *)0x0) {
              iVar15 = *piVar25;
              iVar21 = piVar25[1];
              *piVar22 = 0;
              piVar22[1] = 0;
              uVar16 = iVar21 - iVar15;
              piVar22[2] = 0;
              pvVar9 = (void *)((void *)0x0);
              if ((int)uVar16 >> 3 != 0) {
                if (0x1fffffff < (uint)((int)uVar16 >> 3)) {
                    /* WARNING: Subroutine does not return */
                  std____throw_bad_alloc();
                }
                pvVar9 = (void *)(operator_new(uVar16));
              }
              *piVar22 = (int)pvVar9;
              piVar22[2] = uVar16 + (int)pvVar9;
              piVar22[1] = (int)pvVar9;
              uVar16 = piVar25[1] - *piVar25;
              if (uVar16 >> 3 != 0) {
                pvVar9 = (void *)(memmove(pvVar9,(void *)*piVar25,uVar16));
              }
              piVar22[1] = (int)pvVar9 + uVar16;
            }
            local_90c = (int *)(local_90c + 3);
            piVar2 = (int *)(local_90c);
            piVar1 = (int *)(local_880);
            if (piVar26 == piVar25 + 3) break;
            piVar25 = (int *)(piVar25 + 3);
            piVar22 = (int *)(piVar22 + 3);
          }
          for (; local_87c = (int *)(piVar2), local_90c != piVar1; piVar1 = (int *)(piVar1 + 3)) {
            fVar38 = FUN_000a2ae0();
            FUN_000ca590(fVar38 / 2000.0,(int *)(piVar1),(int *)(piVar1),(float *)((float *)0x0),(int)(0),(char)('\0'));
            piVar2 = (int *)(local_87c);
          }
        }
        piVar26 = (int *)(local_888);
        piVar22 = (int *)(local_88c);
        if (local_888 == local_88c) {
          piVar26 = (int *)(local_88c);
        }
        else {
          do {
            FUN_00102b7c((undefined4 *)(piVar22));
            FUN_00102bf8((int *)(piVar22));
            piVar25 = (int *)(piVar22 + 3);
            FUN_001020e0((undefined4 *)(piVar22));
            piVar22 = (int *)(piVar25);
          } while (piVar26 != piVar25);
          piVar26 = (int *)(local_888);
        }
        iVar15 = (int)piVar26 - (int)local_88c >> 2;
        uVar16 = iVar15 * -0x55555555;
        local_874 = (void *)((void *)0x0);
        local_870 = (void *)((void *)0x0);
        local_86c = (void *)((void *)0x0);
        if (uVar16 == 0) {
          pvVar9 = (void *)((void *)0x0);
          local_86c = (void *)((void *)0x0);
        }
        else {
          if (0x3fffffff < uVar16) {
                    /* WARNING: Subroutine does not return */
            std____throw_bad_alloc();
          }
          uVar16 = iVar15 * -0x55555554;
          local_874 = (void *)(operator_new(uVar16));
          pvVar9 = (void *)((void *)((int)local_874 + uVar16));
          local_86c = (void *)(pvVar9);
          memset(local_874,0xff,uVar16);
        }
        local_870 = (void *)(pvVar9);
        FUN_00114918((int *)((int *)&local_880),(int *)((int *)&local_874));
        local_46c = (int *)(local_880);
        local_468 = (int *)(local_87c);
        local_464[0] = local_878;
        local_880 = (int *)((int *)0x0);
        local_87c = (int *)((int *)0x0);
        local_878 = 0;
        FUN_00107da0((undefined4 *)(&local_46c));
        FUN_001019b8((uint *)((uint *)local_850),(char *)("2"));
        FUN_000723e8((int *)(aiStack_820),(undefined4 *)(local_850));
        if (local_850[0] != auStack_848) {
          operator_delete(local_850[0]);
        }
        if (0xb < (int)local_888 - (int)local_88c) {
          iVar15 = 0;
          piVar26 = (int *)((int *)0x0);
          do {
            __src = (float *)(*(float **)((int)local_88c + iVar15));
            pfVar17 = (float *)(*(float **)((int)local_88c + iVar15 + 4));
            ppppuVar5 = (undefined4 ****)((undefined4 ****)((int)pfVar17 - (int)__src >> 3));
            if (0 < (int)ppppuVar5) {
              memcpy(auStack_7f4,__src,(int)pfVar17 - (int)__src);
              ppppuVar10 = (undefined4 ****)((undefined4 ****)0x0);
              ppppuVar12 = (undefined4 ****)(&local_6f4);
              pfVar29 = (float *)(__src);
              do {
                ppppuVar10 = (undefined4 ****)((undefined4 ****)((int)ppppuVar10 + 1));
                pppuVar14 = (undefined4 ***)(BITCAST(undefined4 ***, *pfVar29));
                iVar21 = (int)ppppuVar10 * 8;
                if ((int)ppppuVar5 <= (int)ppppuVar10) {
                  iVar21 = 0;
                }
                pppuVar27 = (undefined4 ***)(BITCAST(undefined4 ***, pfVar29[1]));
                ppppuVar12[6] = (undefined4 ***)((undefined4 ***)0x0);
                pppuVar37 = (undefined4 ***)(*(undefined4 ****)(iVar21 + (int)__src));
                pfVar29 = (float *)(pfVar29 + 2);
                pppuVar23 = (undefined4 ***)((undefined4 ***)((undefined4 *)(iVar21 + (int)__src))[1]);
                ppppuVar12[2] = (undefined4 ***)(pppuVar14);
                ppppuVar12[4] = (undefined4 ***)(pppuVar37);
                ppppuVar12[3] = (undefined4 ***)(pppuVar27);
                ppppuVar12 = (undefined4 ****)(ppppuVar12 + 5);
                *ppppuVar12 = (undefined4 ***)(pppuVar23);
              } while (ppppuVar5 != ppppuVar10);
            }
            if (pfVar17 == __src) {
              fVar39 = -3.4028235e+38;
              fVar31 = 3.4028235e+38;
              fVar40 = fVar31;
              fVar38 = fVar39;
            }
            else {
              fVar38 = -3.4028235e+38;
              fVar39 = -3.4028235e+38;
              pfVar13 = (float *)(__src + 2);
              fVar31 = 3.4028235e+38;
              pfVar29 = (float *)(pfVar17 + -6);
              bVar30 = (float *)0x16 < pfVar17;
              bVar3 = pfVar17 == (float *)&DAT_00000017;
              if (&DAT_00000017 < pfVar17) {
                bVar30 = pfVar13 <= pfVar29;
                bVar3 = pfVar29 == pfVar13;
              }
              fVar40 = fVar31;
              if (bVar30 && !bVar3) {
                do {
                  fVar34 = pfVar13[-2];
                  __src = (float *)(pfVar13 + 6);
                  fVar32 = pfVar13[-1];
                  fVar35 = *pfVar13;
                  fVar33 = pfVar13[1];
                  if (fVar34 < fVar40) {
                    fVar40 = fVar34;
                  }
                  if (fVar38 < fVar34) {
                    fVar38 = fVar34;
                  }
                  fVar34 = pfVar13[2];
                  if (fVar32 < fVar31) {
                    fVar31 = fVar32;
                  }
                  if (fVar39 < fVar32) {
                    fVar39 = fVar32;
                  }
                  fVar32 = pfVar13[3];
                  if (fVar35 < fVar40) {
                    fVar40 = fVar35;
                  }
                  if (fVar38 < fVar35) {
                    fVar38 = fVar35;
                  }
                  fVar35 = pfVar13[4];
                  if (fVar33 < fVar31) {
                    fVar31 = fVar33;
                  }
                  if (fVar39 < fVar33) {
                    fVar39 = fVar33;
                  }
                  fVar33 = pfVar13[5];
                  if (fVar34 < fVar40) {
                    fVar40 = fVar34;
                  }
                  if (fVar38 < fVar34) {
                    fVar38 = fVar34;
                  }
                  if (fVar32 < fVar31) {
                    fVar31 = fVar32;
                  }
                  if (fVar39 < fVar32) {
                    fVar39 = fVar32;
                  }
                  if (fVar35 < fVar40) {
                    fVar40 = fVar35;
                  }
                  if (fVar38 < fVar35) {
                    fVar38 = fVar35;
                  }
                  HintPreloadData(pfVar13 + 0x2d);
                  pfVar13 = (float *)(pfVar13 + 8);
                  if (fVar33 < fVar31) {
                    fVar31 = fVar33;
                  }
                  if (fVar39 < fVar33) {
                    fVar39 = fVar33;
                  }
                } while (pfVar13 < pfVar29);
              }
              do {
                fVar32 = *__src;
                pfVar29 = (float *)(__src + 2);
                fVar33 = __src[1];
                if (fVar32 < fVar40) {
                  fVar40 = fVar32;
                }
                if (fVar38 < fVar32) {
                  fVar38 = fVar32;
                }
                if (fVar33 < fVar31) {
                  fVar31 = fVar33;
                }
                if (fVar39 < fVar33) {
                  fVar39 = fVar33;
                }
                __src = (float *)(pfVar29);
              } while (pfVar17 != pfVar29);
            }
            fVar38 = fVar38 - fVar40;
            fVar31 = fVar39 - fVar31;
            memset(&local_46c,0,0x42c);
            local_b8 = 1;
            local_b4 = 1;
            local_c0 = 0xffffffff;
            local_4c = 0xff;
            local_7f8 = (undefined4 ****)(ppppuVar5);
            local_46c = (int *)(piVar26);
            memcpy(&local_468,&local_7f8,0x104);
            local_6f4 = (undefined4 ****)((undefined4 ****)0x0);
            local_6f0 = (undefined4 ****)(ppppuVar5);
            memcpy(auStack_364,&local_6f4,0x288);
            local_cc = fVar40 + fVar38 * 0.5;
            local_c8 = fVar39 - fVar31 * 0.5;
            local_4c = (undefined1)*(undefined4 *)((int)local_874 + (int)piVar26 * 4);
            local_dc = fVar40;
            local_d8 = fVar39;
            local_d4 = fVar38;
            local_d0 = fVar31;
            if (local_894 == local_890) {
              FUN_0010f358((int *)((int *)&local_898),(void *)(&local_46c));
            }
            else {
              pvVar9 = (void *)((void *)0x0);
              if (local_894 != (void *)0x0) {
                pvVar9 = (void *)(memcpy(local_894,&local_46c,0x42c));
              }
              local_894 = (void *)((void *)((int)pvVar9 + 0x42c));
            }
            piVar26 = (int *)((int *)((int)piVar26 + 1));
            iVar15 = iVar15 + 0xc;
          } while ((int)piVar26 < ((int)local_888 - (int)local_88c >> 2) * -0x55555555);
        }
        pvVar9 = (void *)((void *)*param_2);
        *param_2 = (int)local_8a4;
        iVar15 = param_2[1];
        param_2[1] = local_8a0;
        iVar21 = param_2[2];
        param_2[2] = local_89c;
        local_8a4 = (void *)(pvVar9);
        local_8a0 = iVar15;
        local_89c = iVar21;
        FUN_00117de8((int)(param_1),(int *)(param_2),(undefined4)(param_3),(int *)((int *)&local_898));
        iVar15 = ((int)local_894 - (int)local_898 >> 2) * -0x57403d5d;
        if (0 < iVar15) {
          iVar21 = 0;
          pvVar9 = (void *)(local_898);
          do {
            *(int *)((int)pvVar9 + 0x3b0) = iVar21;
            iVar21 = iVar21 + 1;
            pvVar9 = (void *)((void *)((int)pvVar9 + 0x42c));
          } while (iVar21 != iVar15);
        }
        FUN_001019b8((uint *)((uint *)local_838),(char *)("calc_segmentation_full_map"));
        FUN_00105248((int)(param_1),(undefined4 *)(local_838),(int *)((int *)&local_898));
        if (local_838[0] != auStack_830) {
          operator_delete(local_838[0]);
        }
        FUN_00103b6c((undefined4)(param_1),(int *)((int *)&local_898));
        if (param_4 == 0) {
          FUN_000b4118((int *)((int *)(param_1 + 0x54)),(int *)((int *)&local_898));
          FUN_000b4118((int *)((int *)(param_1 + 0x60)),(int *)((int *)&local_898));
          FUN_001019b8((uint *)((uint *)&local_7f8),(char *)("calc_segmentation_full_map"));
          FUN_0010f994((int)(param_1),(undefined4 *)(&local_7f8));
          if (local_7f8 != apppuStack_7f0) {
            operator_delete(local_7f8);
          }
        }
        else if (param_4 == 1) {
          FUN_000b4118((int *)((int *)(param_1 + 0x60)),(int *)((int *)&local_898));
          FUN_000b4118((int *)((int *)(param_1 + 0x6c)),(int *)((int *)&local_898));
        }
        *(undefined1 *)(param_1 + 0x28) = 0;
        FUN_001019b8((uint *)((uint *)&local_6f4),(char *)("3"));
        FUN_000723e8((int *)(aiStack_820),(undefined4 *)(&local_6f4));
        if ((undefined4 *****)local_6f4 != local_6ec) {
          operator_delete(local_6f4);
        }
        ceres_24f8a8((undefined4 *)(auStack_8ac),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                     ,(undefined4)(0x62b));
        poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_8ac)));
        std____ostream_insert_char_std__char_traits_char(poVar4," t=",3);
        FUN_00029584((uint *)((uint *)&local_46c),(int *)(aiStack_820));
        std____ostream_insert_char_std__char_traits_char(poVar4,(char *)local_46c,(int)local_468);
        if (local_46c != local_464) {
          operator_delete(local_46c);
        }
        ceres_24ff84((undefined4 *)(auStack_8ac));
        if (local_874 != (void *)0x0) {
          operator_delete(local_874);
        }
        uVar18 = 0;
        FUN_00107da0((undefined4 *)(&local_880));
      }
      FUN_00107da0((undefined4 *)(&local_88c));
    }
  }
  FUN_00063450((undefined4 *)(aiStack_820));
  if (local_898 != (void *)0x0) {
    operator_delete(local_898);
  }
  if (local_8a4 != (void *)0x0) {
    operator_delete(local_8a4);
  }
  return uVar18;
}

