/* REVIEW(float-cast): pcode has 47 int->float and 7 float->int reinterpret casts; rewrote 47 and 8 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_0011dcd0(byte *param_1,int *param_2,float *param_3,int *param_4,int param_5,
                undefined1 param_6)

{
  undefined8 uVar1;
  undefined4 *puVar2;
  undefined4 **ppuVar3;
  char cVar4;
  ostream *poVar5;
  long lVar6;
  long lVar7;
  char *pcVar8;
  int ******ppppppiVar9;
  void *pvVar10;
  char cVar11;
  char cVar12;
  int iVar13;
  int ******ppppppiVar14;
  undefined4 uVar15;
  byte *pbVar16;
  char cVar17;
  byte bVar18;
  pthread_mutex_t *__mutex;
  char *pcVar19;
  int iVar20;
  uint uVar21;
  int *******pppppppiVar22;
  byte *pbVar23;
  uint *puVar24;
  char *pcVar25;
  int iVar26;
  int iVar27;
  uint uVar28;
  uint uVar29;
  int *******pppppppiVar30;
  byte *pbVar31;
  uint *puVar32;
  void *pvVar33;
  undefined4 *puVar34;
  int iVar35;
  byte *pbVar36;
  int iVar37;
  uint uVar38;
  byte *pbVar39;
  byte *pbVar40;
  undefined1 *puVar41;
  char cVar42;
  int iVar43;
  int iVar44;
  char cVar45;
  int iVar46;
  char *pcVar47;
  char *pcVar48;
  int iVar49;
  bool bVar50;
  bool bVar51;
  uint in_fpscr;
  int ******ppppppiVar52;
  int ******ppppppiVar53;
  int ******ppppppiVar54;
  int ******ppppppiVar55;
  float fVar56;
  int ******ppppppiVar57;
  int ******ppppppiVar58;
  int *****pppppiVar59;
  float fVar60;
  float fVar61;
  int ******ppppppiVar62;
  float fVar63;
  float fVar64;
  float fVar65;
  longlong lVar66;
  int local_5d4;
  int ******local_580;
  undefined4 auStack_564 [2];
  undefined4 auStack_55c [2];
  undefined4 auStack_554 [2];
  undefined4 auStack_54c [2];
  undefined4 auStack_544 [2];
  undefined4 auStack_53c [2];
  undefined4 auStack_534 [2];
  undefined4 auStack_52c [2];
  undefined4 auStack_524 [2];
  undefined4 auStack_51c [2];
  undefined4 auStack_514 [2];
  undefined4 auStack_50c [2];
  void *local_504;
  void *local_500;
  int local_4fc;
  undefined1 *local_4f8 [2];
  undefined1 auStack_4f0 [16];
  undefined4 **local_4e0;
  undefined4 *local_4dc;
  undefined4 *local_4d8 [4];
  undefined4 *local_4c8;
  undefined4 local_4c4;
  undefined4 local_4c0 [4];
  undefined4 *local_4b0;
  int local_4ac;
  undefined4 local_4a8 [4];
  undefined4 *local_498;
  undefined4 *local_494;
  undefined4 local_490 [4];
  undefined4 *local_480;
  int local_47c;
  undefined4 local_478 [4];
  undefined1 *local_468 [2];
  undefined1 auStack_460 [16];
  int ******local_450;
  int ******local_44c;
  int ****local_448 [4];
  undefined4 **local_438;
  undefined4 *local_434;
  undefined4 *local_430 [4];
  void **local_420;
  _Rb_tree_node_base a_Stack_41c [4];
  void *local_418;
  _Rb_tree_node_base *local_414;
  undefined4 **local_408;
  undefined4 *local_404;
  undefined4 *local_400 [4];
  undefined1 *local_3f0 [2];
  undefined1 auStack_3e8 [16];
  int ******local_3d8;
  int ******local_3d4;
  int *****local_3d0;
  _Rb_tree_node_base *local_3cc;
  int aiStack_3c0 [10];
  int local_398;
  undefined4 local_394;
  undefined4 local_390;
  int local_38c;
  undefined4 local_388;
  undefined4 local_384;
  int local_380;
  undefined4 local_37c;
  undefined4 local_378;
  int local_374;
  int local_370;
  int local_36c;
  int local_368;
  int local_364;
  int local_360;
  int local_35c;
  int local_358;
  int *******local_354;
  float local_350;
  int ******local_34c [8];
  undefined1 auStack_32c [220];
  int ******local_250;
  int ******local_24c;
  int *****apppppiStack_248 [63];
  int *******local_14c [2];
  int ******local_144;
  undefined1 auStack_140 [260];
  
  FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0x4e8)));
  if (param_1[0x14] == 0) {
    local_5d4 = 0;
    goto LAB_0011dd0e;
  }
  if ((*(char *)&DAT_004c0bcd) != '\0') {
    local_5d4 = 0;
    goto LAB_0011dd0e;
  }
  ceres_24f8a8((undefined4 *)(auStack_564),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
               ,(undefined4)(0x1cbc));
  poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_564)));
  std____ostream_insert_char_std__char_traits_char
            (poVar5,"DynamicCleaning::calc_dynamic_room(room=",0x28);
  poVar5 = (ostream *)((ostream *)std__ostream__operator(poVar5,*(int *)(param_1 + 0xc)));
  std__operator(poVar5,")");
  ceres_24ff84((undefined4 *)(auStack_564));
  __mutex = (pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0x39c));
  FUN_000294b0((pthread_mutex_t *)(__mutex));
  iVar37 = 0;
  if (*(int *)(param_1 + 0xc) <
      (*(int *)(param_1 + 0x48) - *(int *)(param_1 + 0x44) >> 2) * -0x3f03f03f) {
    ceres_24f8a8((undefined4 *)(auStack_55c),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                 ,(undefined4)(0x1cc1));
    poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_55c)));
    std__operator(poVar5,"  already exist");
    ceres_24ff84((undefined4 *)(auStack_55c));
    param_1[0x14] = 0;
    pthread_mutex_unlock(__mutex);
    local_5d4 = iVar37;
    goto LAB_0011dd0e;
  }
  pthread_mutex_unlock(__mutex);
  FUN_000b1878((undefined4 *)(aiStack_3c0));
  FUN_00113640((undefined1 *)(param_1),(int)((int)param_2),(undefined4 *)(param_3));
  FUN_001019b8((uint *)((uint *)local_4f8),(char *)("0"));
  FUN_000723e8((int *)(aiStack_3c0),(undefined4 *)(local_4f8));
  if (local_4f8[0] != auStack_4f0) {
    operator_delete(local_4f8[0]);
  }
  fVar63 = BITCAST(float, param_2[0xf]);
  local_398 = 0;
  local_394 = 0;
  local_390 = 0;
  local_38c = 0;
  local_388 = 0;
  local_384 = 0;
  local_380 = 0;
  local_37c = 0;
  local_378 = 0;
  iVar35 = param_2[0xd];
  iVar46 = param_2[0xe];
  fVar61 = BITCAST(float, param_2[0xb]);
  fVar60 = BITCAST(float, param_2[0xc]);
  lVar6 = lroundf(*(float *)(param_1 + 0x28) / fVar63);
  lVar7 = lroundf(-*(float *)(param_1 + 0x2c) / fVar63);
  if (*(int *)(param_1 + 8) == 0) {
LAB_0011f05e:
    local_5d4 = iVar37;
    FUN_0010b908((int)((int)param_1));
    FUN_001019b8((uint *)((uint *)&local_354),(char *)("9"));
    FUN_000723e8((int *)(aiStack_3c0),(undefined4 *)(&local_354));
    if (local_354 != local_34c) {
      operator_delete(local_354);
    }
    ceres_24f8a8((undefined4 *)(auStack_50c),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                 ,(undefined4)(0x1e34));
    poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_50c)));
    std____ostream_insert_char_std__char_traits_char
              (poVar5,"DynamicCleaning::calc_dynamic_room, t=",0x26);
    FUN_00029584((uint *)((uint *)&local_250),(int *)(aiStack_3c0));
    std____ostream_insert_char_std__char_traits_char(poVar5,(char *)local_250,(int)local_24c);
    if (local_250 != apppppiStack_248) {
      operator_delete(local_250);
    }
    ceres_24ff84((undefined4 *)(auStack_50c));
  }
  else {
    fVar64 = *(float *)(param_1 + 0x30);
    fVar65 = *(float *)(param_1 + 0x34);
    FUN_0002dc6c((int *)(&local_398),(int *)(param_2));
    FUN_0002dc6c((int *)(&local_38c),(int *)(param_2 + 3));
    FUN_0002dc6c((int *)(&local_380),(int *)(param_2 + 6));
    local_374 = param_2[9];
    local_36c = param_2[0xb];
    local_368 = param_2[0xc];
    local_364 = param_2[0xd];
    local_370 = param_2[10];
    pcVar48 = (char *)((char *)param_2[1]);
    pcVar19 = (char *)((char *)*param_2);
    local_360 = param_2[0xe];
    local_35c = param_2[0xf];
    local_358 = param_2[0x10];
    if (pcVar19 != pcVar48) {
      pcVar47 = (char *)(pcVar48 + -0x1f);
      pcVar8 = (char *)(pcVar19 + 1);
      bVar51 = pcVar8 <= pcVar47;
      bVar50 = pcVar47 == pcVar8;
      if (bVar51 && !bVar50) {
        bVar51 = &DAT_0000001d < pcVar48;
        bVar50 = pcVar48 == (char *)0x1e;
      }
      if (bVar51 && !bVar50) {
        do {
          pcVar25 = (char *)(pcVar19 + 0x20);
          cVar42 = *pcVar19;
          pcVar8 = (char *)(pcVar19 + 0x21);
          cVar17 = pcVar19[1];
          cVar4 = pcVar19[2];
          cVar11 = pcVar19[3];
          if (cVar42 == '\0') {
            cVar42 = '\x01';
          }
          cVar45 = pcVar19[4];
          if (cVar17 == '\0') {
            cVar17 = '\x01';
          }
          pcVar19[1] = cVar17;
          cVar17 = pcVar19[5];
          if (cVar4 == '\0') {
            cVar4 = '\x01';
          }
          *pcVar19 = cVar42;
          if (cVar11 == '\0') {
            cVar11 = '\x01';
          }
          cVar42 = pcVar19[6];
          pcVar19[2] = cVar4;
          if (cVar45 == '\0') {
            cVar45 = '\x01';
          }
          cVar4 = pcVar19[7];
          pcVar19[3] = cVar11;
          if (cVar17 == '\0') {
            cVar17 = '\x01';
          }
          cVar11 = pcVar19[8];
          pcVar19[5] = cVar17;
          cVar17 = pcVar19[9];
          if (cVar42 == '\0') {
            cVar42 = '\x01';
          }
          pcVar19[4] = cVar45;
          if (cVar4 == '\0') {
            cVar4 = '\x01';
          }
          cVar45 = pcVar19[10];
          pcVar19[6] = cVar42;
          if (cVar11 == '\0') {
            cVar11 = '\x01';
          }
          cVar42 = pcVar19[0xb];
          pcVar19[7] = cVar4;
          if (cVar17 == '\0') {
            cVar17 = '\x01';
          }
          cVar4 = pcVar19[0xc];
          pcVar19[9] = cVar17;
          cVar17 = pcVar19[0xd];
          if (cVar45 == '\0') {
            cVar45 = '\x01';
          }
          pcVar19[8] = cVar11;
          if (cVar42 == '\0') {
            cVar42 = '\x01';
          }
          cVar11 = pcVar19[0xe];
          if (cVar4 == '\0') {
            cVar4 = '\x01';
          }
          pcVar19[0xb] = cVar42;
          if (cVar17 != '\0') {
            cVar42 = cVar17;
          }
          cVar12 = pcVar19[0xf];
          if (cVar17 == '\0') {
            cVar42 = '\x01';
          }
          if (cVar11 == '\0') {
            cVar11 = '\x01';
          }
          pcVar19[10] = cVar45;
          pcVar19[0xe] = cVar11;
          if (cVar12 == '\0') {
            cVar12 = '\x01';
          }
          pcVar19[0xc] = cVar4;
          pcVar19[0xd] = cVar42;
          HintPreloadData(pcVar19 + 0x22);
          pcVar19[0xf] = cVar12;
          cVar42 = pcVar19[0x10];
          cVar17 = pcVar19[0x11];
          cVar4 = pcVar19[0x12];
          cVar11 = pcVar19[0x13];
          if (cVar42 == '\0') {
            cVar42 = '\x01';
          }
          if (cVar17 == '\0') {
            cVar17 = '\x01';
          }
          if (cVar4 == '\0') {
            cVar4 = '\x01';
          }
          pcVar19[0x11] = cVar17;
          cVar17 = pcVar19[0x14];
          pcVar19[0x10] = cVar42;
          if (cVar11 != '\0') {
            cVar42 = cVar11;
          }
          cVar45 = pcVar19[0x15];
          if (cVar11 == '\0') {
            cVar42 = '\x01';
          }
          pcVar19[0x12] = cVar4;
          if (cVar17 == '\0') {
            cVar17 = '\x01';
          }
          cVar4 = pcVar19[0x16];
          pcVar19[0x13] = cVar42;
          if (cVar45 != '\0') {
            cVar42 = cVar45;
          }
          cVar11 = pcVar19[0x17];
          if (cVar45 == '\0') {
            cVar42 = '\x01';
          }
          if (cVar4 == '\0') {
            cVar4 = '\x01';
          }
          pcVar19[0x14] = cVar17;
          cVar17 = pcVar19[0x18];
          pcVar19[0x15] = cVar42;
          if (cVar11 != '\0') {
            cVar42 = cVar11;
          }
          cVar45 = pcVar19[0x19];
          if (cVar11 == '\0') {
            cVar42 = '\x01';
          }
          pcVar19[0x16] = cVar4;
          if (cVar17 == '\0') {
            cVar17 = '\x01';
          }
          cVar4 = pcVar19[0x1a];
          pcVar19[0x17] = cVar42;
          if (cVar45 != '\0') {
            cVar42 = cVar45;
          }
          cVar11 = pcVar19[0x1b];
          if (cVar45 == '\0') {
            cVar42 = '\x01';
          }
          if (cVar4 == '\0') {
            cVar4 = '\x01';
          }
          pcVar19[0x18] = cVar17;
          cVar17 = pcVar19[0x1c];
          pcVar19[0x19] = cVar42;
          if (cVar11 != '\0') {
            cVar42 = cVar11;
          }
          cVar45 = pcVar19[0x1d];
          if (cVar11 == '\0') {
            cVar42 = '\x01';
          }
          pcVar19[0x1a] = cVar4;
          if (cVar17 == '\0') {
            cVar17 = '\x01';
          }
          cVar4 = pcVar19[0x1e];
          pcVar19[0x1b] = cVar42;
          if (cVar45 != '\0') {
            cVar42 = cVar45;
          }
          cVar11 = pcVar19[0x1f];
          if (cVar45 == '\0') {
            cVar42 = '\x01';
          }
          if (cVar4 == '\0') {
            cVar4 = '\x01';
          }
          pcVar19[0x1c] = cVar17;
          pcVar19[0x1d] = cVar42;
          if (cVar11 == '\0') {
            cVar11 = '\x01';
          }
          pcVar19[0x1e] = cVar4;
          pcVar19[0x1f] = cVar11;
          pcVar19 = (char *)(pcVar25);
        } while (pcVar8 < pcVar47);
      }
      while( true ) {
        pcVar47 = (char *)(pcVar8);
        cVar42 = *pcVar19;
        if (cVar42 == '\0') {
          cVar42 = '\x01';
        }
        *pcVar19 = cVar42;
        if (pcVar48 == pcVar47) break;
        pcVar8 = (char *)(pcVar47 + 1);
        pcVar19 = (char *)(pcVar47);
      }
    }
    FUN_000294b0((pthread_mutex_t *)(__mutex));
    iVar26 = *(int *)(param_1 + 0x398);
    fVar56 = BITCAST(float, VCVT_S32_TO_F32(iVar46 + -1,(byte)(in_fpscr >> 0x16) & 3));
    if (0 < iVar26) {
      iVar20 = *(int *)(param_1 + 0x394);
      iVar49 = 0;
      iVar13 = 0;
      do {
        if (0 < iVar20) {
          iVar26 = 0;
          do {
            if ((int)((uint)*(byte *)(*(int *)(param_1 + 0x380) + iVar13) << 0x1d) < 0) {
              iVar27 = *(int *)(param_1 + 0x38c) + iVar26 + (int)fVar61;
              bVar50 = iVar27 == 0;
              if (-1 < iVar27) {
                bVar50 = iVar35 == iVar27;
              }
              if (!bVar50 && (-1 < iVar27 && iVar27 <= iVar35)) {
                iVar43 = (int)(fVar56 - fVar60) - (*(int *)(param_1 + 0x390) + iVar49);
                bVar51 = -1 < iVar43;
                bVar50 = iVar43 == 0;
                if (bVar51) {
                  bVar50 = iVar46 == iVar43;
                }
                if (!bVar50 && (bVar51 && iVar43 <= iVar46)) {
                  iVar20 = *param_2;
                }
                iVar44 = iVar43;
                if (!bVar50 && (bVar51 && iVar43 <= iVar46)) {
                  iVar44 = iVar35 * iVar43;
                }
                if (!bVar50 && (bVar51 && iVar43 <= iVar46)) {
                  iVar27 = iVar27 + iVar20;
                }
                if (!bVar50 && (bVar51 && iVar43 <= iVar46)) {
                  *(undefined1 *)(iVar27 + iVar44) = 0;
                }
                if (!bVar50 && (bVar51 && iVar43 <= iVar46)) {
                  iVar20 = *(int *)(param_1 + 0x394);
                }
              }
            }
            iVar26 = iVar26 + 1;
            iVar13 = iVar13 + 1;
          } while (iVar26 < iVar20);
          iVar26 = *(int *)(param_1 + 0x398);
        }
        iVar49 = iVar49 + 1;
      } while (iVar49 < iVar26);
    }
    pthread_mutex_unlock(__mutex);
    iVar26 = (int)(fVar56 - fVar60) + lVar7;
    iVar13 = (int)(fVar65 / fVar63) + iVar26;
    if (iVar26 < iVar13) {
      iVar49 = iVar35 * iVar26;
      uVar28 = lVar6 + (int)fVar61;
      iVar20 = -uVar28;
      uVar38 = uVar28 + (int)(fVar64 / fVar63);
      do {
        if (((int)uVar28 < (int)uVar38) && (iVar26 < iVar46 && -1 < iVar26)) {
          uVar29 = uVar28;
          do {
            uVar21 = uVar29 >> 0x1f;
            if (iVar35 <= (int)uVar29) {
              uVar21 = 1;
            }
            if ((uVar21 == 0) &&
               (*(char *)(param_2[3] + uVar29 + iVar49) ==
                *(char *)(*(int *)(param_1 + 0x38) + uVar29 + iVar20))) {
              *(undefined1 *)(param_2[3] + uVar29 + iVar49) = 0;
            }
            uVar29 = uVar29 + 1;
          } while (uVar38 != uVar29);
        }
        iVar26 = iVar26 + 1;
        iVar49 = iVar49 + iVar35;
        iVar20 = iVar20 + (int)(fVar64 / fVar63);
      } while (iVar26 != iVar13);
    }
    FUN_001019b8((uint *)((uint *)&local_4e0),(char *)("1"));
    FUN_000723e8((int *)(aiStack_3c0),(undefined4 *)(&local_4e0));
    if (local_4e0 != local_4d8) {
      operator_delete(local_4e0);
    }
    local_354 = (int *******)((int *******)0x0);
    local_350 = 0.0;
    local_34c[0] = (int ******)((int ******)0x0);
    local_5d4 = (**(code **)(**(int **)(param_1 + 8) + 8))
                          (*(int **)(param_1 + 8),param_2,param_1 + 0x28,param_3,
                           *(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),
                           &local_354,param_6);
    ceres_24f8a8((undefined4 *)(auStack_554),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                 ,(undefined4)(0x1d1a));
    poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_554)));
    std____ostream_insert_char_std__char_traits_char(poVar5,"dynamic_segment ret=",0x14);
    std__ostream___M_insert_bool(SUB41(poVar5,0));
    ceres_24ff84((undefined4 *)(auStack_554));
    if (local_5d4 != 0) {
      local_3d8 = (int ******)(BITCAST(int ******, *param_3));
      local_3d4 = (int ******)(BITCAST(int ******, param_3[1]));
      if ((*(int *)(param_5 + 8) == 0) ||
         (iVar35 = (**(code **)(param_5 + 0xc))(param_5,&local_3d8), iVar35 == 0)) {
        iVar35 = 0;
      }
      else {
        FUN_0010822c((undefined4 *)(local_14c),(int *)((int *)&local_354));
        fVar60 = FUN_000a2ae0();
        FUN_000ca590((fVar60 / 2000.0) * -2.0,(int *)((int *)local_14c),(int *)((int *)local_14c),(float *)((float *)0x0),(int)(0),(char)('\0'))
        ;
        pppppppiVar22 = (int *******)(local_14c[0]);
        uVar28 = FUN_00100bb8((int)((int)local_14c[0]),(int)((int)local_14c[1] - (int)local_14c[0] >> 3),
                              (float *)((float *)&local_3d8));
        local_14c[0] = (int *******)((int *******)0x0);
        local_14c[1] = (int *******)((int *******)0x0);
        local_144 = (int ******)((int ******)0x0);
        if (pppppppiVar22 == (int *******)0x0) {
          if (uVar28 == 0) goto LAB_0011e340;
        }
        else {
          operator_delete(pppppppiVar22);
          if (uVar28 == 0) {
LAB_0011e340:
            pppppppiVar22 = (int *******)(local_354);
            iVar46 = BITCAST(int, local_350) - (int)local_354 >> 3;
            ppppppiVar9 = (int ******)(local_3d4);
            ppppppiVar14 = (int ******)(local_3d8);
            ppppppiVar58 = (int ******)(local_3d4);
            ppppppiVar54 = (int ******)(local_3d8);
            if (0 < iVar46) {
              if (iVar46 < 5) {
                iVar26 = 0;
              }
              else {
                iVar26 = 0;
                pppppppiVar30 = (int *******)(local_354);
                do {
                  ppppppiVar52 = (int ******)(*pppppppiVar30);
                  iVar26 = iVar26 + 4;
                  ppppppiVar55 = (int ******)(pppppppiVar30[1]);
                  ppppppiVar53 = (int ******)(pppppppiVar30[2]);
                  ppppppiVar57 = (int ******)(pppppppiVar30[3]);
                  if (BITCAST(float, ppppppiVar14) < BITCAST(float, ppppppiVar52)) {
                    ppppppiVar14 = (int ******)(ppppppiVar52);
                  }
                  if (BITCAST(float, ppppppiVar52) < BITCAST(float, ppppppiVar54)) {
                    ppppppiVar54 = (int ******)(ppppppiVar52);
                  }
                  ppppppiVar52 = (int ******)(pppppppiVar30[4]);
                  if (BITCAST(float, ppppppiVar9) < BITCAST(float, ppppppiVar55)) {
                    ppppppiVar9 = (int ******)(ppppppiVar55);
                  }
                  if (BITCAST(float, ppppppiVar55) < BITCAST(float, ppppppiVar58)) {
                    ppppppiVar58 = (int ******)(ppppppiVar55);
                  }
                  ppppppiVar55 = (int ******)(pppppppiVar30[5]);
                  if (BITCAST(float, ppppppiVar14) < BITCAST(float, ppppppiVar53)) {
                    ppppppiVar14 = (int ******)(ppppppiVar53);
                  }
                  ppppppiVar62 = (int ******)(ppppppiVar54);
                  if (BITCAST(float, ppppppiVar53) < BITCAST(float, ppppppiVar54)) {
                    ppppppiVar62 = (int ******)(ppppppiVar53);
                  }
                  ppppppiVar54 = (int ******)(pppppppiVar30[6]);
                  if (BITCAST(float, ppppppiVar9) < BITCAST(float, ppppppiVar57)) {
                    ppppppiVar9 = (int ******)(ppppppiVar57);
                  }
                  ppppppiVar53 = (int ******)(ppppppiVar58);
                  if (BITCAST(float, ppppppiVar57) < BITCAST(float, ppppppiVar58)) {
                    ppppppiVar53 = (int ******)(ppppppiVar57);
                  }
                  ppppppiVar58 = (int ******)(pppppppiVar30[7]);
                  if (BITCAST(float, ppppppiVar14) < BITCAST(float, ppppppiVar52)) {
                    ppppppiVar14 = (int ******)(ppppppiVar52);
                  }
                  if (BITCAST(float, ppppppiVar62) <= BITCAST(float, ppppppiVar52)) {
                    ppppppiVar52 = (int ******)(ppppppiVar62);
                  }
                  if (BITCAST(float, ppppppiVar9) < BITCAST(float, ppppppiVar55)) {
                    ppppppiVar9 = (int ******)(ppppppiVar55);
                  }
                  if (BITCAST(float, ppppppiVar53) <= BITCAST(float, ppppppiVar55)) {
                    ppppppiVar55 = (int ******)(ppppppiVar53);
                  }
                  if (BITCAST(float, ppppppiVar14) < BITCAST(float, ppppppiVar54)) {
                    ppppppiVar14 = (int ******)(ppppppiVar54);
                  }
                  if (BITCAST(float, ppppppiVar52) <= BITCAST(float, ppppppiVar54)) {
                    ppppppiVar54 = (int ******)(ppppppiVar52);
                  }
                  if (BITCAST(float, ppppppiVar9) < BITCAST(float, ppppppiVar58)) {
                    ppppppiVar9 = (int ******)(ppppppiVar58);
                  }
                  if (BITCAST(float, ppppppiVar55) <= BITCAST(float, ppppppiVar58)) {
                    ppppppiVar58 = (int ******)(ppppppiVar55);
                  }
                  HintPreloadData(pppppppiVar30 + 0x27);
                  pppppppiVar30 = (int *******)(pppppppiVar30 + 8);
                } while (iVar26 != (iVar46 - 5U & 0xfffffffc) + 4);
              }
              local_354 = (int *******)(local_354 + iVar26 * 2);
              do {
                iVar26 = iVar26 + 1;
                uVar1 = *(undefined8 *)local_354;
                local_354 = (int *******)(local_354 + 2);
                ppppppiVar52 = (int ******)((int ******)uVar1);
                if (BITCAST(float, ppppppiVar14) < BITCAST(float, ppppppiVar52)) {
                  ppppppiVar14 = (int ******)(ppppppiVar52);
                }
                ppppppiVar53 = (int ******)((int ******)((ulonglong)uVar1 >> 0x20));
                if (BITCAST(float, ppppppiVar52) < BITCAST(float, ppppppiVar54)) {
                  ppppppiVar54 = (int ******)(ppppppiVar52);
                }
                if (BITCAST(float, ppppppiVar9) < BITCAST(float, ppppppiVar53)) {
                  ppppppiVar9 = (int ******)(ppppppiVar53);
                }
                if (BITCAST(float, ppppppiVar53) < BITCAST(float, ppppppiVar58)) {
                  ppppppiVar58 = (int ******)(ppppppiVar53);
                }
              } while (iVar26 < iVar46);
            }
            local_354 = (int *******)((int *******)0x0);
            local_350 = 0.0;
            local_34c[0] = (int ******)((int ******)0x0);
            if (pppppppiVar22 != (int *******)0x0) {
              operator_delete(pppppppiVar22);
            }
            local_250 = (int ******)(ppppppiVar54);
            local_24c = (int ******)(ppppppiVar9);
            FUN_0010c3c4((int *)((int *)&local_354),(undefined4 *)(&local_250));
            local_250 = (int ******)(ppppppiVar14);
            local_24c = (int ******)(ppppppiVar9);
            FUN_0010c3c4((int *)((int *)&local_354),(undefined4 *)(&local_250));
            local_250 = (int ******)(ppppppiVar14);
            local_24c = (int ******)(ppppppiVar58);
            FUN_0010c3c4((int *)((int *)&local_354),(undefined4 *)(&local_250));
            local_250 = (int ******)(ppppppiVar54);
            local_24c = (int ******)(ppppppiVar58);
            FUN_0010c3c4((int *)((int *)&local_354),(undefined4 *)(&local_250));
            fVar60 = FUN_000a2ae0();
            FUN_000ca590(fVar60 / 2000.0 + fVar60 / 2000.0,(int *)((int *)&local_354),(int *)((int *)&local_354),
                         (float *)((float *)0x0),(int)(0),(char)('\0'));
          }
          if (local_14c[0] != (int *******)0x0) {
            operator_delete(local_14c[0]);
          }
        }
      }
      bVar50 = FUN_0004be1c();
      if (bVar50) {
        FUN_0004d808((uint *)((uint *)&local_4c8));
        FUN_0004bec4((uint *)((uint *)&local_4b0));
        FUN_0002c208((int *)((int *)local_14c),(char *)((char *)&local_4c8),(uint *)((uint *)&local_4b0));
        if (local_4b0 != local_4a8) {
          operator_delete(local_4b0);
        }
        if (local_4c8 != local_4c0) {
          operator_delete(local_4c8);
        }
        local_3f0[0] = (undefined1 *)((undefined1 *)0x0);
        FUN_00101b94((undefined4 *)(&local_250),(undefined4 *)(local_3f0));
        pppppiVar59 = (int *****)((int *****)0x0);
        *local_250 = (int *****)(BITCAST(int *****, *param_3));
        if (iVar35 != 0) {
          pppppiVar59 = (int *****)((int *****)0x3f800000);
        }
        local_250[1] = (int *****)(BITCAST(int *****, param_3[1]));
        local_250[2] = (int *****)(pppppiVar59);
        local_250[3] = (int *****)((int *****)local_3d8);
        local_250[4] = (int *****)((int *****)local_3d4);
        FUN_00069ad0((uint *)((uint *)&local_498),(undefined4 *)(local_14c),(char *)(".dyn"));
        FUN_001073d0((byte *)(param_1),(undefined4 *)(&local_498),(int)(1));
        if (local_498 != local_490) {
          operator_delete(local_498);
        }
        FUN_00069ad0((uint *)((uint *)&local_480),(undefined4 *)(local_14c),(char *)(".dseg"));
        FUN_0014dc64((undefined4 *)(&local_480),(int *)(&local_398),(int *)((int *)&local_250));
        if (local_480 != local_478) {
          operator_delete(local_480);
        }
        if (local_250 != (int ******)0x0) {
          operator_delete(local_250);
        }
        if ((int ********)local_14c[0] != local_14c + 2) {
          operator_delete(local_14c[0]);
        }
      }
      FUN_00102b7c((undefined4 *)(&local_354));
      FUN_00102bf8((int *)((int *)&local_354));
      FUN_001020e0((undefined4 *)(&local_354));
      iVar35 = BITCAST(int, local_350) - (int)local_354 >> 3;
      if (0 < iVar35) {
        pppppppiVar22 = (int *******)(local_354);
        pbVar36 = (byte *)(param_1);
        do {
          ppppppiVar9 = (int ******)(*pppppppiVar22);
          pbVar31 = (byte *)(pbVar36 + 8);
          ppppppiVar14 = (int ******)(pppppppiVar22[1]);
          pppppppiVar22 = (int *******)(pppppppiVar22 + 2);
          *(int *******)(pbVar36 + 0x3b8) = (int ******)(ppppppiVar9);
          *(int *******)(pbVar36 + 0x3bc) = (int ******)(ppppppiVar14);
          pbVar36 = (byte *)(pbVar31);
        } while (pbVar31 != param_1 + (BITCAST(int, local_350) - (int)local_354));
      }
      *(int *)(param_1 + 0x3b4) = iVar35;
    }
    FUN_001019b8((uint *)((uint *)&local_420),(char *)("2"));
    FUN_000723e8((int *)(aiStack_3c0),(undefined4 *)(&local_420));
    if (local_420 != &local_418) {
      operator_delete(local_420);
    }
    if (local_354 != (int *******)0x0) {
      operator_delete(local_354);
    }
    if (local_5d4 == 0) goto LAB_0011f05e;
    iVar35 = *(int *)(param_1 + 0x3b4);
    local_4e0 = (undefined4 **)((undefined4 **)0x0);
    local_4dc = (undefined4 *)((undefined4 *)0x0);
    local_4d8[0] = (undefined4 *)((undefined4 *)0x0);
    local_4c8 = (undefined4 *)((undefined4 *)0x0);
    local_4c4 = 0;
    local_4c0[0] = 0;
    local_4b0 = (undefined4 *)((undefined4 *)0x0);
    local_4ac = 0;
    local_4a8[0] = 0;
    local_498 = (undefined4 *)((undefined4 *)0x0);
    local_494 = (undefined4 *)((undefined4 *)0x0);
    local_490[0] = 0;
    if (0 < iVar35) {
      pbVar36 = (byte *)(param_1 + 0x3f0);
      iVar46 = 0;
      do {
        if (local_4dc == local_4d8[0]) {
          FUN_0007a854((int *)((int *)&local_4e0),(undefined4 *)((undefined4 *)(pbVar36 + -0x38)));
          iVar35 = *(int *)(param_1 + 0x3b4);
        }
        else {
          if (local_4dc != (undefined4 *)0x0) {
            HintPreloadData(pbVar36);
            uVar15 = *(undefined4 *)(pbVar36 + -0x34);
            *local_4dc = *(undefined4 *)(pbVar36 + -0x38);
            local_4dc[1] = uVar15;
          }
          local_4dc = (undefined4 *)(local_4dc + 2);
        }
        iVar46 = iVar46 + 1;
        pbVar36 = (byte *)(pbVar36 + 8);
      } while (iVar46 < iVar35);
    }
    FUN_001019b8((uint *)((uint *)local_468),(char *)("3"));
    FUN_000723e8((int *)(aiStack_3c0),(undefined4 *)(local_468));
    if (local_468[0] != auStack_460) {
      operator_delete(local_468[0]);
    }
    FUN_00102b7c((undefined4 *)(&local_4e0));
    FUN_001019b8((uint *)((uint *)&local_450),(char *)("4"));
    FUN_000723e8((int *)(aiStack_3c0),(undefined4 *)(&local_450));
    if (local_450 != (int ******)local_448) {
      operator_delete(local_450);
    }
    FUN_0010cbcc((int)((int)param_1),(int *)((int *)&local_4e0),(int *)((int *)&local_4c8));
    FUN_0011ca90((int)((int)param_1),(int *)((int *)&local_4c8),(float *)(param_3),(float *)((float *)&local_4b0),(int *)((int *)&local_498));
    FUN_00102b7c((undefined4 *)(&local_4b0));
    puVar2 = (undefined4 *)(local_494);
    for (puVar34 = (undefined4 *)(local_498); puVar2 != puVar34; puVar34 = (undefined4 *)(puVar34 + 3)) {
      FUN_00102b7c((undefined4 *)(puVar34));
    }
    FUN_001019b8((uint *)((uint *)&local_438),(char *)("5"));
    FUN_000723e8((int *)(aiStack_3c0),(undefined4 *)(&local_438));
    if (local_438 != local_430) {
      operator_delete(local_438);
    }
    ceres_24f8a8((undefined4 *)(auStack_54c),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                 ,(undefined4)(0x1d87));
    poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_54c)));
    std____ostream_insert_char_std__char_traits_char(poVar5,"calc_dynamic polygon=",0x15);
    poVar5 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar5));
    std____ostream_insert_char_std__char_traits_char(poVar5,",holes=",7);
    std__ostream___M_insert_unsigned_long((ulong)poVar5);
    ceres_24ff84((undefined4 *)(auStack_54c));
    if (0x17 < (uint)(local_4ac - (int)local_4b0)) {
      local_480 = (undefined4 *)((undefined4 *)0x0);
      local_47c = 0;
      local_478[0] = 0;
      fVar60 = FUN_000a2ae0();
      FUN_000ca590(fVar60 / 2000.0,(int *)((int *)&local_4b0),(int *)((int *)&local_480),(float *)((float *)0x0),(int)(0),(char)('\0'));
      FUN_00109e50((int)((int)&local_420),(int)((int)param_1),(int *)((int *)&local_480));
      FUN_001019b8((uint *)((uint *)&local_408),(char *)("6"));
      FUN_000723e8((int *)(aiStack_3c0),(undefined4 *)(&local_408));
      if (local_408 != local_400) {
        operator_delete(local_408);
      }
      FUN_000294b0((pthread_mutex_t *)(__mutex));
      if (*(int *)(param_1 + 0xc) <
          (*(int *)(param_1 + 0x48) - *(int *)(param_1 + 0x44) >> 2) * -0x3f03f03f) {
        local_5d4 = iVar37;
      }
      else {
        pbVar36 = (byte *)(*(byte **)(param_1 + 0x380));
        pbVar31 = (byte *)(*(byte **)(param_1 + 900));
        if (pbVar31 != pbVar36) {
          pbVar39 = (byte *)(pbVar36 + 1);
          pbVar23 = (byte *)(pbVar31 + (1 - (int)pbVar39));
          pbVar16 = (byte *)((byte *)(1U - (int)pbVar39 & 3));
          if (pbVar23 <= pbVar16) {
            pbVar16 = (byte *)(pbVar23);
          }
          if (pbVar23 < (byte *)0x5) {
            pbVar16 = (byte *)(pbVar23);
          }
          if (pbVar16 == (byte *)0x0) {
            pbVar40 = (byte *)(pbVar36);
          }
          else {
            *pbVar36 = *pbVar36 & 0xfe;
            pbVar40 = (byte *)(pbVar39);
            if (pbVar16 != (byte *)0x1) {
              pbVar40 = (byte *)(pbVar36 + 2);
              pbVar36[1] = pbVar36[1] & 0xfe;
              if (pbVar16 != (byte *)0x2) {
                pbVar40 = (byte *)(pbVar36 + 3);
                if (pbVar16 == (byte *)0x4) {
                  pbVar40 = (byte *)(pbVar36 + 4);
                }
                pbVar36[2] = pbVar36[2] & 0xfe;
                if (pbVar16 == (byte *)0x4) {
                  pbVar36[3] = pbVar36[3] & 0xfe;
                }
              }
            }
            if (pbVar23 == pbVar16) goto LAB_0011ea74;
          }
          uVar28 = ((int)pbVar23 - (int)pbVar16) - 4U >> 2;
          iVar37 = (uVar28 + 1) * 4;
          if ((byte *)0x2 < pbVar31 + (-(int)pbVar16 - (int)pbVar39)) {
            puVar32 = (uint *)((uint *)(pbVar36 + (int)pbVar16));
            if (uVar28 - 8 < 0xfffffff6 || uVar28 == 0xfffffffe) {
              puVar24 = (uint *)(puVar32 + 8);
              puVar32 = (uint *)(puVar32 + 8);
              uVar38 = 8;
              while( true ) {
                HintPreloadData(puVar24 + 0x11);
                puVar32[-8] = puVar24[-8] & 0xfefefefe;
                puVar32[-7] = puVar24[-7] & 0xfefefefe;
                puVar32[-6] = puVar24[-6] & 0xfefefefe;
                puVar32[-5] = puVar24[-5] & 0xfefefefe;
                puVar32[-4] = puVar24[-4] & 0xfefefefe;
                puVar32[-3] = puVar24[-3] & 0xfefefefe;
                puVar32[-2] = puVar24[-2] & 0xfefefefe;
                puVar32[-1] = puVar24[-1] & 0xfefefefe;
                if ((uVar28 - 8 & 0xfffffff8) + 0x10 == uVar38 + 8) break;
                puVar24 = (uint *)(puVar24 + 8);
                puVar32 = (uint *)(puVar32 + 8);
                uVar38 = uVar38 + 8;
              }
            }
            else {
              uVar38 = 0;
              puVar24 = (uint *)(puVar32);
            }
            puVar24 = (uint *)(puVar24 + -1);
            do {
              puVar24 = (uint *)(puVar24 + 1);
              uVar38 = uVar38 + 1;
              *puVar32 = *puVar24 & 0xfefefefe;
              puVar32 = (uint *)(puVar32 + 1);
            } while (uVar38 < uVar28 + 1);
            pbVar40 = (byte *)(pbVar40 + iVar37);
            if ((int)pbVar23 - (int)pbVar16 == iVar37) goto LAB_0011ea74;
          }
          *pbVar40 = *pbVar40 & 0xfe;
          if ((pbVar31 != pbVar40 + 1) && (pbVar40[1] = pbVar40[1] & 0xfe, pbVar31 != pbVar40 + 2))
          {
            pbVar40[2] = pbVar40[2] & 0xfe;
          }
        }
LAB_0011ea74:
        FUN_00109e50((int)((int)&local_3d8),(int)((int)param_1),(int *)((int *)&local_4b0));
        for (; local_3cc != (_Rb_tree_node_base *)&local_3d4;
            local_3cc = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_increment(local_3cc))) {
          iVar37 = (int)*(short *)(local_3cc + 0x10) - *(int *)(param_1 + 0x38c);
          iVar35 = (int)*(short *)(local_3cc + 0x12) - *(int *)(param_1 + 0x390);
          if ((-1 < iVar37 && -1 < iVar35) && (iVar37 < *(int *)(param_1 + 0x394))) {
            iVar13 = *(int *)(param_1 + 0x398);
            bVar18 = (byte)iVar37;
            iVar46 = iVar13;
            iVar26 = iVar35;
            if (iVar35 < iVar13) {
              iVar26 = *(int *)(param_1 + 0x394) * iVar35 + iVar37;
              iVar46 = *(int *)(param_1 + 0x380);
              bVar18 = *(byte *)(iVar46 + iVar26) | 1;
            }
            if (iVar35 < iVar13) {
              *(byte *)(iVar46 + iVar26) = bVar18;
            }
          }
        }
        pbVar31 = (byte *)(*(byte **)(param_1 + 900));
        pbVar36 = (byte *)(*(byte **)(param_1 + 0x380));
        while (pbVar16 = (byte *)(pbVar36), pbVar31 != pbVar16) {
          pbVar36 = (byte *)(pbVar16 + 1);
          if ((int)((uint)*pbVar16 << 0x1d) < 0) {
            *pbVar16 = *pbVar16 & 0xfe;
          }
        }
        for (; local_414 != a_Stack_41c;
            local_414 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_increment(local_414))) {
          iVar37 = (int)*(short *)(local_414 + 0x10) - *(int *)(param_1 + 0x38c);
          iVar35 = (int)*(short *)(local_414 + 0x12) - *(int *)(param_1 + 0x390);
          if ((-1 < iVar37 && -1 < iVar35) && (iVar37 < *(int *)(param_1 + 0x394))) {
            iVar13 = *(int *)(param_1 + 0x398);
            bVar18 = (byte)iVar37;
            iVar46 = iVar13;
            iVar26 = iVar35;
            if (iVar35 < iVar13) {
              iVar26 = *(int *)(param_1 + 0x394) * iVar35 + iVar37;
              iVar46 = *(int *)(param_1 + 0x380);
              bVar18 = *(byte *)(iVar46 + iVar26) | 4;
            }
            if (iVar35 < iVar13) {
              *(byte *)(iVar46 + iVar26) = bVar18;
            }
          }
        }
        FUN_001019b8((uint *)((uint *)local_3f0),(char *)("7"));
        FUN_000723e8((int *)(aiStack_3c0),(undefined4 *)(local_3f0));
        if (local_3f0[0] != auStack_3e8) {
          operator_delete(local_3f0[0]);
        }
        FUN_00106128((int)((int)param_1),(int *)((int *)&local_4b0),(undefined4 *)(&local_498),(int *)(param_4));
        FUN_000f30d4();
        pvVar33 = (void *)(*(void **)(param_1 + 0x78));
        if (pvVar33 == *(void **)(param_1 + 0x7c)) {
          FUN_0010b0ec((int *)((int *)(param_1 + 0x74)),(void *)(param_4));
        }
        else {
          pvVar10 = (void *)((void *)0x0);
          if (pvVar33 != (void *)0x0) {
            pvVar10 = (void *)(memcpy(pvVar33,param_4,0x288));
          }
          *(int *)(param_1 + 0x78) = (int)pvVar10 + 0x288;
        }
        local_354 = (int *******)((int *******)(local_4ac - (int)local_4b0 >> 3));
        if (&DAT_00000020 < local_354) {
          local_354 = (int *******)((int *******)&DAT_00000020);
LAB_0011ebec:
          iVar37 = 0;
          pppppppiVar22 = (int *******)((int *******)&local_354);
          do {
            iVar35 = iVar37 * 2;
            iVar37 = iVar37 + 1;
            ppppppiVar9 = (int ******)((int ******)(local_4b0 + iVar35)[1]);
            pppppppiVar22[1] = (int ******)((int ******)local_4b0[iVar35]);
            pppppppiVar22[2] = (int ******)(ppppppiVar9);
            pppppppiVar22 = (int *******)(pppppppiVar22 + 2);
          } while (iVar37 < (int)local_354);
        }
        else if (local_354 != (int *******)0x0) goto LAB_0011ebec;
        FUN_0010b0c4((int *)((int *)(param_1 + 0x44)),(void *)(&local_354));
        local_450 = (int ******)((int ******)0x0);
        local_44c = (int ******)((int ******)0x0);
        local_448[0] = (int ****)((int ****)0x0);
        local_438 = (undefined4 **)((undefined4 **)0x0);
        local_434 = (undefined4 *)((undefined4 *)0x0);
        local_430[0] = (undefined4 *)((undefined4 *)0x0);
        local_408 = (undefined4 **)((undefined4 **)0x0);
        local_404 = (undefined4 *)((undefined4 *)0x0);
        local_400[0] = (undefined4 *)((undefined4 *)0x0);
        ceres_24f8a8((undefined4 *)(auStack_53c),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                     ,(undefined4)(0x1dc8));
        poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_53c)));
        std__operator(poVar5,"dynamic_segment mapOverLap start...");
        ceres_24ff84((undefined4 *)(auStack_53c));
        iVar37 = (*(int *)(param_1 + 0x48) - *(int *)(param_1 + 0x44) >> 2) * -0x3f03f03f;
        iVar35 = *(int *)(param_1 + 0x60) - *(int *)(param_1 + 0x5c);
        iVar46 = *(int *)(param_1 + 0x6c) - *(int *)(param_1 + 0x68) >> 2;
        ceres_24f8a8((undefined4 *)(auStack_534),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                     ,(undefined4)(0x1dcc));
        poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_534)));
        std____ostream_insert_char_std__char_traits_char
                  (poVar5,"dynamic_segment roomNumber = ",0x1d);
        poVar5 = (ostream *)((ostream *)std__ostream__operator(poVar5,iVar37));
        std____ostream_insert_char_std__char_traits_char(poVar5," , colorNumber = ",0x11);
        poVar5 = (ostream *)((ostream *)std__ostream__operator(poVar5,iVar35));
        std____ostream_insert_char_std__char_traits_char(poVar5,", areaNumber = ",0xf);
        std__ostream__operator(poVar5,iVar46);
        ceres_24ff84((undefined4 *)(auStack_534));
        ppppppiVar9 = (int ******)(local_450);
        ppppppiVar14 = (int ******)(local_44c);
        if (0 < iVar37) {
          iVar13 = 0;
          iVar26 = 0;
          do {
            iVar20 = *(int *)(param_1 + 0x44);
            iVar49 = *(int *)(iVar20 + iVar13);
            local_14c[0] = (int *******)((int *******)0x0);
            local_14c[1] = (int *******)((int *******)0x0);
            uVar28 = iVar49 * 8;
            local_144 = (int ******)((int ******)0x0);
            if (uVar28 == 0) {
              local_14c[0] = (int *******)((int *******)0x0);
            }
            else {
              if (0x1fffffff < (uint)((int)uVar28 >> 3)) {
                    /* WARNING: Subroutine does not return */
                std____throw_bad_alloc();
              }
              local_14c[0] = (int *******)(operator_new(uVar28));
            }
            pppppppiVar22 = (int *******)(local_14c[0] + iVar49 * 2);
            local_144 = (int ******)((int ******)pppppppiVar22);
            if ((int)uVar28 >> 3 != 0) {
              memmove(local_14c[0],(void *)(iVar20 + iVar13 + 4),uVar28);
            }
            local_14c[1] = (int *******)(pppppppiVar22);
            FUN_00102b7c((undefined4 *)(local_14c));
            FUN_001098c4((undefined4 *)(&local_450),(int *)((int *)local_14c));
            if (iVar26 < iVar46) {
              if (iVar37 + -1 == iVar26) goto LAB_0011f132;
              puVar34 = (undefined4 *)((undefined4 *)(*(int *)(param_1 + 0x68) + iVar26 * 4));
              if (local_404 == local_400[0]) {
                FUN_000347ac((int *)((int *)&local_408),(undefined4 *)(puVar34));
              }
              else {
                if (local_404 != (undefined4 *)0x0) {
                  *local_404 = *puVar34;
                }
                local_404 = (undefined4 *)(local_404 + 1);
              }
LAB_0011ed26:
              if (iVar35 <= iVar26) goto LAB_0011ede4;
LAB_0011ed2c:
              local_250 = (int ******)((int ******)(int)*(char *)(*(int *)(param_1 + 0x5c) + iVar26));
              FUN_0010b1a0((int *)((int *)&local_438),(undefined4 *)(&local_250));
            }
            else {
              if (iVar37 + -1 == iVar26) {
LAB_0011f132:
                local_250 = (int ******)((int ******)FUN_00107dcc((int *)(param_2),(float *)(param_3),(int *)((int *)local_14c)));
                FUN_0007546c((int *)((int *)&local_408),(undefined4 *)(&local_250));
                goto LAB_0011ed26;
              }
              fVar60 = FUN_00100fb8((int)((int)local_14c[0]),(int)((int)local_14c[1]));
              local_250 = (int ******)(BITCAST(int ******, ((fVar60 / fVar63) / fVar63)));
              FUN_0007546c((int *)((int *)&local_408),(undefined4 *)(&local_250));
              if (iVar26 < iVar35) goto LAB_0011ed2c;
LAB_0011ede4:
              local_250 = (int ******)((int ******)0xffffffff);
              if (local_434 == local_430[0]) {
                FUN_00033a18((int *)((int *)&local_438),(undefined4 *)(&local_250));
              }
              else {
                if (local_434 != (undefined4 *)0x0) {
                  *local_434 = 0xffffffff;
                }
                local_434 = (undefined4 *)(local_434 + 1);
              }
            }
            if (local_14c[0] != (int *******)0x0) {
              operator_delete(local_14c[0]);
            }
            iVar26 = iVar26 + 1;
            iVar13 = iVar13 + 0x104;
            ppppppiVar9 = (int ******)(local_450);
            ppppppiVar14 = (int ******)(local_44c);
          } while (iVar26 != iVar37);
        }
        while (ppppppiVar54 = (int ******)(local_44c), local_44c != ppppppiVar9) {
          local_44c = (int ******)(ppppppiVar14);
          fVar60 = FUN_000a2ae0();
          FUN_000ca590(fVar60 / 2000.0,(int *)((int *)ppppppiVar9),(int *)((int *)ppppppiVar9),(float *)((float *)0x0),(int)(0),(char)('\0'));
          ppppppiVar9 = (int ******)(ppppppiVar9 + 3);
          ppppppiVar14 = (int ******)(local_44c);
          local_44c = (int ******)(ppppppiVar54);
        }
        local_44c = (int ******)(ppppppiVar14);
        ceres_24f8a8((undefined4 *)(auStack_52c),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                     ,(undefined4)(0x1dfb));
        poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_52c)));
        std____ostream_insert_char_std__char_traits_char
                  (poVar5,"dynamic_segment mapOverLayTempRegions = ",0x28);
        poVar5 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar5));
        std____ostream_insert_char_std__char_traits_char(poVar5," , regionsColor = ",0x12);
        poVar5 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar5));
        std____ostream_insert_char_std__char_traits_char(poVar5,", regionsAreas = ",0x11);
        std__ostream___M_insert_unsigned_long((ulong)poVar5);
        ceres_24ff84((undefined4 *)(auStack_52c));
        local_504 = (void *)((void *)0x0);
        uVar28 = (int)local_404 - (int)local_408;
        local_500 = (void *)((void *)0x0);
        local_4fc = 0;
        if ((int)uVar28 >> 2 == 0) {
          iVar37 = 0;
          local_500 = (void *)((void *)0x0);
          uVar38 = uVar28;
        }
        else {
          if (0x3fffffff < (uint)((int)uVar28 >> 2)) {
                    /* WARNING: Subroutine does not return */
            std____throw_bad_alloc();
          }
          local_500 = (void *)(operator_new(uVar28));
          uVar38 = (int)local_404 - (int)local_408;
          iVar37 = (int)uVar38 >> 2;
        }
        local_4fc = uVar28 + (int)local_500;
        local_504 = (void *)(local_500);
        if (iVar37 != 0) {
          local_500 = (void *)(memmove(local_500,local_408,uVar38));
        }
        local_500 = (void *)((void *)((int)local_500 + uVar38));
        FUN_00113fc8((int *)((int *)&local_504),(int *)((int *)&local_450),(int *)((int *)&local_438));
        if (local_504 != (void *)0x0) {
          operator_delete(local_504);
        }
        local_14c[0] = (int *******)((int *******)local_450);
        local_14c[1] = (int *******)((int *******)local_44c);
        local_144 = (int ******)((int ******)local_448[0]);
        local_44c = (int ******)((int ******)0x0);
        local_448[0] = (int ****)((int ****)0x0);
        FUN_00107da0((undefined4 *)(local_14c));
        ceres_24f8a8((undefined4 *)(auStack_524),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                     ,(undefined4)(0x1e04));
        poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_524)));
        std__operator(poVar5,"dynamic_segment mapOverLay finished...");
        ceres_24ff84((undefined4 *)(auStack_524));
        pvVar33 = (void *)(*(void **)(param_1 + 0x5c));
        param_1[0x60] = 0;
        param_1[0x61] = 0;
        param_1[0x62] = 0;
        param_1[99] = 0;
        param_1[0x5c] = 0;
        param_1[0x5d] = 0;
        param_1[0x5e] = 0;
        param_1[0x5f] = 0;
        param_1[100] = 0;
        param_1[0x65] = 0;
        param_1[0x66] = 0;
        param_1[0x67] = 0;
        iVar37 = (int)local_434 - (int)local_438;
        if (pvVar33 != (void *)0x0) {
          operator_delete(pvVar33);
        }
        if (0 < iVar37 >> 2) {
          iVar35 = 0;
          do {
            puVar41 = (undefined1 *)(*(undefined1 **)(param_1 + 0x60));
            local_14c[0] = (int *******)((int *******)
                           CONCAT31(local_14c[0]._1_3_,*(undefined1 *)((int)local_438 + iVar35)));
            if (puVar41 == *(undefined1 **)(param_1 + 100)) {
              FUN_001122d8((int *)((int *)(param_1 + 0x5c)),(undefined1 *)((undefined1 *)local_14c));
            }
            else {
              iVar46 = 0;
              if (puVar41 != (undefined1 *)0x0) {
                *puVar41 = *(undefined1 *)((int)local_438 + iVar35);
                iVar46 = *(int *)(param_1 + 0x60);
              }
              *(int *)(param_1 + 0x60) = iVar46 + 1;
            }
            iVar35 = iVar35 + 4;
          } while (iVar35 != iVar37);
        }
        pvVar33 = (void *)(*(void **)(param_1 + 0x68));
        param_1[0x6c] = 0;
        param_1[0x6d] = 0;
        param_1[0x6e] = 0;
        param_1[0x6f] = 0;
        param_1[0x68] = 0;
        param_1[0x69] = 0;
        param_1[0x6a] = 0;
        param_1[0x6b] = 0;
        param_1[0x70] = 0;
        param_1[0x71] = 0;
        param_1[0x72] = 0;
        param_1[0x73] = 0;
        iVar37 = (int)local_404 - (int)local_408;
        if (pvVar33 != (void *)0x0) {
          operator_delete(pvVar33);
        }
        if (0 < iVar37 >> 2) {
          iVar35 = 0;
          do {
            puVar34 = (undefined4 *)(*(undefined4 **)(param_1 + 0x6c));
            if (puVar34 == *(undefined4 **)(param_1 + 0x70)) {
              FUN_000347ac((int *)((int *)(param_1 + 0x68)),(undefined4 *)((undefined4 *)((int)local_408 + iVar35)));
            }
            else {
              if (puVar34 != (undefined4 *)0x0) {
                *puVar34 = *(undefined4 *)((int)local_408 + iVar35);
              }
              *(undefined4 **)(param_1 + 0x6c) = (undefined4 *)(puVar34 + 1);
            }
            iVar35 = iVar35 + 4;
          } while (iVar35 != iVar37);
        }
        ppuVar3 = (undefined4 **)(local_438);
        local_434 = (undefined4 *)((undefined4 *)0x0);
        local_438 = (undefined4 **)((undefined4 **)0x0);
        local_430[0] = (undefined4 *)((undefined4 *)0x0);
        if (ppuVar3 != (undefined4 **)0x0) {
          operator_delete(ppuVar3);
        }
        ppuVar3 = (undefined4 **)(local_408);
        local_404 = (undefined4 *)((undefined4 *)0x0);
        local_408 = (undefined4 **)((undefined4 **)0x0);
        local_400[0] = (undefined4 *)((undefined4 *)0x0);
        if (ppuVar3 != (undefined4 **)0x0) {
          operator_delete(ppuVar3);
        }
        ceres_24f8a8((undefined4 *)(auStack_51c),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                     ,(undefined4)(0x1e11));
        poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_51c)));
        std__operator(poVar5,"dynamic_segment mapOverLap end...");
        ceres_24ff84((undefined4 *)(auStack_51c));
        local_250 = (int ******)((int ******)(local_47c - (int)local_480 >> 3));
        if (0 < (int)local_250) {
          ppppppiVar14 = (int ******)((int ******)0x0);
          ppppppiVar9 = (int ******)((int ******)&local_250);
          do {
            iVar37 = (int)ppppppiVar14 * 2;
            ppppppiVar14 = (int ******)((int ******)((int)ppppppiVar14 + 1));
            pppppiVar59 = (int *****)((int *****)(local_480 + iVar37)[1]);
            ppppppiVar9[1] = (int *****)((int *****)local_480[iVar37]);
            ppppppiVar9[2] = (int *****)(pppppiVar59);
            ppppppiVar9 = (int ******)(ppppppiVar9 + 2);
          } while (ppppppiVar14 != local_250);
        }
        FUN_0010b0c4((int *)((int *)(param_1 + 0x50)),(void *)(&local_250));
        pppppppiVar22 = (int *******)(local_354);
        local_14c[0] = (int *******)((int *******)0x1);
        local_14c[1] = (int *******)((int *******)0x1);
        local_144 = (int ******)((int ******)0x1);
        if ((int)local_354 < 1) {
LAB_0011ef48:
          if (local_144 != (int ******)0x0 || local_14c[1] != (int *******)0x0) {
            *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xc);
          }
        }
        else {
          puVar41 = (undefined1 *)(auStack_32c);
          pppppppiVar30 = (int *******)((int *******)0x1);
          do {
            lVar66 = __aeabi_idivmod((int)pppppppiVar30,(int)pppppppiVar22);
            iVar37 = (int)((ulonglong)lVar66 >> 0x20);
            HintPreloadData(puVar41);
            lVar66 = __aeabi_idivmod((int)pppppppiVar30 + 1,(int)pppppppiVar22);
            iVar35 = (int)((ulonglong)lVar66 >> 0x20);
            fVar60 = ((&local_350)[iVar35 * 2] - (&local_350)[iVar37 * 2]) *
                     (*(float *)(puVar41 + -0x20) - BITCAST(float, local_34c[iVar37 * 2])) -
                     (*(float *)(puVar41 + -0x24) - (&local_350)[iVar37 * 2]) *
                     (BITCAST(float, local_34c[iVar35 * 2]) - BITCAST(float, local_34c[iVar37 * 2]));
            if (1e-08 < fVar60) {
              iVar37 = 1;
            }
            else if (fVar60 < -1e-08) {
              iVar37 = 2;
            }
            else {
              iVar37 = 0;
            }
            local_14c[iVar37] = (int *******)((int *******)0x0);
            if (pppppppiVar22 == pppppppiVar30) goto LAB_0011ef48;
            puVar41 = (undefined1 *)(puVar41 + 8);
            pppppppiVar30 = (int *******)((int *******)((int)pppppppiVar30 + 1));
          } while (local_144 != (int ******)0x0 || local_14c[1] != (int *******)0x0);
        }
        ceres_24f8a8((undefined4 *)(auStack_514),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                     ,(undefined4)(0x1e23));
        poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_514)));
        std____ostream_insert_char_std__char_traits_char(poVar5,"room showing, good=",0x13);
        poVar5 = (ostream *)(std__ostream___M_insert_bool(SUB41(poVar5,0)));
        std____ostream_insert_char_std__char_traits_char(poVar5,",id=",4);
        std__ostream__operator(poVar5,*(int *)(param_1 + 0x10));
        ceres_24ff84((undefined4 *)(auStack_514));
        local_14c[1] = (int *******)((int *******)0x0);
        local_144 = (int ******)((int ******)local_354);
        local_14c[0] = (int *******)(*(int ********)(param_1 + 0xc));
        if (0 < (int)local_354) {
          memcpy(auStack_140,&local_350,(int)local_354 << 3);
        }
        FUN_000f30d4();
        if (local_408 != (undefined4 **)0x0) {
          operator_delete(local_408);
        }
        if (local_438 != (undefined4 **)0x0) {
          operator_delete(local_438);
        }
        FUN_00107da0((undefined4 *)(&local_450));
        FUN_0002fc74((undefined4)(&local_3d8),(void *)(local_3d0));
      }
      local_580 = (int ******)((int ******)&local_3d8);
      pthread_mutex_unlock(__mutex);
      FUN_001019b8((uint *)((uint *)local_580),(char *)("8"));
      FUN_000723e8((int *)(aiStack_3c0),(undefined4 *)(local_580));
      if (local_3d8 != &local_3d0) {
        operator_delete(local_3d8);
      }
      param_1[0x14] = 0;
      FUN_0002fc74((undefined4)(&local_420),(void *)(local_418));
      if (local_480 != (undefined4 *)0x0) {
        operator_delete(local_480);
      }
      FUN_00107da0((undefined4 *)(&local_498));
      if (local_4b0 != (undefined4 *)0x0) {
        operator_delete(local_4b0);
      }
      if (local_4c8 != (undefined4 *)0x0) {
        operator_delete(local_4c8);
      }
      iVar37 = local_5d4;
      if (local_4e0 != (undefined4 **)0x0) {
        operator_delete(local_4e0);
      }
      goto LAB_0011f05e;
    }
    ceres_24f8a8((undefined4 *)(auStack_544),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                 ,(undefined4)(0x1d8a));
    poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_544)));
    std__operator(poVar5," empty polygon");
    ceres_24ff84((undefined4 *)(auStack_544));
    FUN_0010b908((int)((int)param_1));
    FUN_00107da0((undefined4 *)(&local_498));
    if (local_4b0 != (undefined4 *)0x0) {
      operator_delete(local_4b0);
    }
    if (local_4c8 != (undefined4 *)0x0) {
      operator_delete(local_4c8);
    }
    local_5d4 = iVar37;
    if (local_4e0 != (undefined4 **)0x0) {
      operator_delete(local_4e0);
    }
  }
  FUN_0002aa44((undefined4 *)(&local_398));
  FUN_00063450((undefined4 *)(aiStack_3c0));
LAB_0011dd0e:
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x4e8));
  return local_5d4;
}

