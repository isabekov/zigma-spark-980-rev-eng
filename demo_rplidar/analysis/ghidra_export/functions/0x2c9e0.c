/* REVIEW(float-cast): pcode has 1 int->float and 0 float->int reinterpret casts; rewrote 4 and 0 */

void FUN_0002c9e0(float param_1,uint param_2,int param_3)

{
  float fVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  ostream *poVar4;
  uint uVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 in_r2;
  char cVar6;
  undefined4 in_r3;
  uint uVar7;
  char cVar8;
  uint uVar9;
  int iVar10;
  bool bVar11;
  undefined8 in_d0;
  float fVar12;
  double dVar13;
  float fVar14;
  ulonglong uVar15;
  undefined4 *in_stack_00000000;
  uint in_stack_00000008;
  int in_stack_0000000c;
  undefined4 auStack_68 [2];
  undefined4 auStack_60 [2];
  undefined4 auStack_58 [2];
  undefined4 auStack_50 [3];
  
  fVar1 = BITCAST(float, in_d0);
  FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)&DAT_0048e714));
  DataMemoryBarrier(0x1b);
  if ((int)((uint)DAT_0048e5bc << 0x1f) < 0) {
    cVar8 = (*(char *)&DAT_0048e638);
    cVar6 = DAT_0048ea40;
  }
  else {
    iVar10 = __cxa_guard_acquire(&DAT_0048e5bc);
    cVar8 = (*(char *)&DAT_0048e638);
    if (iVar10 == 0) {
      cVar6 = DAT_0048ea40;
    }
    else {
      DAT_0048ea40 = (*(char *)&DAT_0048e638);
      __cxa_guard_release(&DAT_0048e5bc);
      cVar6 = cVar8;
    }
  }
  if (cVar6 == '\0') {
    if (cVar8 != '\0') {
      DAT_0048e7c0 = 0;
      DAT_0048e7c4 = 0;
      FUN_00028e1c();
      goto LAB_0002ca60;
    }
  }
  else if (cVar8 != '\0') {
LAB_0002ca60:
    if (0 < DAT_00468ad8) {
      DAT_00468ad8 = DAT_00468ad8 + -1;
      DAT_0048ea40 = cVar8;
      goto LAB_0002ca40;
    }
    uVar9 = (in_stack_00000008 - 10) - param_2;
    iVar10 = ((in_stack_0000000c + -1 + (uint)(9 < in_stack_00000008)) - param_3) -
             (uint)(in_stack_00000008 - 10 < param_2);
    if ((int)((iVar10 - DAT_0048ea4c) - (uint)(uVar9 < DAT_0048ea48)) < 0 ==
        (SBORROW4(iVar10,DAT_0048ea4c) !=
        SBORROW4(iVar10 - DAT_0048ea4c,(uint)(uVar9 < DAT_0048ea48)))) {
      DAT_0048ea40 = cVar8;
      if ((*(ushort *)&DAT_0048e7f0) != 0) goto LAB_0002cab0;
      if ((*(char *)&DAT_0048e7c8) == '\0') goto LAB_0002ccd0;
      (*(ushort *)&DAT_0048e7f0) = 1;
      DAT_0048ea48 = uVar9;
      DAT_0048ea4c = iVar10;
LAB_0002cac2:
      uVar9 = DAT_0048e7b0 + param_2;
      iVar10 = DAT_0048e7b4 + param_3 + (uint)CARRY4(DAT_0048e7b0,param_2);
      uVar5 = (iVar10 + ((((iVar10 * 0x20 | uVar9 >> 0x1b) - iVar10) - (uint)(uVar9 * 0x20 < uVar9))
                         * 4 | uVar9 * 0x1f >> 0x1e) + (uint)CARRY4(uVar9,uVar9 * 0x7c)) * 8 |
              uVar9 * 0x7d >> 0x1d;
    }
    else {
      if ((*(char *)&DAT_0048e7c8) == '\0') {
LAB_0002ccd0:
        DAT_0048e7b0 = uVar9;
        DAT_0048e7b4 = iVar10;
        DAT_0048ea40 = cVar8;
        DAT_0048ea48 = uVar9;
        DAT_0048ea4c = iVar10;
        ceres_24f8a8((undefined4 *)(auStack_68),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),
                     (undefined4)(0xe62));
        poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_68)));
        std____ostream_insert_char_std__char_traits_char(poVar4,"imu base time=",0xe);
        std__ostream___M_insert_long_long(CONCAT44(extraout_r1_00,poVar4));
        ceres_24ff84((undefined4 *)(auStack_68));
      }
      else {
        DAT_0048ea40 = cVar8;
        DAT_0048ea48 = uVar9;
        DAT_0048ea4c = iVar10;
      }
LAB_0002cab0:
      (*(ushort *)&DAT_0048e7f0) = (*(ushort *)&DAT_0048e7f0) + 1;
      if ((*(ushort *)&DAT_0048e7f0) < 500) {
        goto LAB_0002cac2;
      }
      (*(ushort *)&DAT_0048e7f0) = 0;
      DAT_0048e7b0 = DAT_0048ea48;
      DAT_0048e7b4 = DAT_0048ea4c;
      (*(char *)&DAT_0048e7c8) = '\x01';
      ceres_24f8a8((undefined4 *)(auStack_60),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),
                   (undefined4)(0xe6b));
      poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_60)));
      std____ostream_insert_char_std__char_traits_char(poVar4,"imu new base time=",0x12);
      std__ostream___M_insert_long_long(CONCAT44(extraout_r1_01,poVar4));
      ceres_24ff84((undefined4 *)(auStack_60));
      uVar9 = DAT_0048e7b0 + param_2;
      iVar10 = DAT_0048e7b4 + param_3 + (uint)CARRY4(DAT_0048e7b0,param_2);
      uVar5 = (((((iVar10 * 0x20 | uVar9 >> 0x1b) - iVar10) - (uint)(uVar9 * 0x20 < uVar9)) * 4 |
               uVar9 * 0x1f >> 0x1e) + iVar10 + (uint)CARRY4(uVar9 * 0x7c,uVar9)) * 8 |
              uVar9 * 0x7d >> 0x1d;
      FUN_0004be44();
      ceres_24f8a8((undefined4 *)(auStack_58),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),
                   (undefined4)(0xe74));
      poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_58)));
      std____ostream_insert_char_std__char_traits_char(poVar4,"imu time diff=",0xe);
      std__ostream___M_insert_long_long(CONCAT44(extraout_r1_02,poVar4));
      ceres_24ff84((undefined4 *)(auStack_58));
    }
    uVar9 = uVar9 * 1000;
    uVar7 = DAT_0048e7c4 + (0xfffffc17 < DAT_0048e7c0);
    bVar11 = uVar7 <= uVar5;
    if (uVar5 == uVar7) {
      bVar11 = DAT_0048e7c0 + 1000 <= uVar9;
    }
    if (DAT_0048e7c0 == 0 && DAT_0048e7c4 == 0) {
      bVar11 = false;
    }
    if (bVar11) {
      fVar12 = fVar1 - DAT_0048e7b8;
      while (dVar13 = (double)fVar12, dVar13 < -3.141592653589793) {
        fVar12 = (float)(dVar13 + 6.283185307179586);
      }
      for (; 3.141592653589793 <= dVar13; dVar13 = (double)(float)(dVar13 - 6.283185307179586)) {
      }
      uVar15 = __aeabi_ul2d(CONCAT44((uVar5 - DAT_0048e7c4) - (uint)(uVar9 < DAT_0048e7c0),
                                     uVar9 - DAT_0048e7c0));
      fVar14 = (float)((dVar13 * 1000000.0) /
                      BITCAST(double, ((uVar15 & 0xffffffff00000000) + (uVar15 & 0xffffffff))));
      puVar2 = (undefined1 *)(FUN_000298bc());
      fVar12 = 157.07964;
      if (puVar2[0xc] == '\0') {
        fVar12 = 31.415926;
      }
      if (fVar12 <= ABS(fVar14)) {
        ceres_24f8a8((undefined4 *)(auStack_50),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),
                     (undefined4)(0xe8a));
        poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_50)));
        std____ostream_insert_char_std__char_traits_char(poVar4,"invalid imu vel=",0x10);
        std__ostream___M_insert_double((double)fVar14);
        ceres_24ff84((undefined4 *)(auStack_50));
      }
      else {
        puVar3 = (undefined4 *)(FUN_0002c654());
        fVar12 = BITCAST(float, ((ulonglong)in_d0 >> 0x20)) * 180.0;
        in_d0 = CONCAT44(fVar12,fVar1);
        FUN_0004a958((undefined4)(fVar12 / 3.1415927),(undefined4)((param_1 * 180.0) / 3.1415927),(int)((int)puVar3),(undefined4)(extraout_r1),(undefined4)(uVar9),
                     (undefined4)(uVar5),(undefined4)(param_2),(undefined4)(param_3),(undefined4)(in_stack_00000008),(undefined4)(in_stack_0000000c),(undefined4)(in_r2),(undefined4)(in_r3),
                     (undefined4 *)(in_stack_00000000));
        DAT_0048e7b8 = fVar1;
        DAT_0048e7c0 = uVar9;
        DAT_0048e7c4 = uVar5;
      }
    }
    if (DAT_0048e7c0 == 0 && DAT_0048e7c4 == 0) {
      DAT_0048e7b8 = BITCAST(float, in_d0);
      DAT_0048e7c0 = uVar9;
      DAT_0048e7c4 = uVar5;
    }
    goto LAB_0002ca40;
  }
  DAT_0048ea40 = cVar8;
LAB_0002ca40:
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048e714);
  return;
}

