
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void RoomSegmentWaterShed_vf03(undefined4 param_1,int *param_2,int *param_3,int param_4)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float fVar7;
  byte bVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  void *pvVar12;
  int *piVar13;
  int iVar14;
  ostream *poVar15;
  int extraout_r0;
  int extraout_r0_00;
  int extraout_r0_01;
  undefined4 ******ppppppuVar16;
  undefined1 uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  undefined4 *puVar21;
  int iVar22;
  undefined4 *puVar23;
  int iVar24;
  int **ppiVar25;
  undefined1 *puVar26;
  undefined4 *puVar27;
  undefined1 **ppuVar28;
  double *pdVar29;
  undefined4 extraout_r2;
  int iVar30;
  int *piVar31;
  undefined4 ******ppppppuVar32;
  void **ppvVar33;
  int iVar34;
  undefined4 uVar35;
  undefined1 **ppuVar36;
  float *pfVar37;
  undefined4 extraout_r3;
  int *piVar38;
  undefined4 *puVar39;
  float *pfVar40;
  int iVar41;
  uint uVar42;
  undefined4 *puVar43;
  int iVar44;
  int *piVar45;
  void **ppvVar46;
  int *piVar47;
  undefined1 *puVar48;
  undefined4 *puVar49;
  undefined1 **ppuVar50;
  undefined4 *puVar51;
  int *piVar52;
  int iVar53;
  uint uVar54;
  int iVar55;
  bool bVar56;
  uint in_fpscr;
  undefined4 uVar57;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined4 extraout_s1_05;
  undefined8 extraout_d0_02;
  undefined8 extraout_d0_03;
  undefined8 extraout_d0_04;
  undefined8 extraout_d0_05;
  undefined8 extraout_d0_06;
  undefined8 extraout_d0_07;
  undefined8 extraout_d0_08;
  undefined8 extraout_d0_09;
  undefined8 extraout_d0_10;
  undefined8 extraout_d0_11;
  undefined8 extraout_d0_12;
  undefined8 extraout_d0_13;
  undefined8 extraout_d0_14;
  undefined8 extraout_d0_15;
  undefined8 uVar58;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined8 extraout_d1;
  undefined8 extraout_d1_00;
  undefined8 extraout_d1_01;
  undefined8 extraout_d1_02;
  undefined8 extraout_d1_03;
  undefined8 extraout_d1_04;
  undefined8 extraout_d1_05;
  undefined8 extraout_d1_06;
  undefined8 extraout_d1_07;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined4 extraout_s5_02;
  undefined4 extraout_s5_03;
  undefined4 extraout_s5_04;
  undefined4 extraout_s5_05;
  undefined4 extraout_s5_06;
  undefined4 extraout_s5_07;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined4 extraout_s6_03;
  undefined4 extraout_s6_04;
  undefined4 extraout_s6_05;
  undefined4 extraout_s6_06;
  undefined4 extraout_s6_07;
  undefined4 extraout_s7;
  undefined4 extraout_s7_00;
  undefined4 extraout_s7_01;
  undefined4 extraout_s7_02;
  undefined4 extraout_s7_03;
  undefined4 extraout_s7_04;
  undefined4 extraout_s7_05;
  undefined4 extraout_s7_06;
  undefined4 extraout_s7_07;
  float fVar59;
  float fVar60;
  float fVar61;
  float extraout_s15;
  float fVar62;
  float fVar63;
  float unaff_s20;
  float fVar64;
  int local_824;
  undefined1 **local_7fc;
  undefined4 ******local_7f0;
  undefined4 auStack_7c0 [2];
  uint local_7b8;
  uint local_7b4;
  int local_7b0;
  void *local_7ac;
  int local_7a8;
  void *local_7a4;
  int local_7a0;
  void *local_79c;
  int local_798;
  void *local_794;
  int *local_790;
  int *local_78c;
  int *local_788;
  float *local_784;
  float *local_780;
  float *local_77c;
  undefined4 *local_778;
  undefined4 *local_774;
  undefined4 *local_770;
  undefined4 ******local_76c;
  undefined4 ******local_768;
  undefined4 ******local_764;
  void *local_760;
  undefined4 local_75c;
  undefined4 local_758;
  int local_754;
  int local_750;
  undefined4 local_74c;
  void *local_748;
  undefined4 local_744;
  undefined4 local_740;
  int local_73c;
  undefined4 uStack_738;
  int *piStack_734;
  int local_730;
  undefined4 local_72c;
  int *local_728;
  int local_724;
  int local_720;
  int local_71c;
  void *local_718;
  double *local_714;
  double *local_710;
  void *local_70c;
  double *local_708;
  double *local_704;
  undefined4 *local_700;
  undefined4 *local_6fc;
  undefined4 *local_6f8;
  int local_6f4;
  undefined4 uStack_6f0;
  int *local_6ec;
  int local_6e8;
  undefined4 local_6e4;
  int *local_6e0;
  int local_6dc;
  int local_6d8;
  int local_6d4;
  void *local_6d0;
  double *local_6cc;
  double *local_6c8;
  void *local_6c4;
  double *local_6c0;
  double *local_6bc;
  undefined1 **local_6b8;
  undefined1 **local_6b4;
  int *local_6b0;
  undefined4 local_6ac;
  undefined4 local_6a8;
  undefined1 **local_6a4;
  undefined1 **local_6a0;
  int *local_69c;
  undefined4 local_698;
  undefined4 local_694;
  undefined1 **local_690;
  undefined1 **local_68c;
  int *local_688;
  undefined4 local_684;
  undefined4 local_680;
  undefined1 **local_67c;
  undefined1 **local_678;
  int *local_674;
  undefined4 local_670;
  undefined4 local_66c;
  undefined4 ******local_668;
  undefined4 local_664;
  int local_660;
  int local_65c;
  int local_658;
  undefined4 local_654;
  int local_650;
  int local_64c;
  int local_648;
  undefined4 local_644;
  int *local_640;
  int *local_63c;
  int local_638;
  undefined4 local_634;
  undefined4 ******local_630 [2];
  int local_628;
  int local_624;
  int local_620;
  undefined4 *local_608;
  int *local_604;
  undefined4 ******local_5f8;
  int local_5f4;
  int *local_5f0;
  undefined4 local_5ec;
  undefined4 local_5e8;
  int *local_5e4;
  undefined4 local_5e0;
  undefined4 local_5dc;
  undefined4 local_5d8;
  undefined4 local_5d4;
  uint *local_5d0;
  undefined4 *local_5cc;
  undefined4 ******local_5c0;
  int local_5bc;
  int *local_5b8;
  undefined4 local_5b4;
  undefined4 local_5b0;
  int *local_5ac;
  undefined4 local_5a8;
  undefined4 local_5a4;
  undefined4 local_5a0;
  undefined4 local_59c;
  int **local_598;
  undefined4 *local_594;
  undefined4 local_590;
  undefined4 local_58c;
  undefined4 ******local_588;
  int local_584;
  int *local_580;
  undefined4 local_57c;
  undefined4 local_578;
  int *local_574;
  undefined4 local_570;
  undefined4 local_56c;
  undefined4 local_568;
  undefined4 local_564;
  int **local_560;
  undefined4 *local_55c;
  undefined4 local_558;
  undefined4 local_554;
  undefined4 local_550;
  int local_54c;
  undefined4 local_548;
  undefined4 local_544;
  undefined4 local_540;
  int *local_53c;
  undefined4 local_538;
  undefined4 local_534;
  undefined4 local_530;
  undefined4 local_52c;
  undefined4 *local_528;
  undefined4 *local_524;
  undefined4 local_520;
  undefined4 local_51c;
  undefined4 ******local_518;
  int local_514;
  undefined4 local_510;
  undefined4 local_50c;
  undefined4 local_508;
  int *local_504;
  undefined4 local_500;
  undefined4 local_4fc;
  undefined4 local_4f8;
  undefined4 local_4f4;
  undefined4 *local_4f0;
  undefined4 *local_4ec;
  undefined4 local_4e8;
  undefined4 local_4e4;
  undefined4 local_4e0;
  undefined4 local_4dc;
  undefined4 local_4d8;
  undefined4 local_4d4;
  undefined4 local_4d0;
  undefined4 local_4cc;
  undefined4 local_4c8;
  undefined4 local_4c4;
  undefined4 local_4c0;
  undefined4 local_4bc;
  undefined4 *local_4b8;
  undefined4 *local_4b4;
  undefined4 local_4b0;
  undefined4 local_4ac;
  float local_4a8;
  undefined4 local_4a4;
  undefined4 local_4a0;
  undefined4 local_49c;
  undefined4 local_498;
  undefined4 local_494;
  undefined4 local_490;
  undefined4 local_48c;
  undefined4 local_488;
  undefined4 local_484;
  undefined4 *local_480;
  undefined4 *local_47c;
  undefined4 local_478;
  undefined4 local_474;
  undefined4 local_470;
  undefined4 local_46c;
  undefined4 local_468;
  undefined4 local_464;
  undefined4 local_460;
  undefined4 local_45c;
  undefined4 local_458;
  undefined4 local_454;
  undefined4 local_450;
  undefined4 local_44c;
  undefined4 *local_448;
  undefined4 *local_444;
  undefined4 local_440;
  undefined4 local_43c;
  undefined1 **local_438;
  undefined4 local_434;
  undefined1 ***local_430;
  undefined4 local_42c;
  undefined4 local_428;
  undefined4 local_400;
  undefined4 local_3fc;
  undefined4 local_3f8;
  undefined4 local_3f4;
  undefined4 local_3f0;
  undefined4 local_3ec;
  undefined4 local_3e8;
  undefined4 local_3e4;
  undefined4 local_3e0;
  undefined4 local_3dc;
  undefined4 *local_3d8;
  undefined4 *local_3d4;
  undefined4 local_3d0;
  undefined4 local_3cc;
  undefined8 local_3c8;
  ulonglong local_3c0;
  ulonglong local_3b8;
  undefined8 local_3b0;
  undefined4 ******local_2e8;
  undefined4 local_2e4;
  int *local_2e0;
  int local_2dc;
  undefined4 local_2d8;
  undefined4 local_2d4;
  undefined4 local_2d0;
  int *local_2cc;
  undefined4 local_2c8;
  undefined4 local_2c4;
  int **local_2c0;
  int *local_2bc;
  int local_2b8;
  undefined1 *local_2b4;
  undefined1 auStack_2b0 [8];
  undefined1 auStack_2a8 [4];
  int local_2a4;
  undefined4 local_298;
  int *local_294;
  undefined4 local_290;
  undefined4 local_28c;
  undefined4 local_288;
  int local_280;
  undefined1 *local_27c;
  undefined1 auStack_278 [8];
  undefined1 auStack_270 [4];
  int local_26c;
  undefined4 local_260;
  int *local_25c;
  undefined4 local_258;
  undefined4 local_254;
  undefined4 local_250;
  int local_248;
  undefined1 *local_244;
  undefined1 auStack_240 [56];
  undefined8 local_208;
  undefined8 local_200;
  undefined8 local_1f8;
  undefined8 local_1f0;
  undefined4 local_1e8;
  undefined4 local_1e4;
  undefined8 *local_1e0;
  undefined4 *local_1dc;
  undefined4 local_1d8;
  undefined4 local_1d4;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined4 local_108;
  undefined4 local_104;
  undefined8 *local_100;
  undefined4 *local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  
  iVar18 = param_2[0xd];
  iVar19 = param_2[0xe];
  local_664 = 2;
  local_658 = *param_2;
  local_64c = iVar18 * iVar19 + local_658;
  local_640 = (int *)(&local_660);
  local_63c = (int *)(&local_638);
  local_634 = 1;
  local_668 = (undefined4 ******)((undefined4 ******)0x42ff4000);
  local_654 = 0;
  local_644 = 0;
  local_660 = iVar19;
  local_65c = iVar18;
  local_650 = local_658;
  local_648 = local_64c;
  local_638 = iVar18;
  FUN_000ad5cc((undefined4 *)(local_630),(undefined4 *******)(&local_668));
  if (0 < local_628) {
    iVar41 = 0;
    do {
      if (0 < local_624) {
        iVar22 = 0;
        do {
          iVar30 = *local_604 * iVar41 + iVar22;
          iVar22 = iVar22 + 1;
          uVar17 = 0xff;
          if (*(byte *)(local_620 + iVar30) < 0x83) {
            uVar17 = 0;
          }
          *(undefined1 *)(local_620 + iVar30) = uVar17;
        } while (iVar22 < local_624);
      }
      iVar41 = iVar41 + 1;
    } while (iVar41 < local_628);
  }
  iVar41 = iVar18;
  if (10 < iVar18) {
    iVar41 = iVar19;
  }
  if (iVar41 < 0xb) goto LAB_0013c738;
  local_790 = (int *)((int *)0x0);
  local_78c = (int *)((int *)0x0);
  local_788 = (int *)((int *)0x0);
  FUN_000ad5cc((undefined4 *)(&local_5f8),(undefined4 *******)(local_630));
  local_5b8 = (int *)(local_5f0);
  local_5c0 = (undefined4 ******)(local_5f8);
  local_598 = (int **)(&local_5b8);
  local_5b4 = local_5ec;
  local_5b0 = local_5e8;
  local_5a8 = local_5e0;
  local_5a4 = local_5dc;
  local_5a0 = local_5d8;
  local_59c = local_5d4;
  local_594 = (undefined4 *)(&local_590);
  local_5ac = (int *)(local_5e4);
  local_5bc = local_5f4;
  local_58c = 0;
  local_590 = 0;
  if (local_5e4 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_5e4);
      bVar56 = (bool)hasExclusiveAccess(local_5e4);
    } while (!bVar56);
    *local_5e4 = *local_5e4 + 1;
    DataMemoryBarrier(0x1b);
  }
  if (local_5f4 < 3) {
    local_590 = *local_5cc;
    local_58c = local_5cc[1];
  }
  else {
    local_5bc = 0;
    opencv_288510((int)((int)&local_5c0),(int)((int)&local_5f8));
  }
  FUN_00135f78((undefined4 *******)(&local_5c0),(int *)((int *)&local_790),(int)(0));
  FUN_00050150((int)((int)&local_5c0));
  fVar63 = BITCAST(float, param_2[0xf]);
  bVar56 = fVar63 == 0.0;
  in_fpscr = in_fpscr & 0xfffffff;
  if (bVar56) {
    fVar64 = 27600.0;
    fVar62 = extraout_s15;
  }
  else {
    fVar64 = 1.5;
    fVar62 = 46.0 / fVar63;
  }
  if (bVar56) {
    unaff_s20 = 18400.0;
    fVar63 = 0.05;
  }
  iVar41 = ((int)local_78c - (int)local_790 >> 2) * -0x55555555;
  if (!bVar56) {
    unaff_s20 = fVar62 / fVar63;
    fVar64 = unaff_s20 * fVar64;
  }
  if (iVar41 == 1) {
    local_5bc = -0x7ffcfff4;
    local_5b4 = 0;
    local_5c0 = (undefined4 ******)((undefined4 ******)&PTR_FUN_0028c4bc_1_00465190);
    local_5b0 = 0;
    local_5b8 = (int *)(local_790);
    uVar57 = opencv_35c1c8((undefined4 *)(&local_5c0),(undefined4)(0));
    bVar56 = BITCAST(double, CONCAT44(extraout_s1_07,uVar57)) < (double)unaff_s20;
    in_fpscr = in_fpscr & 0xfffffff;
    if (local_78c != local_790) {
      iVar41 = ((int)local_78c - (int)local_790 >> 2) * -0x55555555;
      goto LAB_0013c382;
    }
    piVar13 = (int *)(local_790);
LAB_0013c45a:
    piVar45 = (int *)(local_790);
    if (bVar56) {
LAB_0013c462:
      piVar45 = (int *)(local_790);
      fVar62 = 0.05;
    }
    else {
LAB_0013d960:
      fVar62 = 2.0;
      if (param_4 != 0) {
        fVar62 = 0.4;
      }
    }
  }
  else {
    piVar45 = (int *)(local_78c);
    piVar13 = (int *)(local_78c);
    if (local_790 == local_78c) goto LAB_0013d960;
    bVar56 = false;
LAB_0013c382:
    piVar45 = (int *)(local_78c);
    piVar31 = (int *)(local_790);
    if (0 < iVar41 >> 2) {
      piVar31 = (int *)(local_790 + (iVar41 >> 2) * 0xc);
      piVar47 = (int *)(local_790);
      do {
        local_6ac = 0;
        local_6a8 = 0;
        local_6b8 = (undefined1 **)(&PTR_FUN_0028c4bc_1_00465190);
        local_6b4 = (undefined1 **)((undefined1 **)0x8003000c);
        local_6b0 = (int *)(piVar47);
        uVar57 = opencv_35c1c8((undefined4 *)(&local_6b8),(undefined4)(0));
        in_fpscr = in_fpscr & 0xfffffff;
        piVar13 = (int *)(local_78c);
        piVar38 = (int *)(piVar47);
        if (200.0 <= BITCAST(double, CONCAT44(extraout_s1_02,uVar57))) goto joined_r0x0013c458;
        local_698 = 0;
        local_694 = 0;
        local_6a0 = (undefined1 **)((undefined1 **)0x8003000c);
        local_6a4 = (undefined1 **)(&PTR_FUN_0028c4bc_1_00465190);
        local_69c = (int *)(piVar47 + 3);
        uVar57 = opencv_35c1c8((undefined4 *)(&local_6a4),(undefined4)(0));
        in_fpscr = in_fpscr & 0xfffffff;
        piVar13 = (int *)(local_78c);
        piVar38 = (int *)(piVar47 + 3);
        if (200.0 <= BITCAST(double, CONCAT44(extraout_s1,uVar57))) goto joined_r0x0013c458;
        local_684 = 0;
        local_680 = 0;
        local_68c = (undefined1 **)((undefined1 **)0x8003000c);
        local_690 = (undefined1 **)(&PTR_FUN_0028c4bc_1_00465190);
        local_688 = (int *)(piVar47 + 6);
        uVar57 = opencv_35c1c8((undefined4 *)(&local_690),(undefined4)(0));
        in_fpscr = in_fpscr & 0xfffffff;
        piVar13 = (int *)(local_78c);
        piVar38 = (int *)(piVar47 + 6);
        if (200.0 <= BITCAST(double, CONCAT44(extraout_s1_00,uVar57))) goto joined_r0x0013c458;
        local_670 = 0;
        local_66c = 0;
        local_678 = (undefined1 **)((undefined1 **)0x8003000c);
        local_67c = (undefined1 **)(&PTR_FUN_0028c4bc_1_00465190);
        local_674 = (int *)(piVar47 + 9);
        uVar57 = opencv_35c1c8((undefined4 *)(&local_67c),(undefined4)(0));
        in_fpscr = in_fpscr & 0xfffffff;
        piVar13 = (int *)(local_78c);
        piVar38 = (int *)(piVar47 + 9);
        if (200.0 <= BITCAST(double, CONCAT44(extraout_s1_01,uVar57))) goto joined_r0x0013c458;
        piVar47 = (int *)(piVar47 + 0xc);
      } while (piVar31 != piVar47);
      iVar41 = ((int)piVar45 - (int)piVar31 >> 2) * -0x55555555;
    }
    if (iVar41 == 2) {
LAB_0013d984:
      FUN_00132520((undefined4)(piVar31));
      piVar13 = (int *)(local_78c);
      piVar38 = (int *)(piVar31);
      if (extraout_r0_00 != 0) {
        piVar31 = (int *)(piVar31 + 3);
LAB_0013d992:
        FUN_00132520((undefined4)(piVar31));
        piVar13 = (int *)(local_78c);
        piVar38 = (int *)(piVar31);
        if (extraout_r0_01 != 0) goto LAB_0013d952;
      }
joined_r0x0013c458:
      local_78c = (int *)(piVar13);
      if (piVar45 != piVar38) goto LAB_0013c45a;
      goto LAB_0013c462;
    }
    if (iVar41 == 3) {
      FUN_00132520((undefined4)(piVar31));
      piVar13 = (int *)(local_78c);
      piVar38 = (int *)(piVar31);
      if (extraout_r0 != 0) {
        piVar31 = (int *)(piVar31 + 3);
        goto LAB_0013d984;
      }
      goto joined_r0x0013c458;
    }
    if (iVar41 == 1) goto LAB_0013d992;
LAB_0013d952:
    piVar45 = (int *)(local_790);
    piVar13 = (int *)(local_78c);
    fVar62 = 0.05;
  }
  local_784 = (float *)((float *)0x0);
  local_780 = (float *)((float *)0x0);
  local_77c = (float *)((float *)0x0);
  if (piVar13 != piVar45) {
    do {
      local_6b8 = (undefined1 **)((undefined1 **)0x0);
      uVar42 = piVar45[1] - *piVar45;
      local_6b4 = (undefined1 **)((undefined1 **)0x0);
      local_6b0 = (int *)((int *)0x0);
      if ((int)uVar42 >> 3 == 0) {
        local_6b8 = (undefined1 **)((undefined1 **)0x0);
        piVar31 = (int *)(piVar45);
      }
      else {
        if (0x1fffffff < (uint)((int)uVar42 >> 3)) {
                    /* WARNING: Subroutine does not return */
          std____throw_bad_alloc();
        }
        local_6b8 = (undefined1 **)(operator_new(uVar42));
        piVar31 = (int *)(local_790);
        piVar13 = (int *)(local_78c);
      }
      local_6b0 = (int *)((int *)(uVar42 + (int)local_6b8));
      puVar23 = (undefined4 *)((undefined4 *)*piVar45);
      puVar43 = (undefined4 *)((undefined4 *)piVar45[1]);
      local_6b4 = (undefined1 **)(local_6b8);
      if (puVar23 != puVar43) {
        puVar39 = (undefined4 *)(puVar23);
        ppuVar28 = (undefined1 **)(local_6b8);
        do {
          if (ppuVar28 != (undefined1 **)0x0) {
            *ppuVar28 = (undefined1 *)((undefined1 *)*puVar39);
            ppuVar28[1] = (undefined1 *)((undefined1 *)puVar39[1]);
          }
          puVar39 = (undefined4 *)(puVar39 + 2);
          ppuVar28 = (undefined1 **)(ppuVar28 + 2);
        } while (puVar43 != puVar39);
        local_6b4 = (undefined1 **)((undefined1 **)
                    ((int)local_6b8 + ((int)puVar43 - (int)(puVar23 + 2) & 0xfffffff8U) + 8));
      }
      piVar31 = (int *)(piVar31 + 3);
      if (piVar31 != piVar13) {
        iVar41 = ((int)piVar13 - (int)piVar31 >> 2) * -0x55555555;
        if (0 < iVar41) {
          do {
            iVar22 = *piVar31;
            pvVar12 = (void *)((void *)piVar31[-3]);
            *piVar31 = 0;
            piVar31[-3] = iVar22;
            piVar31[-2] = piVar31[1];
            piVar31[1] = 0;
            piVar31[-1] = piVar31[2];
            piVar31[2] = 0;
            if (pvVar12 != (void *)0x0) {
              operator_delete(pvVar12);
            }
            iVar41 = iVar41 + -1;
            piVar31 = (int *)(piVar31 + 3);
          } while (iVar41 != 0);
          piVar13 = (int *)(local_78c);
        }
      }
      local_78c = (int *)(piVar13 + -3);
      if ((void *)piVar13[-3] != (void *)0x0) {
        operator_delete((void *)piVar13[-3]);
      }
      uVar54 = (int)local_78c - (int)local_790;
      uVar42 = ((int)uVar54 >> 2) * -0x55555555;
      piVar13 = (int *)((int *)0x0);
      if (uVar42 != 0) {
        if (0x15555555 < uVar42) {
                    /* WARNING: Subroutine does not return */
          std____throw_bad_alloc();
        }
        piVar13 = (int *)(operator_new(uVar54));
      }
      piVar45 = (int *)(local_78c);
      if (local_790 == local_78c) {
        piVar31 = (int *)(local_78c);
        local_790 = (int *)(piVar13);
        local_78c = (int *)(piVar13);
        local_788 = (int *)((int *)(uVar54 + (int)piVar13));
      }
      else {
        piVar52 = (int *)(piVar13);
        piVar47 = (int *)(piVar13);
        piVar38 = (int *)(local_790);
        while( true ) {
          if (piVar52 != (int *)0x0) {
            iVar22 = piVar38[1];
            iVar41 = *piVar38;
            *piVar47 = 0;
            piVar47[1] = 0;
            uVar42 = iVar22 - iVar41;
            piVar47[2] = 0;
            puVar23 = (undefined4 *)((undefined4 *)0x0);
            if ((int)uVar42 >> 3 != 0) {
              if (0x1fffffff < (uint)((int)uVar42 >> 3)) {
                    /* WARNING: Subroutine does not return */
                std____throw_bad_alloc();
              }
              puVar23 = (undefined4 *)(operator_new(uVar42));
            }
            *piVar47 = (int)puVar23;
            piVar47[2] = uVar42 + (int)puVar23;
            piVar47[1] = (int)puVar23;
            puVar43 = (undefined4 *)((undefined4 *)*piVar38);
            puVar39 = (undefined4 *)((undefined4 *)piVar38[1]);
            if (puVar43 != puVar39) {
              puVar51 = (undefined4 *)(puVar23);
              puVar49 = (undefined4 *)(puVar43);
              do {
                if (puVar51 != (undefined4 *)0x0) {
                  *puVar51 = *puVar49;
                  puVar51[1] = puVar49[1];
                }
                puVar49 = (undefined4 *)(puVar49 + 2);
                puVar51 = (undefined4 *)(puVar51 + 2);
              } while (puVar39 != puVar49);
              puVar23 = (undefined4 *)((undefined4 *)
                        ((int)puVar23 + ((int)puVar39 - (int)(puVar43 + 2) & 0xfffffff8U) + 8));
            }
            piVar47[1] = (int)puVar23;
          }
          piVar10 = (int *)(local_78c);
          piVar31 = (int *)(local_790);
          piVar52 = (int *)(piVar52 + 3);
          piVar11 = (int *)((int *)(uVar54 + (int)piVar13));
          piVar9 = (int *)(local_790);
          if (piVar45 == piVar38 + 3) break;
          piVar47 = (int *)(piVar47 + 3);
          piVar38 = (int *)(piVar38 + 3);
        }
        while( true ) {
          local_790 = (int *)(piVar13);
          local_78c = (int *)(piVar52);
          local_788 = (int *)(piVar11);
          if (piVar9 == piVar10) break;
          if ((void *)*piVar9 != (void *)0x0) {
            operator_delete((void *)*piVar9);
          }
          piVar11 = (int *)(local_788);
          piVar52 = (int *)(local_78c);
          piVar13 = (int *)(local_790);
          piVar9 = (int *)(piVar9 + 3);
        }
      }
      if (piVar31 != (int *)0x0) {
        operator_delete(piVar31);
      }
      local_120 = BITCAST(double, ZEXT48(&local_6b8));
      local_128 = -4.17226814696444e-309;
      local_118 = local_118 & 0xffffffff00000000;
      uVar57 = opencv_35c1c8((undefined4 *)((undefined4 *)&local_128),(undefined4)(0));
      local_6c4 = (void *)(BITCAST(void *, (float)BITCAST(double, CONCAT44(extraout_s1_04,uVar57))));
      in_fpscr = in_fpscr & 0xfffffff;
      if (unaff_s20 <= BITCAST(float, local_6c4)) {
        ceres_24f8a8((undefined4 *)(auStack_7c0),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_full_segmentation_factory.cpp")
                     ,(undefined4)(0xbf6));
        poVar15 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_7c0)));
        std____ostream_insert_char_std__char_traits_char(poVar15," re-calc, area=",0xf);
        std__ostream___M_insert_double((double)BITCAST(float, local_6c4));
        ceres_24ff84((undefined4 *)(auStack_7c0));
        local_6a4 = (undefined1 **)((undefined1 **)0x0);
        local_6a0 = (undefined1 **)((undefined1 **)0x0);
        local_69c = (int *)((int *)0x0);
        FUN_000542d8((undefined4 *)(&local_6a4),(undefined4 *)(&local_6b8));
        opencv_2a357c((undefined4 *)((undefined4 *)&local_3c8),(undefined4)(iVar19),(undefined4)(iVar18),(undefined4)(0));
        local_3d4 = (undefined4 *)(&local_3d0);
        local_400 = 0x42ff0000;
        local_3d8 = (undefined4 *)(&local_3f8);
        local_3cc = 0;
        local_3d0 = 0;
        local_3f4 = 0;
        local_3f8 = 0;
        local_3fc = 0;
        local_3e0 = 0;
        local_3e4 = 0;
        local_3e8 = 0;
        local_3f0 = 0;
        local_3ec = 0;
        local_3dc = 0;
        (**(code **)((int)*(undefined1 **)local_3c8 + 0xc))
                  ((undefined1 **)local_3c8,&local_3c8,&local_400,0xffffffff);
        FUN_00069330((int)((int)&local_3c8));
        opencv_2829f4((undefined4 *)(&local_2e8),(undefined4)(&local_400));
        local_120 = 0.0;
        local_118 = 0;
        local_110 = 0;
        local_1f8 = local_1f8 & 0xffffffff00000000;
        local_128 = 255.0;
        local_200 = ZEXT48(&local_6a4);
        local_208 = 0x8004000c00465190;
        puVar23 = (undefined4 *)(opencv_282bf4());
        local_3c8 = 0;
        opencv_35b1b0((undefined4)((int)extraout_d0_00),(undefined4)((int)((ulonglong)extraout_d0_00 >> 0x20)),
                      (undefined4)((int)extraout_d1_00),(undefined4)((int)((ulonglong)extraout_d1_00 >> 0x20)),(undefined4)(extraout_s4_00),
                      (undefined4)(extraout_s5_00),(undefined4)(extraout_s6_00),(undefined4)(extraout_s7_00),(undefined4 *)(&local_2e8),(int *)((int *)&local_208),
                      (void **)((void **)0x0),(undefined8 *)(&local_128),(undefined4)(0xffffffff),(undefined4)(8),(undefined4 *)(puVar23),(int)(0x7fffffff),
                      (undefined4 *)((undefined4 *)&local_3c8));
        local_7b8 = *local_5d0;
        local_7b4 = local_5d0[1];
        local_128 = 0.0;
        local_120 = 0.0;
        local_2e8 = (undefined4 ******)((undefined4 ******)0x42ff0000);
        local_2c0 = (int **)(&local_2e0);
        local_118 = 0;
        local_2bc = (int *)(&local_2b8);
        local_2b4 = (undefined1 *)((undefined1 *)0x0);
        local_2b8 = 0;
        local_2dc = 0;
        local_2e0 = (int *)((int *)0x0);
        local_2e4 = 0;
        local_2c8 = 0;
        local_2cc = (int *)((int *)0x0);
        local_2d0 = 0;
        local_2d8 = 0;
        local_2d4 = 0;
        local_2c4 = 0;
        local_110 = 0;
        opencv_284354((uint *)((uint *)&local_2e8),(uint)(2),(uint *)(&local_7b8),(uint)(0));
        opencv_29c3c0((uint *)((uint *)&local_2e8),(int *)((int *)&local_128));
        opencv_2829f4((undefined4 *)((undefined4 *)&local_208),(undefined4)(&local_2e8));
        opencv_28297c((undefined4 *)((undefined4 *)&local_128),(undefined4)(&local_400));
        opencv_29cad4((undefined4 *******)(&local_5f8),(int *)((int *)&local_208),(undefined4 *)((undefined4 *)&local_128));
        ppuVar50 = (undefined1 **)(local_6a0);
        ppuVar36 = (undefined1 **)(local_6a4);
        local_6a4 = (undefined1 **)((undefined1 **)0x0);
        local_6a0 = (undefined1 **)((undefined1 **)0x0);
        local_69c = (int *)((int *)0x0);
        for (ppuVar28 = (undefined1 **)(ppuVar36); ppuVar28 != ppuVar50; ppuVar28 = (undefined1 **)(ppuVar28 + 3)) {
          if (*ppuVar28 != (undefined1 *)0x0) {
            operator_delete(*ppuVar28);
          }
        }
        if (ppuVar36 != (undefined1 **)0x0) {
          operator_delete(ppuVar36);
        }
        ppuVar28 = (undefined1 **)(local_6b8);
        local_6b4 = (undefined1 **)((undefined1 **)0x0);
        local_6b8 = (undefined1 **)((undefined1 **)0x0);
        local_6b0 = (int *)((int *)0x0);
        if (ppuVar28 != (undefined1 **)0x0) {
          operator_delete(ppuVar28);
        }
        local_208._0_4_ = (undefined1 **)((undefined1 **)0x42ff0000);
        local_208._4_4_ = 0;
        local_690 = (undefined1 **)((undefined1 **)0x0);
        local_1d4 = 0;
        local_1d8 = 0;
        local_200._0_4_ = (int *)((int *)0x0);
        local_200._4_4_ = 0;
        local_1e8 = 0;
        local_1f0 = 0;
        local_1f8 = 0;
        local_1e4 = 0;
        local_68c = (undefined1 **)((undefined1 **)0x0);
        local_688 = (int *)((int *)0x0);
        local_67c = (undefined1 **)((undefined1 **)0x0);
        local_678 = (undefined1 **)((undefined1 **)0x0);
        local_674 = (int *)((int *)0x0);
        local_1e0 = (undefined8 *)(&local_200);
        local_1dc = (undefined4 *)(&local_1d8);
        opencv_2829f4((undefined4 *)((undefined4 *)&local_128),(undefined4)(&local_208));
        opencv_29c588((undefined4)((int)extraout_d0_01),(undefined4)((int)((ulonglong)extraout_d0_01 >> 0x20)),(undefined4 *******)(&local_2e8),
                      (int *)((int *)&local_128));
        local_574 = (int *)(local_1f8._4_4_);
        local_580 = (int *)((int *)local_200);
        local_588 = (undefined4 ******)((undefined4 ******)(undefined1 **)local_208);
        local_57c = local_200._4_4_;
        local_578 = (undefined4)local_1f8;
        local_570 = (undefined4)local_1f0;
        local_56c = local_1f0._4_4_;
        local_568 = local_1e8;
        local_564 = local_1e4;
        local_584 = local_208._4_4_;
        local_560 = (int **)(&local_580);
        local_554 = 0;
        local_558 = 0;
        if (local_1f8._4_4_ != (int *)0x0) {
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(local_1f8._4_4_);
            bVar56 = (bool)hasExclusiveAccess(local_1f8._4_4_);
          } while (!bVar56);
          *local_1f8._4_4_ = *local_1f8._4_4_ + 1;
          DataMemoryBarrier(0x1b);
        }
        local_55c = (undefined4 *)(&local_558);
        if (local_208._4_4_ < 3) {
          local_558 = *local_1dc;
          local_554 = local_1dc[1];
        }
        else {
          local_584 = 0;
          opencv_288510((int)((int)&local_588),(int)((int)&local_208));
        }
        FUN_00135f78((undefined4 *******)(&local_588),(int *)((int *)&local_690),(int)(0));
        if (local_574 != (int *)0x0) {
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(local_574);
            iVar41 = *local_574;
            bVar56 = (bool)hasExclusiveAccess(local_574);
          } while (!bVar56);
          *local_574 = iVar41 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar41 == 1) {
            opencv_28289c((int)((int)&local_588));
          }
        }
        iVar41 = 0;
        local_568 = 0;
        local_56c = 0;
        local_570 = 0;
        local_578 = 0;
        if (0 < local_584) {
          ppiVar25 = (int **)(local_560 + -1);
          do {
            ppiVar25 = (int **)(ppiVar25 + 1);
            *ppiVar25 = (int *)((int *)0x0);
            iVar41 = iVar41 + 1;
          } while (iVar41 < local_584);
        }
        local_574 = (int *)((int *)0x0);
        if (local_55c != &local_558) {
          opencv_27f94c((int)((int)local_55c));
        }
        if (((int)local_68c - (int)local_690 >> 2) * -0x55555555 != 1) {
LAB_0013ce72:
          ppuVar36 = (undefined1 **)(local_690);
          ppuVar28 = (undefined1 **)(local_690);
          if (local_690 != local_68c) {
            do {
              local_7fc = (undefined1 **)(ppuVar28 + 3);
              local_120 = BITCAST(double, ZEXT48(ppuVar36));
              local_118 = local_118 & 0xffffffff00000000;
              local_128 = -4.17226814696444e-309;
              uVar57 = opencv_35c1c8((undefined4 *)((undefined4 *)&local_128),(undefined4)(0));
              piVar13 = (int *)(local_78c);
              local_4a8 = (float)BITCAST(double, CONCAT44(extraout_s1_05,uVar57));
              in_fpscr = in_fpscr & 0xfffffff;
              if (unaff_s20 <= local_4a8) {
                if (local_78c == local_788) {
                  FUN_000542d8((undefined4 *)(&local_790),(undefined4 *)(ppuVar36));
                }
                else if (local_78c != (int *)0x0) {
                  puVar48 = (undefined1 *)(ppuVar36[1]);
                  puVar26 = (undefined1 *)(*ppuVar28);
                  *local_78c = 0;
                  local_78c[1] = 0;
                  uVar42 = (int)puVar48 - (int)puVar26;
                  local_78c[2] = 0;
                  if ((int)uVar42 >> 3 == 0) {
                    puVar23 = (undefined4 *)((undefined4 *)0x0);
                  }
                  else {
                    if (0x1fffffff < (uint)((int)uVar42 >> 3)) {
                    /* WARNING: Subroutine does not return */
                      std____throw_bad_alloc();
                    }
                    puVar23 = (undefined4 *)(operator_new(uVar42));
                  }
                  *piVar13 = (int)puVar23;
                  piVar13[2] = uVar42 + (int)puVar23;
                  piVar13[1] = (int)puVar23;
                  puVar43 = (undefined4 *)((undefined4 *)*ppuVar28);
                  puVar39 = (undefined4 *)((undefined4 *)ppuVar36[1]);
                  if (puVar43 != puVar39) {
                    puVar51 = (undefined4 *)(puVar23);
                    puVar49 = (undefined4 *)(puVar43);
                    do {
                      if (puVar51 != (undefined4 *)0x0) {
                        *puVar51 = *puVar49;
                        puVar51[1] = puVar49[1];
                      }
                      puVar49 = (undefined4 *)(puVar49 + 2);
                      puVar51 = (undefined4 *)(puVar51 + 2);
                    } while (puVar39 != puVar49);
                    puVar23 = (undefined4 *)((undefined4 *)
                              ((int)puVar23 + ((int)puVar39 - (int)(puVar43 + 2) & 0xfffffff8U) + 8))
                    ;
                  }
                  piVar13[1] = (int)puVar23;
                }
              }
              else {
                if (local_780 == local_77c) {
                  FUN_000347ac((int *)((int *)&local_784),(undefined4 *)(&local_4a8));
                }
                else {
                  if (local_780 != (float *)0x0) {
                    *local_780 = local_4a8;
                  }
                  local_780 = (float *)(local_780 + 1);
                }
                puVar23 = (undefined4 *)((undefined4 *)param_3[1]);
                if (puVar23 == (undefined4 *)param_3[2]) {
                  FUN_000542d8((undefined4 *)(param_3),(undefined4 *)(ppuVar36));
                }
                else {
                  if (puVar23 != (undefined4 *)0x0) {
                    puVar48 = (undefined1 *)(ppuVar36[1]);
                    puVar26 = (undefined1 *)(*ppuVar28);
                    *puVar23 = 0;
                    puVar23[1] = 0;
                    uVar42 = (int)puVar48 - (int)puVar26;
                    puVar23[2] = 0;
                    if ((int)uVar42 >> 3 == 0) {
                      puVar43 = (undefined4 *)((undefined4 *)0x0);
                      puVar39 = (undefined4 *)(puVar23);
                    }
                    else {
                      if (0x1fffffff < (uint)((int)uVar42 >> 3)) {
                    /* WARNING: Subroutine does not return */
                        std____throw_bad_alloc();
                      }
                      puVar43 = (undefined4 *)(operator_new(uVar42));
                      puVar39 = (undefined4 *)((undefined4 *)param_3[1]);
                    }
                    *puVar23 = puVar43;
                    puVar23[2] = uVar42 + (int)puVar43;
                    puVar23[1] = puVar43;
                    puVar51 = (undefined4 *)((undefined4 *)*ppuVar28);
                    puVar49 = (undefined4 *)((undefined4 *)ppuVar36[1]);
                    if (puVar51 != puVar49) {
                      puVar21 = (undefined4 *)(puVar43);
                      puVar27 = (undefined4 *)(puVar51);
                      do {
                        if (puVar21 != (undefined4 *)0x0) {
                          *puVar21 = *puVar27;
                          puVar21[1] = puVar27[1];
                        }
                        puVar27 = (undefined4 *)(puVar27 + 2);
                        puVar21 = (undefined4 *)(puVar21 + 2);
                      } while (puVar49 != puVar27);
                      puVar43 = (undefined4 *)((undefined4 *)
                                ((int)puVar43 +
                                ((int)puVar49 - (int)(puVar51 + 2) & 0xfffffff8U) + 8));
                    }
                    puVar23[1] = puVar43;
                    puVar23 = (undefined4 *)(puVar39);
                  }
                  param_3[1] = (int)(puVar23 + 3);
                }
                opencv_2829f4((undefined4 *)(&local_438),(undefined4)(&local_400));
                iVar41 = (int)ppuVar36 - (int)local_690;
                local_128 = 0.0;
                local_120 = 0.0;
                local_118 = 0;
                local_110 = 0;
                local_3b8 = local_3b8 & 0xffffffff00000000;
                local_3c0 = ZEXT48(&local_690);
                local_3c8 = 0x8004000c00465190;
                puVar23 = (undefined4 *)(opencv_282bf4());
                local_470 = 0;
                local_46c = 0;
                opencv_35b1b0((undefined4)((int)extraout_d0_02),(undefined4)((int)((ulonglong)extraout_d0_02 >> 0x20)),
                              (undefined4)((int)extraout_d1_01),(undefined4)((int)((ulonglong)extraout_d1_01 >> 0x20)),
                              (undefined4)(extraout_s4_01),(undefined4)(extraout_s5_01),(undefined4)(extraout_s6_01),(undefined4)(extraout_s7_01),(undefined4 *)(&local_438)
                              ,(int *)((int *)&local_3c8),(void **)((void **)((iVar41 >> 2) * -0x55555555)),(undefined8 *)(&local_128),
                              (undefined4)(0xffffffff),(undefined4)(8),(undefined4 *)(puVar23),(int)(0x7fffffff),(undefined4 *)(&local_470));
                opencv_2829f4((undefined4 *)(&local_438),(undefined4)(&local_5f8));
                local_128 = 0.0;
                iVar41 = (int)ppuVar36 - (int)local_690;
                local_120 = 0.0;
                local_118 = 0;
                local_3c0 = ZEXT48(&local_690);
                local_110 = 0;
                local_3b8 = local_3b8 & 0xffffffff00000000;
                local_3c8 = 0x8004000c00465190;
                puVar23 = (undefined4 *)(opencv_282bf4());
                local_470 = 0;
                local_46c = 0;
                opencv_35b1b0((undefined4)((int)extraout_d0_03),(undefined4)((int)((ulonglong)extraout_d0_03 >> 0x20)),
                              (undefined4)((int)extraout_d1_02),(undefined4)((int)((ulonglong)extraout_d1_02 >> 0x20)),
                              (undefined4)(extraout_s4_02),(undefined4)(extraout_s5_02),(undefined4)(extraout_s6_02),(undefined4)(extraout_s7_02),(undefined4 *)(&local_438)
                              ,(int *)((int *)&local_3c8),(void **)((void **)((iVar41 >> 2) * -0x55555555)),(undefined8 *)(&local_128),
                              (undefined4)(0xffffffff),(undefined4)(8),(undefined4 *)(puVar23),(int)(0x7fffffff),(undefined4 *)(&local_470));
                ppuVar36[1] = (undefined1 *)(*ppuVar28);
              }
              ppuVar36 = (undefined1 **)(ppuVar36 + 3);
              ppuVar28 = (undefined1 **)(local_7fc);
            } while (local_68c != ppuVar36);
          }
          FUN_00050150((int)((int)&local_208));
          ppuVar28 = (undefined1 **)(local_678);
          ppuVar36 = (undefined1 **)(local_67c);
          if (local_67c != local_678) {
            do {
              if (*ppuVar36 != (undefined1 *)0x0) {
                operator_delete(*ppuVar36);
              }
              ppuVar36 = (undefined1 **)(ppuVar36 + 3);
            } while (ppuVar28 != ppuVar36);
            ppuVar28 = (undefined1 **)(local_67c);
          }
          if (ppuVar28 != (undefined1 **)0x0) {
            operator_delete(ppuVar28);
          }
          ppuVar28 = (undefined1 **)(local_68c);
          ppuVar36 = (undefined1 **)(local_690);
          if (local_690 != local_68c) {
            do {
              if (*ppuVar36 != (undefined1 *)0x0) {
                operator_delete(*ppuVar36);
              }
              ppuVar36 = (undefined1 **)(ppuVar36 + 3);
            } while (ppuVar28 != ppuVar36);
            ppuVar28 = (undefined1 **)(local_690);
          }
          if (ppuVar28 != (undefined1 **)0x0) {
            operator_delete(ppuVar28);
          }
          FUN_00050150((int)((int)&local_2e8));
          FUN_00050150((int)((int)&local_400));
          ppuVar28 = (undefined1 **)(local_6a0);
          ppuVar36 = (undefined1 **)(local_6a4);
          if (local_6a4 != local_6a0) {
            do {
              if (*ppuVar36 != (undefined1 *)0x0) {
                operator_delete(*ppuVar36);
              }
              ppuVar36 = (undefined1 **)(ppuVar36 + 3);
            } while (ppuVar28 != ppuVar36);
            ppuVar28 = (undefined1 **)(local_6a4);
          }
          goto LAB_0013c922;
        }
        uVar42 = in_fpscr & 0xfffffff | (uint)(BITCAST(float, local_6c4) < fVar64) << 0x1f;
        in_fpscr = uVar42 | (uint)(NAN(BITCAST(float, local_6c4)) || NAN(fVar64)) << 0x1c;
        if ((byte)(uVar42 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) {
          local_100 = (undefined8 *)(&local_120);
          local_fc = (undefined4 *)(&local_f8);
          local_f4 = 0;
          local_f8 = 0;
          local_120 = 0.0;
          local_128 = 5.55333706830527e-315;
          local_108 = 0;
          local_110 = 0;
          local_118 = 0;
          local_104 = 0;
          opencv_2829f4((undefined4 *)((undefined4 *)&local_3c8),(undefined4)(&local_128));
          opencv_29c588((undefined4)((int)extraout_d0_04),(undefined4)((int)((ulonglong)extraout_d0_04 >> 0x20)),(undefined4 *******)(&local_2e8),
                        (int *)((int *)&local_3c8));
          local_7fc = (undefined1 **)((undefined1 **)0x1);
          ppuVar28 = (undefined1 **)(local_678);
          ppuVar36 = (undefined1 **)(local_67c);
          do {
            local_67c = (undefined1 **)((undefined1 **)0x0);
            local_678 = (undefined1 **)((undefined1 **)0x0);
            local_674 = (int *)((int *)0x0);
            if (ppuVar36 != ppuVar28) {
              ppuVar50 = (undefined1 **)(ppuVar36);
              do {
                if (*ppuVar50 != (undefined1 *)0x0) {
                  operator_delete(*ppuVar50);
                }
                ppuVar50 = (undefined1 **)(ppuVar50 + 3);
              } while (ppuVar50 != ppuVar28);
            }
            if (ppuVar36 != (undefined1 **)0x0) {
              operator_delete(ppuVar36);
            }
            local_51c = 0;
            local_520 = 0;
            local_544 = 0;
            local_548 = 0;
            local_54c = 0;
            local_530 = 0;
            local_550 = 0x42ff0000;
            local_534 = 0;
            local_538 = 0;
            local_540 = 0;
            local_53c = (int *)((int *)0x0);
            local_52c = 0;
            local_528 = (undefined4 *)(&local_548);
            local_524 = (undefined4 *)(&local_520);
            opencv_2829f4((undefined4 *)((undefined4 *)&local_3c8),(undefined4)(&local_550));
            opencv_29c588((undefined4)((int)extraout_d0_05),(undefined4)((int)((ulonglong)extraout_d0_05 >> 0x20)),(undefined4 *******)(&local_2e8),
                          (int *)((int *)&local_3c8));
            if (local_53c != (int *)0x0) {
              DataMemoryBarrier(0x1b);
              do {
                ExclusiveAccess(local_53c);
                bVar56 = (bool)hasExclusiveAccess(local_53c);
              } while (!bVar56);
              *local_53c = *local_53c + 1;
              DataMemoryBarrier(0x1b);
            }
            if (local_118._4_4_ != (int *)0x0) {
              DataMemoryBarrier(0x1b);
              do {
                ExclusiveAccess(local_118._4_4_);
                iVar41 = *local_118._4_4_;
                bVar56 = (bool)hasExclusiveAccess(local_118._4_4_);
              } while (!bVar56);
              *local_118._4_4_ = iVar41 + -1;
              DataMemoryBarrier(0x1b);
              if (iVar41 == 1) {
                opencv_28289c((int)((int)&local_128));
              }
            }
            local_108 = 0;
            local_110 = 0;
            if (local_128._4_4_ < 1) {
LAB_0013d376:
              if (2 < local_54c) goto LAB_0013d5ae;
              local_128 = BITCAST(double, CONCAT44(local_54c,local_550));
              local_120 = BITCAST(double, CONCAT44(local_544,local_548));
              *local_fc = *local_524;
              local_fc[1] = local_524[1];
            }
            else {
              iVar41 = 0;
              puVar23 = (undefined4 *)((undefined4 *)((int)local_100 + -4));
              do {
                puVar23 = (undefined4 *)(puVar23 + 1);
                *puVar23 = 0;
                iVar41 = iVar41 + 1;
              } while (iVar41 < local_128._4_4_);
              if (local_128._4_4_ < 3) goto LAB_0013d376;
LAB_0013d5ae:
              local_118 = 0;
              local_128 = BITCAST(double, CONCAT44(local_128._4_4_,local_550));
              opencv_288510((int)((int)&local_128),(int)((int)&local_550));
            }
            local_118 = CONCAT44(local_53c,local_540);
            local_110 = CONCAT44(local_534,local_538);
            local_108 = local_530;
            local_104 = local_52c;
            if (local_53c != (int *)0x0) {
              DataMemoryBarrier(0x1b);
              do {
                ExclusiveAccess(local_53c);
                iVar41 = *local_53c;
                bVar56 = (bool)hasExclusiveAccess(local_53c);
              } while (!bVar56);
              *local_53c = iVar41 + -1;
              DataMemoryBarrier(0x1b);
              if (iVar41 == 1) {
                opencv_28289c((int)((int)&local_550));
              }
            }
            local_530 = 0;
            local_534 = 0;
            local_538 = 0;
            local_540 = 0;
            if (0 < local_54c) {
              iVar41 = 0;
              puVar23 = (undefined4 *)(local_528 + -1);
              do {
                puVar23 = (undefined4 *)(puVar23 + 1);
                *puVar23 = 0;
                iVar41 = iVar41 + 1;
              } while (iVar41 < local_54c);
            }
            local_53c = (int *)((int *)0x0);
            if (local_524 != &local_520) {
              opencv_27f94c((int)((int)local_524));
            }
            local_518 = (undefined4 ******)((undefined4 ******)local_128);
            local_510 = (undefined4)local_120;
            local_50c = local_120._4_4_;
            local_508 = (undefined4)local_118;
            local_500 = (undefined4)local_110;
            local_4fc = local_110._4_4_;
            local_4f8 = local_108;
            local_4f4 = local_104;
            local_4f0 = (undefined4 *)(&local_510);
            local_504 = (int *)(local_118._4_4_);
            local_4e4 = 0;
            local_4e8 = 0;
            local_514 = local_128._4_4_;
            if (local_118._4_4_ != (int *)0x0) {
              DataMemoryBarrier(0x1b);
              do {
                ExclusiveAccess(local_118._4_4_);
                bVar56 = (bool)hasExclusiveAccess(local_118._4_4_);
              } while (!bVar56);
              *local_118._4_4_ = *local_118._4_4_ + 1;
              DataMemoryBarrier(0x1b);
            }
            local_4ec = (undefined4 *)(&local_4e8);
            if (local_128._4_4_ < 3) {
              local_4e8 = *local_fc;
              local_4e4 = local_fc[1];
            }
            else {
              local_514 = 0;
              opencv_288510((int)((int)&local_518),(int)((int)&local_128));
            }
            FUN_00135f78((undefined4 *******)(&local_518),(int *)((int *)&local_67c),(int)((int)local_7fc));
            if (local_504 != (int *)0x0) {
              DataMemoryBarrier(0x1b);
              do {
                ExclusiveAccess(local_504);
                iVar41 = *local_504;
                bVar56 = (bool)hasExclusiveAccess(local_504);
              } while (!bVar56);
              *local_504 = iVar41 + -1;
              DataMemoryBarrier(0x1b);
              if (iVar41 == 1) {
                opencv_28289c((int)((int)&local_518));
              }
            }
            local_4f8 = 0;
            local_4fc = 0;
            local_500 = 0;
            local_508 = 0;
            if (0 < local_514) {
              iVar41 = 0;
              puVar23 = (undefined4 *)(local_4f0 + -1);
              do {
                puVar23 = (undefined4 *)(puVar23 + 1);
                *puVar23 = 0;
                iVar41 = iVar41 + 1;
              } while (iVar41 < local_514);
            }
            local_504 = (int *)((int *)0x0);
            if (local_4ec != &local_4e8) {
              opencv_27f94c((int)((int)local_4ec));
            }
            local_7fc = (undefined1 **)((undefined1 **)((int)local_7fc + 1));
            iVar41 = ((int)local_678 - (int)local_67c >> 2) * -0x55555555;
            bVar56 = local_7fc == (undefined1 **)0x3;
            if ((int)local_7fc < 4) {
              bVar56 = iVar41 == 1;
            }
            ppuVar28 = (undefined1 **)(local_678);
            ppuVar36 = (undefined1 **)(local_67c);
          } while (bVar56);
          if (iVar41 != 1) {
            FUN_00130580((undefined4 *)(&local_690),(undefined4 *)(&local_67c));
            local_47c = (undefined4 *)(&local_478);
            local_4a8 = 127.5;
            local_480 = (undefined4 *)(&local_4a0);
            local_474 = 0;
            local_478 = 0;
            local_49c = 0;
            local_4a0 = 0;
            local_4a4 = 0;
            local_488 = 0;
            local_48c = 0;
            local_490 = 0;
            local_498 = 0;
            local_494 = 0;
            local_484 = 0;
            opencv_2829f4((undefined4 *)((undefined4 *)&local_3c8),(undefined4)(&local_4a8));
            opencv_29c588((undefined4)((int)extraout_d0_06),(undefined4)((int)((ulonglong)extraout_d0_06 >> 0x20)),
                          (undefined4 *******)((undefined4 *******)&local_128),(int *)((int *)&local_3c8));
            FUN_0012aa90((undefined4 *)(&local_2e8),(undefined4 *)(&local_4a8));
            FUN_00050150((int)((int)&local_4a8));
            FUN_00050150((int)((int)&local_128));
            goto LAB_0013ce72;
          }
          if (local_780 == local_77c) {
            FUN_000347ac((int *)((int *)&local_784),(undefined4 *)(&local_6c4));
          }
          else {
            if (local_780 != (float *)0x0) {
              *local_780 = BITCAST(float, local_6c4);
            }
            local_780 = (float *)(local_780 + 1);
          }
          FUN_00133d08((undefined4 *)(param_3),(int *)((int *)local_690));
          FUN_00133d08((undefined4 *)(&local_6a4),(int *)((int *)&local_6b8));
          opencv_2829f4((undefined4 *)(&local_470),(undefined4)(&local_5f8));
          local_3c8 = 0;
          local_3c0 = 0;
          local_438 = (undefined1 **)(&PTR_FUN_0028c4bc_1_00465190);
          local_3b8 = 0;
          local_3b0 = 0;
          local_42c = 0;
          local_428 = 0;
          local_434 = 0x8004000c;
          local_430 = (undefined1 ***)(&local_6a4);
          puVar23 = (undefined4 *)(opencv_282bf4());
          local_4a8 = 0.0;
          local_4a4 = 0;
          opencv_35b1b0((undefined4)((int)extraout_d0_09),(undefined4)((int)((ulonglong)extraout_d0_09 >> 0x20)),
                        (undefined4)((int)extraout_d1_04),(undefined4)((int)((ulonglong)extraout_d1_04 >> 0x20)),(undefined4)(extraout_s4_04),
                        (undefined4)(extraout_s5_04),(undefined4)(extraout_s6_04),(undefined4)(extraout_s7_04),(undefined4 *)(&local_470),(int *)((int *)&local_438),
                        (void **)((void **)0x0),(undefined8 *)(&local_3c8),(undefined4)(0xffffffff),(undefined4)(8),(undefined4 *)(puVar23),(int)(0x7fffffff),(undefined4 *)(&local_4a8));
          local_3c8 = CONCAT44(local_6a0,local_6a4);
          local_6a4 = (undefined1 **)((undefined1 **)0x0);
          local_3c0 = CONCAT44(local_3c0._4_4_,local_69c);
          local_6a0 = (undefined1 **)((undefined1 **)0x0);
          local_69c = (int *)((int *)0x0);
          FUN_00051af0((undefined4 *)((undefined4 *)&local_3c8));
          local_4ac = 0;
          local_4b0 = 0;
          local_4e0 = 0x42ff0000;
          local_4b8 = (undefined4 *)(&local_4d8);
          local_4b4 = (undefined4 *)(&local_4b0);
          local_4d4 = 0;
          local_4d8 = 0;
          local_4dc = 0;
          local_4c0 = 0;
          local_4c4 = 0;
          local_4c8 = 0;
          local_4d0 = 0;
          local_4cc = 0;
          local_4bc = 0;
          opencv_2829f4((undefined4 *)((undefined4 *)&local_3c8),(undefined4)(&local_4e0));
          opencv_29c588((undefined4)((int)extraout_d0_10),(undefined4)((int)((ulonglong)extraout_d0_10 >> 0x20)),
                        (undefined4 *******)((undefined4 *******)&local_208),(int *)((int *)&local_3c8));
          FUN_0012aa90((undefined4 *)(&local_2e8),(undefined4 *)(&local_4e0));
          FUN_00050150((int)((int)&local_4e0));
          FUN_00050150((int)((int)&local_128));
        }
        else {
          if (local_780 == local_77c) {
            FUN_000347ac((int *)((int *)&local_784),(undefined4 *)(&local_6c4));
          }
          else {
            if (local_780 != (float *)0x0) {
              *local_780 = BITCAST(float, local_6c4);
            }
            local_780 = (float *)(local_780 + 1);
          }
          FUN_00133d08((undefined4 *)(param_3),(int *)((int *)local_690));
          FUN_00133d08((undefined4 *)(&local_6a4),(int *)((int *)&local_6b8));
          opencv_2829f4((undefined4 *)(&local_438),(undefined4)(&local_5f8));
          local_3b8 = local_3b8 & 0xffffffff00000000;
          local_3c0 = ZEXT48(&local_6a4);
          local_3c8 = 0x8004000c00465190;
          local_128 = 0.0;
          local_120 = 0.0;
          local_118 = 0;
          local_110 = 0;
          puVar23 = (undefined4 *)(opencv_282bf4());
          local_470 = 0;
          local_46c = 0;
          opencv_35b1b0((undefined4)((int)extraout_d0_07),(undefined4)((int)((ulonglong)extraout_d0_07 >> 0x20)),
                        (undefined4)((int)extraout_d1_03),(undefined4)((int)((ulonglong)extraout_d1_03 >> 0x20)),(undefined4)(extraout_s4_03),
                        (undefined4)(extraout_s5_03),(undefined4)(extraout_s6_03),(undefined4)(extraout_s7_03),(undefined4 *)(&local_438),(int *)((int *)&local_3c8),
                        (void **)((void **)0x0),(undefined8 *)(&local_128),(undefined4)(0xffffffff),(undefined4)(8),(undefined4 *)(puVar23),(int)(0x7fffffff),(undefined4 *)(&local_470));
          piVar13 = (int *)(local_69c);
          local_128 = BITCAST(double, CONCAT44(local_6a0,local_6a4));
          local_6a0 = (undefined1 **)((undefined1 **)0x0);
          local_6a4 = (undefined1 **)((undefined1 **)0x0);
          local_69c = (int *)((int *)0x0);
          local_120 = BITCAST(double, CONCAT44(local_120._4_4_,piVar13));
          FUN_00051af0((undefined4 *)((undefined4 *)&local_128));
          local_43c = 0;
          local_440 = 0;
          local_470 = 0x42ff0000;
          local_448 = (undefined4 *)(&local_468);
          local_444 = (undefined4 *)(&local_440);
          local_464 = 0;
          local_468 = 0;
          local_46c = 0;
          local_450 = 0;
          local_454 = 0;
          local_458 = 0;
          local_460 = 0;
          local_45c = 0;
          local_44c = 0;
          opencv_2829f4((undefined4 *)((undefined4 *)&local_128),(undefined4)(&local_470));
          opencv_29c588((undefined4)((int)extraout_d0_08),(undefined4)((int)((ulonglong)extraout_d0_08 >> 0x20)),
                        (undefined4 *******)((undefined4 *******)&local_208),(int *)((int *)&local_128));
          FUN_0012aa90((undefined4 *)(&local_2e8),(undefined4 *)(&local_470));
          FUN_00050150((int)((int)&local_470));
        }
        FUN_00050150((int)((int)&local_208));
        FUN_00051af0((undefined4 *)(&local_67c));
        FUN_00051af0((undefined4 *)(&local_690));
        FUN_00050150((int)((int)&local_2e8));
        FUN_00050150((int)((int)&local_400));
        FUN_00051af0((undefined4 *)(&local_6a4));
      }
      else {
        if (local_780 == local_77c) {
          FUN_000347ac((int *)((int *)&local_784),(undefined4 *)(&local_6c4));
          puVar23 = (undefined4 *)((undefined4 *)param_3[1]);
          if (puVar23 != (undefined4 *)param_3[2]) goto LAB_0013c7f0;
LAB_0013d8ce:
          FUN_000542d8((undefined4 *)(param_3),(undefined4 *)(&local_6b8));
        }
        else {
          if (local_780 != (float *)0x0) {
            *local_780 = BITCAST(float, local_6c4);
          }
          local_780 = (float *)(local_780 + 1);
          puVar23 = (undefined4 *)((undefined4 *)param_3[1]);
          if (puVar23 == (undefined4 *)param_3[2]) goto LAB_0013d8ce;
LAB_0013c7f0:
          puVar43 = (undefined4 *)(puVar23);
          if (puVar23 != (undefined4 *)0x0) {
            *puVar23 = 0;
            puVar23[1] = 0;
            uVar42 = (int)local_6b4 - (int)local_6b8;
            puVar23[2] = 0;
            if ((int)uVar42 >> 3 == 0) {
              puVar39 = (undefined4 *)((undefined4 *)0x0);
            }
            else {
              if (0x1fffffff < (uint)((int)uVar42 >> 3)) {
                    /* WARNING: Subroutine does not return */
                std____throw_bad_alloc();
              }
              puVar39 = (undefined4 *)(operator_new(uVar42));
              puVar43 = (undefined4 *)((undefined4 *)param_3[1]);
            }
            *puVar23 = puVar39;
            puVar23[2] = uVar42 + (int)puVar39;
            puVar23[1] = puVar39;
            if (local_6b8 != local_6b4) {
              puVar51 = (undefined4 *)(puVar39);
              ppuVar28 = (undefined1 **)(local_6b8);
              do {
                if (puVar51 != (undefined4 *)0x0) {
                  *puVar51 = *ppuVar28;
                  puVar51[1] = ppuVar28[1];
                }
                ppuVar28 = (undefined1 **)(ppuVar28 + 2);
                puVar51 = (undefined4 *)(puVar51 + 2);
              } while (local_6b4 != ppuVar28);
              puVar39 = (undefined4 *)((undefined4 *)
                        ((int)puVar39 + ((int)local_6b4 - (int)(local_6b8 + 2) & 0xfffffff8U) + 8));
            }
            puVar23[1] = puVar39;
          }
          param_3[1] = (int)(puVar43 + 3);
        }
        local_3c8 = 0;
        local_3c0 = local_3c0 & 0xffffffff00000000;
        FUN_000542d8((undefined4 *)((undefined4 *)&local_3c8),(undefined4 *)(&local_6b8));
        opencv_2829f4((undefined4 *)(&local_2e8),(undefined4)(&local_5f8));
        local_128 = 0.0;
        local_120 = 0.0;
        local_118 = 0;
        local_110 = 0;
        local_1f8 = local_1f8 & 0xffffffff00000000;
        local_208._0_4_ = (undefined1 **)(&PTR_FUN_0028c4bc_1_00465190);
        local_208._4_4_ = -0x7ffbfff4;
        local_200._4_4_ = 0;
        local_200._0_4_ = (int *)((int *)&local_3c8);
        puVar23 = (undefined4 *)(opencv_282bf4());
        local_400 = 0;
        local_3fc = 0;
        opencv_35b1b0((undefined4)((int)extraout_d0),(undefined4)((int)((ulonglong)extraout_d0 >> 0x20)),(undefined4)((int)extraout_d1),
                      (undefined4)((int)((ulonglong)extraout_d1 >> 0x20)),(undefined4)(extraout_s4),(undefined4)(extraout_s5),(undefined4)(extraout_s6),
                      (undefined4)(extraout_s7),(undefined4 *)(&local_2e8),(int *)((int *)&local_208),(void **)((void **)0x0),(undefined8 *)(&local_128),(undefined4)(0xffffffff),(undefined4)(8),
                      (undefined4 *)(puVar23),(int)(0x7fffffff),(undefined4 *)(&local_400));
        puVar43 = (undefined4 *)((undefined1 **)local_3c8);
        puVar39 = (undefined4 *)(local_3c8._4_4_);
        local_3c8 = 0;
        local_3c0 = local_3c0 & 0xffffffff00000000;
        for (puVar23 = (undefined4 *)(puVar43); puVar23 != puVar39; puVar23 = (undefined4 *)(puVar23 + 3)) {
          if ((void *)*puVar23 != (void *)0x0) {
            operator_delete((void *)*puVar23);
          }
        }
        if (puVar43 != (undefined4 *)0x0) {
          operator_delete(puVar43);
        }
        ppuVar28 = (undefined1 **)(local_3c8._4_4_);
        ppuVar36 = (undefined1 **)((undefined1 **)local_3c8);
        if ((undefined1 **)local_3c8 != local_3c8._4_4_) {
          do {
            if (*ppuVar36 != (undefined1 *)0x0) {
              operator_delete(*ppuVar36);
            }
            ppuVar36 = (undefined1 **)(ppuVar36 + 3);
          } while (ppuVar28 != ppuVar36);
          ppuVar28 = (undefined1 **)((undefined1 **)local_3c8);
        }
LAB_0013c922:
        if (ppuVar28 != (undefined1 **)0x0) {
          operator_delete(ppuVar28);
        }
      }
      if (local_6b8 != (undefined1 **)0x0) {
        operator_delete(local_6b8);
      }
      piVar45 = (int *)(local_790);
      piVar13 = (int *)(local_78c);
    } while (local_78c != local_790);
  }
  iVar22 = 2;
  iVar41 = *param_3;
  iVar19 = iVar41 + 0x18;
  puVar23 = (undefined4 *)((undefined4 *)(param_3[1] - iVar41));
  ppppppuVar32 = (undefined4 ******)((undefined4 ******)(((int)puVar23 >> 2) * -0x55555555));
  ppvVar33 = (void **)((void **)((int)ppppppuVar32 + -1));
  pfVar37 = (float *)(local_784);
  iVar18 = 0;
  while (iVar18 < (int)ppvVar33) {
    iVar30 = iVar18 + 1;
    if (iVar30 < (int)ppppppuVar32) {
      fVar59 = *pfVar37;
      iVar14 = iVar30;
      iVar34 = iVar18;
      fVar64 = fVar59;
      if (iVar22 < (int)ppppppuVar32 + -7) {
        local_824 = iVar18 + 5;
        pfVar40 = (float *)(pfVar37 + 0x12);
        iVar53 = iVar18 + 3;
        iVar55 = iVar18 + 4;
        iVar44 = iVar22;
        do {
          if (fVar64 < pfVar40[-0x11]) {
            iVar34 = iVar14;
            fVar64 = pfVar40[-0x11];
          }
          if (fVar64 < pfVar40[-0x10]) {
            iVar34 = iVar44;
            fVar64 = pfVar40[-0x10];
          }
          iVar44 = iVar44 + 8;
          if (fVar64 < pfVar40[-0xf]) {
            iVar34 = iVar53;
            fVar64 = pfVar40[-0xf];
          }
          fVar60 = pfVar40[-0xd];
          iVar53 = iVar53 + 8;
          if (fVar64 < pfVar40[-0xe]) {
            iVar34 = iVar55;
            fVar64 = pfVar40[-0xe];
          }
          iVar55 = iVar55 + 8;
          fVar7 = fVar64;
          if (fVar64 < fVar60) {
            fVar7 = fVar60;
          }
          fVar61 = pfVar40[-0xb];
          iVar20 = iVar34;
          if (fVar64 < fVar60) {
            iVar20 = local_824;
          }
          local_824 = local_824 + 8;
          if (fVar7 < pfVar40[-0xc]) {
            iVar20 = iVar14 + 5;
            fVar7 = pfVar40[-0xc];
          }
          fVar64 = pfVar40[-10];
          iVar34 = iVar14 + 7;
          fVar60 = fVar7;
          if (fVar7 < fVar61) {
            fVar60 = fVar61;
          }
          uVar42 = in_fpscr & 0xfffffff | (uint)(fVar64 < fVar60) << 0x1f |
                   (uint)(fVar64 == fVar60) << 0x1e;
          in_fpscr = uVar42 | (uint)(NAN(fVar64) || NAN(fVar60)) << 0x1c;
          iVar24 = iVar14 + 6;
          if (fVar61 <= fVar7) {
            iVar24 = iVar20;
          }
          bVar8 = (byte)(uVar42 >> 0x18);
          if ((bool)(bVar8 >> 6 & 1) || bVar8 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
            fVar64 = fVar60;
            iVar34 = iVar24;
          }
          iVar14 = iVar14 + 8;
          HintPreloadData(pfVar40);
          pfVar40 = (float *)(pfVar40 + 8);
        } while (iVar44 < (int)ppppppuVar32 + -7);
      }
      pfVar40 = (float *)(local_784 + iVar14);
      do {
        fVar60 = *pfVar40;
        uVar42 = in_fpscr & 0xfffffff | (uint)(fVar60 < fVar64) << 0x1f |
                 (uint)(fVar60 == fVar64) << 0x1e;
        in_fpscr = uVar42 | (uint)(NAN(fVar60) || NAN(fVar64)) << 0x1c;
        bVar8 = (byte)(uVar42 >> 0x18);
        if ((bool)(bVar8 >> 6 & 1) || bVar8 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
          pfVar1 = (float *)(local_784 + iVar34);
        }
        else {
          fVar64 = fVar60;
          iVar34 = iVar14;
          pfVar1 = (float *)(pfVar40);
        }
        iVar14 = iVar14 + 1;
        pfVar40 = (float *)(pfVar40 + 1);
      } while (iVar14 < (int)ppppppuVar32);
      if (iVar18 != iVar34) {
        uVar57 = *(undefined4 *)(iVar19 + -0x18);
        *pfVar1 = fVar59;
        uVar35 = *(undefined4 *)(iVar41 + iVar34 * 0xc);
        iVar18 = iVar41 + iVar34 * 0xc;
        *pfVar37 = fVar64;
        HintPreloadData(iVar19);
        *(undefined4 *)(iVar41 + iVar34 * 0xc) = uVar57;
        *(undefined4 *)(iVar19 + -0x18) = uVar35;
        uVar57 = *(undefined4 *)(iVar18 + 4);
        HintPreloadData(iVar19 + 4);
        *(undefined4 *)(iVar18 + 4) = *(undefined4 *)(iVar19 + -0x14);
        *(undefined4 *)(iVar19 + -0x14) = uVar57;
        uVar57 = *(undefined4 *)(iVar18 + 8);
        *(undefined4 *)(iVar18 + 8) = *(undefined4 *)(iVar19 + -0x10);
        *(undefined4 *)(iVar19 + -0x10) = uVar57;
      }
    }
    pfVar37 = (float *)(pfVar37 + 1);
    iVar19 = iVar19 + 0xc;
    iVar22 = iVar22 + 1;
    iVar18 = iVar30;
  }
  local_778 = (undefined4 *)((undefined4 *)0x0);
  local_774 = (undefined4 *)((undefined4 *)0x0);
  local_770 = (undefined4 *)((undefined4 *)0x0);
  if (ppppppuVar32 == (undefined4 ******)0x0) {
    local_768 = (undefined4 ******)((undefined4 ******)0x0);
    local_76c = (undefined4 ******)((undefined4 ******)0x0);
    local_770 = (undefined4 *)(puVar23);
    local_764 = (undefined4 ******)((undefined4 ******)puVar23);
  }
  else {
    if ((undefined4 ******)0x15555555 < ppppppuVar32) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_alloc();
    }
    local_778 = (undefined4 *)(operator_new((uint)puVar23));
    local_774 = (undefined4 *)((undefined4 *)((int)local_778 + (int)puVar23));
    puVar43 = (undefined4 *)(local_778);
    local_76c = (undefined4 ******)(ppppppuVar32);
    do {
      if (puVar43 != (undefined4 *)0x0) {
        *puVar43 = 0;
        puVar43[1] = 0;
        puVar43[2] = 0;
      }
      local_76c = (undefined4 ******)((undefined4 ******)((int)local_76c + -1));
      puVar43 = (undefined4 *)(puVar43 + 3);
    } while (local_76c != (undefined4 ******)0x0);
    local_770 = (undefined4 *)(local_774);
    local_768 = (undefined4 ******)(local_76c);
    local_764 = (undefined4 ******)(local_76c);
    local_76c = (undefined4 ******)(operator_new((uint)puVar23));
    local_768 = (undefined4 ******)((undefined4 ******)((int)local_76c + (int)puVar23));
    ppppppuVar16 = (undefined4 ******)(ppppppuVar32);
    puVar23 = (undefined4 *)(local_76c);
    do {
      if (puVar23 != (undefined4 *)0x0) {
        *puVar23 = 0;
        puVar23[1] = 0;
        puVar23[2] = 0;
      }
      ppppppuVar16 = (undefined4 ******)((undefined4 ******)((int)ppppppuVar16 + -1));
      puVar23 = (undefined4 *)(puVar23 + 3);
      local_764 = (undefined4 ******)(local_768);
    } while (ppppppuVar16 != (undefined4 ******)0x0);
  }
  if ((int)ppppppuVar32 < 1) {
LAB_0013df7c:
    piVar13 = (int *)((int *)*param_3);
  }
  else {
    fVar64 = *local_784;
    fVar63 = (fVar62 / fVar63) / fVar63;
    uVar42 = in_fpscr & 0xfffffff | (uint)(fVar63 < fVar64) << 0x1f |
             (uint)(fVar63 == fVar64) << 0x1e;
    in_fpscr = uVar42 | (uint)(NAN(fVar63) || NAN(fVar64)) << 0x1c;
    bVar8 = (byte)(uVar42 >> 0x18);
    if ((bool)(bVar8 >> 6 & 1) || bVar8 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
      local_7fc = (undefined1 **)((undefined1 **)0x0);
      local_7f0 = (undefined4 ******)((undefined4 ******)0x0);
      pfVar37 = (float *)(local_784);
      do {
        local_7f0 = (undefined4 ******)((undefined4 ******)((int)local_7f0 + 1));
        local_208._0_4_ = (undefined1 **)((undefined1 **)local_7f0);
        if (local_7f0 == ppppppuVar32) goto LAB_0013df7c;
        fVar64 = pfVar37[(int)local_7f0];
        uVar42 = in_fpscr & 0xfffffff | (uint)(fVar63 == fVar64) << 0x1e;
        uVar54 = uVar42 | (uint)(fVar64 <= fVar63) << 0x1d;
        if (!(bool)((byte)(uVar54 >> 0x1d) & 1) || SUB41(uVar42 >> 0x1e,0)) {
          do {
            ppppppuVar16 = (undefined4 ******)((undefined4 ******)(undefined1 **)local_208);
            iVar19 = *param_3;
            local_718 = (void *)((void *)0x0);
            puVar23 = (undefined4 *)(*(undefined4 **)(iVar19 + (int)local_7fc + 4));
            iVar18 = (int)(undefined1 **)local_208 * 0xc;
            local_714 = (double *)((double *)0x0);
            local_710 = (double *)((double *)0x0);
            local_70c = (void *)((void *)0x0);
            local_708 = (double *)((double *)0x0);
            local_704 = (double *)((double *)0x0);
            if (*(undefined4 **)(iVar19 + (int)local_7fc) == puVar23) {
              local_7b0 = 0;
            }
            else {
              puVar43 = (undefined4 *)(*(undefined4 **)(iVar19 + (int)local_7fc));
              while( true ) {
                HintPreloadData(puVar43 + 0xd);
                fVar64 = BITCAST(float, VCVT_S32_TO_F32(*puVar43,(byte)(uVar54 >> 0x16) & 3));
                local_128 = (double)fVar64;
                fVar64 = BITCAST(float, VCVT_S32_TO_F32(puVar43[1],(byte)(uVar54 >> 0x16) & 3));
                local_120 = (double)fVar64;
                if (local_714 == local_710) {
                  FUN_0010c31c((int *)((int *)&local_718),(undefined4 *)((undefined4 *)&local_128));
                }
                else {
                  if (local_714 != (double *)0x0) {
                    *local_714 = local_128;
                    local_714[1] = local_120;
                  }
                  local_714 = (double *)(local_714 + 2);
                }
                if (puVar23 == puVar43 + 2) break;
                puVar43 = (undefined4 *)(puVar43 + 2);
              }
              local_7b0 = (int)local_714 - (int)local_718 >> 4;
            }
            iVar41 = *(int *)(iVar19 + (int)ppppppuVar16 * 0xc);
            piStack_734 = (int *)(&local_7b0);
            iVar18 = *(int *)(iVar19 + iVar18 + 4);
            local_73c = 1;
            uStack_738 = 0;
            local_7ac = (void *)(local_718);
            if (iVar41 != iVar18) {
              iVar41 = iVar41 + 0x34;
              do {
                while( true ) {
                  HintPreloadData(iVar41);
                  fVar64 = BITCAST(float, VCVT_S32_TO_F32(*(undefined4 *)(iVar41 + -0x34),
                                                      (byte)(uVar54 >> 0x16) & 3));
                  local_128 = (double)fVar64;
                  fVar64 = BITCAST(float, VCVT_S32_TO_F32(*(undefined4 *)(iVar41 + -0x30),
                                                      (byte)(uVar54 >> 0x16) & 3));
                  local_120 = (double)fVar64;
                  if (local_704 != local_708) break;
                  FUN_0010c31c((int *)((int *)&local_70c),(undefined4 *)((undefined4 *)&local_128));
                  iVar19 = iVar41 + -0x2c;
                  iVar41 = iVar41 + 8;
                  if (iVar18 == iVar19) goto LAB_0013dc10;
                }
                if (local_708 != (double *)0x0) {
                  *local_708 = local_128;
                  local_708[1] = local_120;
                }
                local_708 = (double *)(local_708 + 2);
                iVar19 = iVar41 + -0x2c;
                iVar41 = iVar41 + 8;
              } while (iVar18 != iVar19);
            }
LAB_0013dc10:
            local_728 = (int *)(&local_7a8);
            local_7a4 = (void *)(local_70c);
            local_730 = 1;
            local_7a8 = (int)local_708 - (int)local_70c >> 4;
            local_72c = 0;
            FUN_001a1e48((uint)(1),(int *)(&local_73c),(int *)(&local_730),(int *)(&local_724));
            local_700 = (undefined4 *)((undefined4 *)0x0);
            local_6fc = (undefined4 *)((undefined4 *)0x0);
            local_6f8 = (undefined4 *)((undefined4 *)0x0);
            if (0 < local_724) {
              iVar19 = 0;
              iVar18 = local_724;
              do {
                if ((local_720 == 0) || (*(int *)(local_720 + iVar19 * 4) == 0)) {
                  if (local_6fc == local_6f8) {
                    FUN_0010961c((undefined4 *)(&local_700));
                  }
                  else {
                    if (local_6fc != (undefined4 *)0x0) {
                      *local_6fc = 0;
                      local_6fc[1] = 0;
                      local_6fc[2] = 0;
                    }
                    local_6fc = (undefined4 *)(local_6fc + 3);
                  }
                  if (0 < *(int *)(local_71c + iVar19 * 8)) {
                    iVar18 = 0;
                    do {
                      pdVar29 = (double *)((double *)(*(int *)(local_71c + iVar19 * 8 + 4) + iVar18 * 0x10));
                      pfVar37 = (float *)((float *)local_6fc[-2]);
                      fVar64 = (float)*pdVar29;
                      fVar62 = (float)pdVar29[1];
                      local_128 = BITCAST(double, CONCAT44(fVar62,fVar64));
                      if (pfVar37 == (float *)local_6fc[-1]) {
                        FUN_0007a854((int *)(local_6fc + -3),(undefined4 *)((undefined4 *)&local_128));
                      }
                      else {
                        if (pfVar37 != (float *)0x0) {
                          *pfVar37 = fVar64;
                          pfVar37[1] = fVar62;
                        }
                        local_6fc[-2] = pfVar37 + 2;
                      }
                      iVar18 = iVar18 + 1;
                    } while (iVar18 < *(int *)(local_71c + iVar19 * 8));
                  }
                  iVar18 = local_724;
                }
                iVar19 = iVar19 + 1;
              } while (iVar19 < iVar18);
            }
            FUN_001a1dfc((int *)(&local_724));
            puVar23 = (undefined4 *)(local_6fc);
            if (local_700 == local_6fc) {
              fVar64 = 0.0;
            }
            else {
              fVar64 = 0.0;
              puVar43 = (undefined4 *)(local_700 + 6);
              do {
                iVar19 = puVar43[-6];
                HintPreloadData(puVar43);
                HintPreloadData(puVar43 + 1);
                iVar18 = puVar43[-5] - iVar19 >> 3;
                if (iVar18 < 1) {
                  fVar62 = 0.0;
                }
                else {
                  fVar59 = 0.0;
                  fVar62 = fVar59;
                  if (iVar18 < 5) {
                    iVar41 = 0;
                    iVar22 = 0;
                  }
                  else {
                    iVar30 = iVar19 + 0x6c;
                    iVar14 = 0x18;
                    iVar34 = 1;
                    iVar41 = 0;
                    do {
                      iVar44 = iVar34 << 3;
                      pfVar37 = (float *)((float *)(iVar30 + -0x6c));
                      pfVar40 = (float *)((float *)(iVar30 + -0x68));
                      if (iVar18 <= iVar34) {
                        iVar44 = 0;
                      }
                      iVar53 = iVar14 + -8;
                      if (iVar18 <= iVar41 + 2) {
                        iVar53 = 0;
                      }
                      iVar55 = iVar14;
                      if (iVar18 <= iVar41 + 3) {
                        iVar55 = 0;
                      }
                      pfVar1 = (float *)((float *)(iVar30 + -100));
                      iVar41 = iVar41 + 4;
                      iVar22 = iVar41 * 8;
                      iVar34 = iVar34 + 4;
                      pfVar2 = (float *)((float *)(iVar30 + -0x60));
                      iVar20 = iVar22;
                      if (iVar18 <= iVar41) {
                        iVar20 = 0;
                      }
                      iVar14 = iVar14 + 0x20;
                      pfVar3 = (float *)((float *)(iVar30 + -0x5c));
                      pfVar4 = (float *)((float *)(iVar30 + -0x58));
                      pfVar5 = (float *)((float *)(iVar30 + -0x54));
                      pfVar6 = (float *)((float *)(iVar30 + -0x50));
                      HintPreloadData(iVar30);
                      iVar30 = iVar30 + 0x20;
                      fVar59 = fVar59 + *pfVar37 * ((float *)(iVar44 + iVar19))[1] +
                               *pfVar1 * ((float *)(iVar53 + iVar19))[1] +
                               ((float *)(iVar55 + iVar19))[1] * *pfVar3 +
                               ((float *)(iVar20 + iVar19))[1] * *pfVar5;
                      fVar62 = fVar62 + *pfVar40 * *(float *)(iVar44 + iVar19) +
                               *(float *)(iVar53 + iVar19) * *pfVar2 +
                               *pfVar4 * *(float *)(iVar55 + iVar19) +
                               *(float *)(iVar20 + iVar19) * *pfVar6;
                    } while (iVar34 < iVar18 + -3);
                  }
                  pfVar37 = (float *)((float *)(iVar22 + iVar19));
                  do {
                    iVar41 = iVar41 + 1;
                    iVar22 = (8 - iVar19) + (int)pfVar37;
                    if (iVar18 <= iVar41) {
                      iVar22 = 0;
                    }
                    fVar59 = fVar59 + ((float *)(iVar22 + iVar19))[1] * *pfVar37;
                    fVar62 = fVar62 + pfVar37[1] * *(float *)(iVar22 + iVar19);
                    pfVar37 = (float *)(pfVar37 + 2);
                  } while (iVar41 < iVar18);
                  fVar62 = ABS(fVar59 - fVar62) * 0.5;
                }
                puVar51 = (undefined4 *)(puVar43 + -3);
                fVar64 = fVar64 + fVar62;
                puVar43 = (undefined4 *)(puVar43 + 3);
                puVar39 = (undefined4 *)(local_700);
              } while (local_6fc != puVar51);
              do {
                if ((void *)*puVar39 != (void *)0x0) {
                  operator_delete((void *)*puVar39);
                }
                puVar39 = (undefined4 *)(puVar39 + 3);
              } while (puVar23 != puVar39);
              puVar23 = (undefined4 *)(local_700);
            }
            if (puVar23 != (undefined4 *)0x0) {
              operator_delete(puVar23);
            }
            if (local_70c != (void *)0x0) {
              operator_delete(local_70c);
            }
            if (local_718 != (void *)0x0) {
              operator_delete(local_718);
            }
            uVar42 = uVar54 & 0xfffffff | (uint)(fVar64 < 10.0) << 0x1f |
                     (uint)(fVar64 == 10.0) << 0x1e;
            uVar54 = uVar42 | (uint)NAN(fVar64) << 0x1c;
            bVar8 = (byte)(uVar42 >> 0x18);
            local_128 = BITCAST(double, CONCAT44(local_128._4_4_,fVar64));
            if (!(bool)(bVar8 >> 6 & 1) && bVar8 >> 7 == ((byte)(uVar54 >> 0x1c) & 1)) {
              piVar13 = (int *)((int *)((int)local_778 + (int)local_7fc));
              puVar23 = (undefined4 *)((undefined4 *)piVar13[1]);
              if (puVar23 == (undefined4 *)piVar13[2]) {
                FUN_00033a18((int *)(piVar13),(undefined4 *)((undefined4 *)&local_208));
              }
              else {
                if (puVar23 != (undefined4 *)0x0) {
                  *puVar23 = (undefined1 **)local_208;
                }
                piVar13[1] = (int)(puVar23 + 1);
              }
              piVar13 = (int *)((int *)((int)local_76c + (int)local_7fc));
              puVar23 = (undefined4 *)((undefined4 *)piVar13[1]);
              if (puVar23 == (undefined4 *)piVar13[2]) {
                FUN_000347ac((int *)(piVar13),(undefined4 *)((undefined4 *)&local_128));
              }
              else {
                if (puVar23 != (undefined4 *)0x0) {
                  *puVar23 = (undefined4 ******)local_128;
                }
                piVar13[1] = (int)(puVar23 + 1);
              }
            }
            local_208._0_4_ = (undefined1 **)((undefined1 **)((int)(undefined1 **)local_208 + 1));
          } while (((int)(undefined1 **)local_208 < (int)ppppppuVar32) &&
                  (uVar42 = uVar54 & 0xfffffff |
                            (uint)(fVar63 == local_784[(int)(undefined1 **)local_208]) << 0x1e,
                  uVar54 = uVar42 | (uint)(local_784[(int)(undefined1 **)local_208] <= fVar63) <<
                                    0x1d,
                  !(bool)((byte)(uVar54 >> 0x1d) & 1) || SUB41(uVar42 >> 0x1e,0)));
          fVar64 = local_784[(int)local_7f0];
          pfVar37 = (float *)(local_784);
        }
        uVar42 = uVar54 & 0xfffffff | (uint)(fVar63 < fVar64) << 0x1f |
                 (uint)(fVar63 == fVar64) << 0x1e;
        in_fpscr = uVar42 | (uint)(NAN(fVar63) || NAN(fVar64)) << 0x1c;
        bVar8 = (byte)(uVar42 >> 0x18);
        local_7fc = (undefined1 **)((undefined1 **)((int)local_7fc + 0xc));
      } while ((bool)(bVar8 >> 6 & 1) || bVar8 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1));
      iVar18 = (int)local_7f0 * 0xc;
    }
    else {
      iVar18 = 0;
    }
    piVar13 = (int *)((int *)*param_3);
    puVar43 = (undefined4 *)((undefined4 *)param_3[1]);
    puVar23 = (undefined4 *)((undefined4 *)(iVar18 + (int)piVar13));
    if (puVar43 != puVar23) {
      puVar39 = (undefined4 *)(puVar23);
      do {
        if ((void *)*puVar39 != (void *)0x0) {
          operator_delete((void *)*puVar39);
        }
        puVar39 = (undefined4 *)(puVar39 + 3);
      } while (puVar43 != puVar39);
      piVar13 = (int *)((int *)*param_3);
      param_3[1] = (int)puVar23;
    }
  }
  if (0 < (int)ppvVar33) {
    local_824 = 0;
    local_7fc = (undefined1 **)((void **)0x0);
    puVar23 = (undefined4 *)(local_778);
    do {
      piVar45 = (int *)((int *)((int)puVar23 + local_824));
      iVar18 = *(int *)((int)puVar23 + local_824);
      if (((iVar18 != piVar45[1]) &&
          (*(int *)((int)piVar13 + local_824) != *(int *)((int)piVar13 + local_824 + 4))) &&
         (iVar19 = piVar45[1] - iVar18, 3 < iVar19)) {
        iVar41 = 0;
        do {
          piVar31 = (int *)(piVar13 + *(int *)(iVar18 + iVar41) * 3);
          iVar22 = piVar13[*(int *)(iVar18 + iVar41) * 3];
          iVar30 = piVar31[1];
          if (iVar22 != iVar30) {
            in_fpscr = in_fpscr & 0xfffffff;
            if (200.0 <= *(float *)(*(int *)((int)local_76c + local_824) + iVar41)) {
              local_208 = CONCAT44(*local_608,local_608[1]);
              opencv_2a365c((undefined4 *)(&local_2e8),(undefined4 *)((undefined4 *)&local_208),(undefined4)((uint)local_630[0] & 0xfff));
              local_100 = (undefined8 *)(&local_120);
              local_f4 = 0;
              local_f8 = 0;
              local_120 = 0.0;
              local_128 = 5.55333706830527e-315;
              local_108 = 0;
              local_110 = 0;
              local_118 = 0;
              local_104 = 0;
              local_fc = (undefined4 *)(&local_f8);
              (*(code *)(*local_2e8)[3])(local_2e8,&local_2e8,&local_128,0xffffffff);
              if (local_25c != (int *)0x0) {
                DataMemoryBarrier(0x1b);
                do {
                  ExclusiveAccess(local_25c);
                  iVar18 = *local_25c;
                  bVar56 = (bool)hasExclusiveAccess(local_25c);
                } while (!bVar56);
                *local_25c = iVar18 + -1;
                DataMemoryBarrier(0x1b);
                if (iVar18 == 1) {
                  opencv_28289c((int)((int)auStack_270));
                }
              }
              iVar18 = 0;
              local_250 = 0;
              local_254 = 0;
              local_258 = 0;
              local_260 = 0;
              if (0 < local_26c) {
                puVar23 = (undefined4 *)((undefined4 *)(local_248 + -4));
                do {
                  puVar23 = (undefined4 *)(puVar23 + 1);
                  *puVar23 = 0;
                  iVar18 = iVar18 + 1;
                } while (iVar18 < local_26c);
              }
              local_25c = (int *)((int *)0x0);
              if (local_244 != auStack_240) {
                opencv_27f94c((int)((int)local_244));
              }
              if (local_294 != (int *)0x0) {
                DataMemoryBarrier(0x1b);
                do {
                  ExclusiveAccess(local_294);
                  iVar18 = *local_294;
                  bVar56 = (bool)hasExclusiveAccess(local_294);
                } while (!bVar56);
                *local_294 = iVar18 + -1;
                DataMemoryBarrier(0x1b);
                if (iVar18 == 1) {
                  opencv_28289c((int)((int)auStack_2a8));
                }
              }
              iVar18 = 0;
              local_288 = 0;
              local_28c = 0;
              local_290 = 0;
              local_298 = 0;
              if (0 < local_2a4) {
                puVar23 = (undefined4 *)((undefined4 *)(local_280 + -4));
                do {
                  puVar23 = (undefined4 *)(puVar23 + 1);
                  *puVar23 = 0;
                  iVar18 = iVar18 + 1;
                } while (iVar18 < local_2a4);
              }
              local_294 = (int *)((int *)0x0);
              if (local_27c != auStack_278) {
                opencv_27f94c((int)((int)local_27c));
              }
              if (local_2cc != (int *)0x0) {
                DataMemoryBarrier(0x1b);
                do {
                  ExclusiveAccess(local_2cc);
                  iVar18 = *local_2cc;
                  bVar56 = (bool)hasExclusiveAccess(local_2cc);
                } while (!bVar56);
                *local_2cc = iVar18 + -1;
                DataMemoryBarrier(0x1b);
                if (iVar18 == 1) {
                  opencv_28289c((int)((int)&local_2e0));
                }
              }
              iVar18 = 0;
              local_2c0 = (int **)((int **)0x0);
              local_2c4 = 0;
              local_2c8 = 0;
              local_2d0 = 0;
              if (0 < local_2dc) {
                puVar23 = (undefined4 *)((undefined4 *)(local_2b8 + -4));
                do {
                  puVar23 = (undefined4 *)(puVar23 + 1);
                  *puVar23 = 0;
                  iVar18 = iVar18 + 1;
                } while (iVar18 < local_2dc);
              }
              local_2cc = (int *)((int *)0x0);
              if (local_2b4 != auStack_2b0) {
                opencv_27f94c((int)((int)local_2b4));
              }
              opencv_2829f4((undefined4 *)((undefined4 *)&local_3c8),(undefined4)(&local_128));
              local_200 = 0;
              local_2e8 = (undefined4 ******)((undefined4 ******)&PTR_FUN_0028c4bc_1_00465190);
              local_2e4 = 0x8004000c;
              local_1f8 = 0;
              local_1f0 = 0;
              local_2dc = 0;
              local_2d8 = 0;
              local_208 = 0x406fe00000000000;
              local_2e0 = (int *)(param_3);
              puVar23 = (undefined4 *)(opencv_282bf4());
              local_400 = 0;
              local_3fc = 0;
              opencv_35b1b0((undefined4)((int)extraout_d0_11),(undefined4)((int)((ulonglong)extraout_d0_11 >> 0x20)),
                            (undefined4)((int)extraout_d1_05),(undefined4)((int)((ulonglong)extraout_d1_05 >> 0x20)),
                            (undefined4)(extraout_s4_05),(undefined4)(extraout_s5_05),(undefined4)(extraout_s6_05),(undefined4)(extraout_s7_05),
                            (undefined4 *)((undefined4 *)&local_3c8),(int *)((int *)&local_2e8),(void **)(local_7fc),(undefined8 *)(&local_208),
                            (undefined4)(0xffffffff),(undefined4)(8),(undefined4 *)(puVar23),(int)(0x7fffffff),(undefined4 *)(&local_400));
              opencv_2829f4((undefined4 *)((undefined4 *)&local_3c8),(undefined4)(&local_128));
              local_2e8 = (undefined4 ******)((undefined4 ******)&PTR_FUN_0028c4bc_1_00465190);
              local_2e4 = 0x8004000c;
              local_2dc = 0;
              local_2d8 = 0;
              ppvVar46 = (void **)(*(void ***)(*(int *)((int)local_778 + local_824) + iVar41));
              local_200._0_4_ = (int *)((int *)0x0);
              local_200._4_4_ = 0;
              local_1f8 = 0;
              local_1f0 = 0;
              local_208._0_4_ = (undefined1 **)((undefined1 **)0x0);
              local_208._4_4_ = 0x406fe000;
              local_2e0 = (int *)(param_3);
              puVar23 = (undefined4 *)(opencv_282bf4());
              local_400 = 0;
              local_3fc = 0;
              opencv_35b1b0((undefined4)((int)extraout_d0_12),(undefined4)((int)((ulonglong)extraout_d0_12 >> 0x20)),
                            (undefined4)((int)extraout_d1_06),(undefined4)((int)((ulonglong)extraout_d1_06 >> 0x20)),
                            (undefined4)(extraout_s4_06),(undefined4)(extraout_s5_06),(undefined4)(extraout_s6_06),(undefined4)(extraout_s7_06),
                            (undefined4 *)((undefined4 *)&local_3c8),(int *)((int *)&local_2e8),(void **)(ppvVar46),(undefined8 *)(&local_208),
                            (undefined4)(0xffffffff),(undefined4)(8),(undefined4 *)(puVar23),(int)(0x7fffffff),(undefined4 *)(&local_400));
              iVar22 = *param_3;
              iVar18 = iVar22 + local_824;
              FUN_00133110((int *)((int *)&local_760),(undefined4 *******)((undefined4 *******)&local_128));
              pvVar12 = (void *)(*(void **)(iVar22 + local_824));
              *(undefined4 *)(iVar22 + local_824) = 0;
              *(undefined4 *)(iVar18 + 4) = 0;
              *(undefined4 *)(iVar18 + 8) = 0;
              *(void **)(iVar22 + local_824) = (void *)(local_760);
              local_760 = (void *)((void *)0x0);
              *(undefined4 *)(iVar18 + 4) = local_75c;
              local_75c = 0;
              *(undefined4 *)(iVar18 + 8) = local_758;
              local_758 = 0;
              if ((pvVar12 != (void *)0x0) && (operator_delete(pvVar12), local_760 != (void *)0x0))
              {
                operator_delete(local_760);
              }
              iVar18 = *(int *)(*(int *)((int)local_778 + local_824) + iVar41);
              *(undefined4 *)(*param_3 + iVar18 * 0xc + 4) =
                   *(undefined4 *)(*param_3 + iVar18 * 0xc);
              if (local_118._4_4_ != (int *)0x0) {
                DataMemoryBarrier(0x1b);
                do {
                  ExclusiveAccess(local_118._4_4_);
                  iVar18 = *local_118._4_4_;
                  bVar56 = (bool)hasExclusiveAccess(local_118._4_4_);
                } while (!bVar56);
                *local_118._4_4_ = iVar18 + -1;
                DataMemoryBarrier(0x1b);
                if (iVar18 == 1) {
                  opencv_28289c((int)((int)&local_128));
                }
              }
              iVar18 = 0;
              local_108 = 0;
              local_110 = 0;
              if (0 < local_128._4_4_) {
                puVar23 = (undefined4 *)((undefined4 *)((int)local_100 + -4));
                do {
                  puVar23 = (undefined4 *)(puVar23 + 1);
                  *puVar23 = 0;
                  iVar18 = iVar18 + 1;
                } while (iVar18 < local_128._4_4_);
              }
              local_118 = 0;
              if (local_fc != &local_f8) {
                opencv_27f94c((int)((int)local_fc));
              }
LAB_0013e59e:
              piVar13 = (int *)((int *)*param_3);
              piVar45 = (int *)((int *)((int)local_778 + local_824));
              puVar23 = (undefined4 *)(local_778);
            }
            else {
              puVar39 = (undefined4 *)((undefined4 *)((int)piVar13 + local_824));
              puVar43 = (undefined4 *)(*(undefined4 **)((int)piVar13 + local_824));
              puVar51 = (undefined4 *)((undefined4 *)puVar39[1]);
              if ((0x17 < (uint)((int)puVar51 - (int)puVar43)) && (0x17 < (uint)(iVar30 - iVar22)))
              {
                local_6d0 = (void *)((void *)0x0);
                local_6cc = (double *)((double *)0x0);
                local_6c8 = (double *)((double *)0x0);
                local_6c4 = (void *)((void *)0x0);
                local_6c0 = (double *)((double *)0x0);
                local_6bc = (double *)((double *)0x0);
                if (puVar51 == puVar43) {
                  local_7a0 = 0;
LAB_0013e0ea:
                  local_6ec = (int *)(&local_7a0);
                  uStack_6f0 = 0;
                  local_6f4 = 1;
                  iVar22 = iVar22 + 0x34;
                  local_79c = (void *)(local_6d0);
                  do {
                    while( true ) {
                      HintPreloadData(iVar22);
                      fVar63 = BITCAST(float, VCVT_S32_TO_F32(*(undefined4 *)(iVar22 + -0x34),
                                                          (byte)(in_fpscr >> 0x16) & 3));
                      local_128 = (double)fVar63;
                      fVar63 = BITCAST(float, VCVT_S32_TO_F32(*(undefined4 *)(iVar22 + -0x30),
                                                          (byte)(in_fpscr >> 0x16) & 3));
                      local_120 = (double)fVar63;
                      if (local_6bc != local_6c0) break;
                      FUN_0010c31c((int *)((int *)&local_6c4),(undefined4 *)((undefined4 *)&local_128));
                      iVar18 = iVar22 + -0x2c;
                      iVar22 = iVar22 + 8;
                      if (iVar30 == iVar18) goto LAB_0013e160;
                    }
                    if (local_6c0 != (double *)0x0) {
                      *local_6c0 = local_128;
                      local_6c0[1] = local_120;
                    }
                    iVar18 = iVar22 + -0x2c;
                    local_6c0 = (double *)(local_6c0 + 2);
                    iVar22 = iVar22 + 8;
                  } while (iVar30 != iVar18);
                }
                else {
                  pvVar12 = (void *)(local_79c);
                  while( true ) {
                    local_79c = (void *)(pvVar12);
                    HintPreloadData(puVar43 + 0xd);
                    fVar63 = BITCAST(float, VCVT_S32_TO_F32(*puVar43,(byte)(in_fpscr >> 0x16) & 3));
                    local_128 = (double)fVar63;
                    fVar63 = BITCAST(float, VCVT_S32_TO_F32(puVar43[1],(byte)(in_fpscr >> 0x16) & 3));
                    local_120 = (double)fVar63;
                    if (local_6cc == local_6c8) {
                      FUN_0010c31c((int *)((int *)&local_6d0),(undefined4 *)((undefined4 *)&local_128));
                      pvVar12 = (void *)(local_79c);
                      local_79c = (void *)(local_6d0);
                    }
                    else {
                      if (local_6cc != (double *)0x0) {
                        *local_6cc = local_128;
                        local_6cc[1] = local_120;
                      }
                      local_6cc = (double *)(local_6cc + 2);
                      pvVar12 = (void *)(local_79c);
                      local_79c = (void *)(local_6d0);
                    }
                    local_6d0 = (void *)(local_79c);
                    if (puVar51 == puVar43 + 2) break;
                    puVar43 = (undefined4 *)(puVar43 + 2);
                  }
                  iVar22 = *piVar31;
                  local_6ec = (int *)(&local_7a0);
                  iVar30 = piVar31[1];
                  local_7a0 = (int)local_6cc - (int)local_79c >> 4;
                  local_6f4 = 1;
                  uStack_6f0 = 0;
                  if (iVar22 != iVar30) goto LAB_0013e0ea;
                }
LAB_0013e160:
                local_6e0 = (int *)(&local_798);
                local_794 = (void *)(local_6c4);
                local_798 = (int)local_6c0 - (int)local_6c4 >> 4;
                local_6e8 = 1;
                local_6e4 = 0;
                FUN_001a1e48((uint)(1),(int *)(&local_6f4),(int *)(&local_6e8),(int *)(&local_6dc));
                FUN_001a1e48((uint)(0),(int *)(&local_6f4),(int *)(&local_6dc),(int *)(&local_6dc));
                if (local_6dc != 0) {
                  pvVar12 = (void *)((void *)*puVar39);
                  *puVar39 = 0;
                  puVar39[1] = 0;
                  puVar39[2] = 0;
                  if (pvVar12 != (void *)0x0) {
                    operator_delete(pvVar12);
                  }
                  if (0 < local_6dc) {
                    iVar22 = 0;
                    iVar18 = local_6dc;
                    do {
                      if ((local_6d8 == 0) || (*(int *)(local_6d8 + iVar22 * 4) == 0)) {
                        if (0 < *(int *)(local_6d4 + iVar22 * 8)) {
                          iVar18 = 0;
                          do {
                            puVar23 = (undefined4 *)((undefined4 *)puVar39[1]);
                            pdVar29 = (double *)((double *)
                                      (*(int *)(local_6d4 + iVar22 * 8 + 4) + iVar18 * 0x10));
                            uVar35 = (undefined4)(longlong)*pdVar29;
                            uVar57 = (undefined4)(longlong)pdVar29[1];
                            local_128 = BITCAST(double, CONCAT44(uVar57,uVar35));
                            if (puVar23 == (undefined4 *)puVar39[2]) {
                              FUN_0012e7c0((undefined4 *)(puVar39),(undefined4 *)((undefined4 *)&local_128),(undefined4)(uVar35),(undefined4)(puVar23));
                            }
                            else {
                              if (puVar23 != (undefined4 *)0x0) {
                                *puVar23 = uVar35;
                                puVar23[1] = uVar57;
                              }
                              puVar39[1] = puVar23 + 2;
                            }
                            iVar18 = iVar18 + 1;
                          } while (iVar18 < *(int *)(local_6d4 + iVar22 * 8));
                          iVar18 = local_6dc;
                        }
                      }
                      iVar22 = iVar22 + 1;
                    } while (iVar22 < iVar18);
                  }
                }
                FUN_001a1dfc((int *)(&local_6dc));
                if (local_6c4 != (void *)0x0) {
                  operator_delete(local_6c4);
                }
                if (local_6d0 != (void *)0x0) {
                  operator_delete(local_6d0);
                }
                goto LAB_0013e59e;
              }
            }
            puVar23[*(int *)(*piVar45 + iVar41) * 3 + 1] = puVar23[*(int *)(*piVar45 + iVar41) * 3];
            iVar18 = *piVar45;
            local_76c[*(int *)(iVar18 + iVar41) * 3 + 1] = (undefined4 *****)(local_76c[*(int *)(iVar18 + iVar41) * 3]);
          }
          iVar41 = iVar41 + 4;
        } while (iVar19 != iVar41);
      }
      local_824 = local_824 + 0xc;
      local_7fc = (undefined1 **)((undefined1 **)((int)local_7fc + 1));
    } while (local_7fc != ppvVar33);
  }
  piVar45 = (int *)((int *)param_3[1]);
  while (piVar13 != piVar45) {
    if (*piVar13 == piVar13[1]) {
      piVar13 = (int *)((int *)FUN_00134ee8((int)((int)param_3),(int)((int)piVar13)));
      piVar45 = (int *)((int *)param_3[1]);
    }
    else {
      piVar13 = (int *)(piVar13 + 3);
    }
  }
  local_128 = BITCAST(double, CONCAT44(*local_608,local_608[1]));
  opencv_2a365c((undefined4 *)((undefined4 *)&local_208),(undefined4 *)((undefined4 *)&local_128),(undefined4)((uint)local_630[0] & 0xfff));
  FUN_0012ab50((undefined4 *)(&local_438),(undefined4 *)((undefined4 *)&local_208),(undefined4)(extraout_r2),(undefined4)(extraout_r3));
  FUN_00069330((int)((int)&local_208));
  uVar58 = extraout_d0_13;
  if (0xb < param_3[1] - *param_3) {
    ppvVar33 = (void **)((void **)0x0);
    do {
      opencv_2829f4((undefined4 *)(&local_2e8),(undefined4)(&local_438));
      local_208._0_4_ = (undefined1 **)(&PTR_FUN_0028c4bc_1_00465190);
      local_208._4_4_ = -0x7ffbfff4;
      local_120 = 0.0;
      local_118 = 0;
      local_110 = 0;
      local_200._4_4_ = 0;
      local_1f8 = local_1f8 & 0xffffffff00000000;
      local_128 = 255.0;
      local_200._0_4_ = (int *)(param_3);
      puVar23 = (undefined4 *)(opencv_282bf4());
      local_3c8 = 0;
      opencv_35b1b0((undefined4)((int)extraout_d0_14),(undefined4)((int)((ulonglong)extraout_d0_14 >> 0x20)),(undefined4)((int)extraout_d1_07)
                    ,(undefined4)((int)((ulonglong)extraout_d1_07 >> 0x20)),(undefined4)(extraout_s4_07),(undefined4)(extraout_s5_07),
                    (undefined4)(extraout_s6_07),(undefined4)(extraout_s7_07),(undefined4 *)(&local_2e8),(int *)((int *)&local_208),(void **)(ppvVar33),(undefined8 *)(&local_128),
                    (undefined4)(0xffffffff),(undefined4)(8),(undefined4 *)(puVar23),(int)(0x7fffffff),(undefined4 *)((undefined4 *)&local_3c8));
      ppvVar33 = (void **)((void **)((int)ppvVar33 + 1));
      uVar58 = extraout_d0_15;
    } while ((int)ppvVar33 < (param_3[1] - *param_3 >> 2) * -0x55555555);
  }
  opencv_2a0980((undefined4)((int)uVar58),(undefined4)((int)((ulonglong)uVar58 >> 0x20)),(undefined4 *)((undefined4 *)&local_128),(undefined4)(&local_668));
  (*(code *)(*(undefined4 ******)local_128)[3])
            ((undefined4 ******)local_128,&local_128,&local_438,0xffffffff);
  FUN_00069330((int)((int)&local_128));
  local_3d8 = (undefined4 *)(&local_3f8);
  local_400 = 0x42ff0000;
  local_3d4 = (undefined4 *)(&local_3d0);
  local_3cc = 0;
  local_3d0 = 0;
  local_3f4 = 0;
  local_3f8 = 0;
  local_3fc = 0;
  local_3e0 = 0;
  local_3e4 = 0;
  local_3e8 = 0;
  local_3f0 = 0;
  local_3ec = 0;
  local_3dc = 0;
  opencv_28297c((undefined4 *)((undefined4 *)&local_208),(undefined4)(&local_438));
  opencv_2829f4((undefined4 *)((undefined4 *)&local_128),(undefined4)(&local_400));
  opencv_305fe0((undefined4 *)((undefined4 *)&local_208),(int *)((int *)&local_128),(uint)(0));
  local_754 = 0;
  local_750 = 0;
  local_74c = 0;
  local_748 = (void *)((void *)0x0);
  local_744 = 0;
  local_740 = 0;
  opencv_2829f4((undefined4 *)(&local_2e8),(undefined4)(&local_400));
  local_200._4_4_ = 0;
  local_1f8 = local_1f8 & 0xffffffff00000000;
  local_208._0_4_ = (undefined1 **)((undefined1 **)&DAT_004651c8);
  local_208._4_4_ = -0x7ffbfff4;
  local_3c8 = 0;
  local_118 = local_118 & 0xffffffff00000000;
  local_120 = BITCAST(double, ZEXT48(&local_748));
  local_128 = -4.17260766629127e-309;
  local_200._0_4_ = (int *)(&local_754);
  opencv_35aa14((undefined4 *)(&local_2e8),(int *)((int *)&local_208),(int *)((int *)&local_128),(undefined4)(2),(undefined4)(2),(undefined4 *)((undefined4 *)&local_3c8));
  if (0xb < local_750 - local_754) {
    iVar18 = 0;
    local_824 = 0;
    do {
      local_120 = BITCAST(double, (ulonglong)(uint)(local_754 + iVar18));
      local_118 = local_118 & 0xffffffff00000000;
      local_128 = -4.17226814696444e-309;
      uVar57 = opencv_35c1c8((undefined4 *)((undefined4 *)&local_128),(undefined4)(0));
      if (500.0 < BITCAST(double, CONCAT44(extraout_s1_06,uVar57))) {
        FUN_00133d08((undefined4 *)(param_3),(int *)((int *)(local_754 + iVar18)));
      }
      iVar18 = iVar18 + 0xc;
      local_824 = local_824 + 1;
    } while (local_824 < (local_750 - local_754 >> 2) * -0x55555555);
  }
  if ((param_4 != 0) && (iVar18 = *param_3, 0xb < param_3[1] - iVar18)) {
    iVar19 = 0;
    do {
      uVar42 = iVar18 + iVar19 * 0xc;
      local_120 = BITCAST(double, (ulonglong)uVar42);
      local_118 = local_118 & 0xffffffff00000000;
      local_128 = -4.17226814696444e-309;
      uVar57 = opencv_35c1c8((undefined4 *)((undefined4 *)&local_128),(undefined4)(0));
      if (BITCAST(double, CONCAT44(extraout_s1_03,uVar57)) < 300.0) {
        iVar19 = iVar19 + -1;
        FUN_00134ee8((int)((int)param_3),(int)(uVar42));
      }
      iVar19 = iVar19 + 1;
      iVar18 = *param_3;
    } while (iVar19 < (param_3[1] - iVar18 >> 2) * -0x55555555);
  }
  if (local_748 != (void *)0x0) {
    operator_delete(local_748);
  }
  FUN_00051af0((undefined4 *)(&local_754));
  FUN_00050150((int)((int)&local_400));
  FUN_00050150((int)((int)&local_438));
  ppppppuVar32 = (undefined4 ******)(local_768);
  ppppppuVar16 = (undefined4 ******)(local_76c);
  if (local_76c != local_768) {
    do {
      if (*ppppppuVar16 != (void *)0x0) {
        operator_delete(*ppppppuVar16);
      }
      ppppppuVar16 = (undefined4 ******)(ppppppuVar16 + 3);
    } while (ppppppuVar32 != ppppppuVar16);
    ppppppuVar32 = (undefined4 ******)(local_76c);
  }
  if (ppppppuVar32 != (undefined4 ******)0x0) {
    operator_delete(ppppppuVar32);
  }
  FUN_00108138((undefined4 *)(&local_778));
  if (local_784 != (float *)0x0) {
    operator_delete(local_784);
  }
  FUN_00050150((int)((int)&local_5f8));
  FUN_00051af0((undefined4 *)(&local_790));
LAB_0013c738:
  FUN_00050150((int)((int)local_630));
  FUN_00050150((int)((int)&local_668));
  return;
}

