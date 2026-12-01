/* REVIEW(float-cast): pcode has 1 int->float and 4 float->int reinterpret casts; rewrote 7 and 3 */

undefined4 FUN_000d2750(float *param_1,int param_2)

{
  longlong lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  ostream *poVar6;
  int iVar7;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r2;
  undefined4 uVar8;
  float *pfVar9;
  bool bVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined8 in_d0;
  float fVar14;
  float fVar16;
  float fVar17;
  undefined8 uVar15;
  float fVar18;
  longlong lVar19;
  longlong lVar20;
  uint local_b0;
  int iStack_ac;
  longlong local_a0;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  undefined4 uStack_64;
  
  ceres_24f8a8((undefined4 *)(&local_74),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/local_planning/dwa_planning.cpp")
               ,(undefined4)(0x9df));
  poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_74)));
  std____ostream_insert_char_std__char_traits_char(poVar6,"Request goto [x: ",0x11);
  poVar6 = (ostream *)(std__ostream___M_insert_double((double)BITCAST(float, in_d0)));
  std____ostream_insert_char_std__char_traits_char(poVar6,"\ty: ",4);
  poVar6 = (ostream *)(std__ostream___M_insert_double((double)BITCAST(float, ((ulonglong)in_d0 >> 0x20))));
  std____ostream_insert_char_std__char_traits_char(poVar6,"]",1);
  ceres_24ff84((undefined4 *)(&local_74));
  param_1[2] = 0.6;
  *param_1 = 0.3;
  param_1[1] = 0.05;
  fVar11 = FUN_000a2ae0();
  fVar12 = FUN_000a2ae0();
  param_1[6] = 0.7;
  param_1[5] = 3.5;
  param_1[0xc] = 0.3;
  param_1[3] = 0.004;
  param_1[4] = 0.004;
  param_1[10] = 0.05;
  param_1[8] = 0.05;
  param_1[0xb] = 0.35;
  param_1[7] = 0.25;
  param_1[9] = (fVar11 / 2000.0 + 0.03) * (fVar12 / 2000.0 + 0.03);
  ceres_24f8a8((undefined4 *)(&local_74),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/local_planning/dwa_planning.cpp")
               ,(undefined4)(0x9e4));
  poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_74)));
  std____ostream_insert_char_std__char_traits_char(poVar6,"check1",6);
  ceres_24ff84((undefined4 *)(&local_74));
  ceres_24f8a8((undefined4 *)(&local_74),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/local_planning/dwa_planning.cpp")
               ,(undefined4)(0x9fb));
  poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_74)));
  std____ostream_insert_char_std__char_traits_char(poVar6,"check2",6);
  ceres_24ff84((undefined4 *)(&local_74));
  if (param_2 != 0) {
    *(undefined1 *)(param_1 + 0x840) = 1;
    FUN_000cbfbc((int)((int)param_1));
  }
  local_b0 = 0;
  iStack_ac = 0;
  lVar1 = 0x3c;
  while( true ) {
    DataMemoryBarrier(0x1b);
    if (((int)((uint)DAT_0047e434 << 0x1f) < 0) ||
       (iVar7 = __cxa_guard_acquire(&DAT_0047e434), iVar7 == 0)) {
      cVar5 = FUN_0006319c((int)((int)&DAT_0047e440));
    }
    else {
      FUN_00074498((undefined4 *)((undefined4 *)&DAT_0047e440));
      __cxa_guard_release(&DAT_0047e434);
      __aeabi_atexit(&DAT_0047e440,CommVSLAM_vf00 + 1,&DAT_004687e8);
      cVar5 = FUN_0006319c((int)((int)&DAT_0047e440));
    }
    if (cVar5 != '\0') break;
    std__chrono___V2__system_clock__now();
    lVar19 = __aeabi_ldivmod(local_a0,1000000);
    if ((int)((ulonglong)lVar1 >> 0x20) != 0 || 0x31 < (uint)lVar1) {
      ceres_24f8a8((undefined4 *)(&local_74),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/local_planning/dwa_planning.cpp")
                   ,(undefined4)(0xa0a));
      poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_74)));
      std____ostream_insert_char_std__char_traits_char(poVar6,"check3",6);
      ceres_24ff84((undefined4 *)(&local_74));
      ceres_24f8a8((undefined4 *)(&local_74),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/local_planning/dwa_planning.cpp")
                   ,(undefined4)(0xa0b));
      poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_74)));
      std____ostream_insert_char_std__char_traits_char(poVar6,"Loop time: ",0xb);
      poVar6 = (ostream *)(std__ostream___M_insert_unsigned_long_long(CONCAT44(extraout_r1,poVar6)));
      std____ostream_insert_char_std__char_traits_char(poVar6," ms",3);
      ceres_24ff84((undefined4 *)(&local_74));
      fVar4 = (*(float *)&DAT_0048fd2c);
      fVar17 = (*(float *)&DAT_0048fd28);
      fVar14 = (*(float *)&DAT_0048fd24);
      fVar3 = (*(float *)&DAT_0048fd20);
      fVar2 = (*(float *)&DAT_0048fd1c);
      fVar16 = (*(float *)&DAT_0048fd1c) + (*(float *)&DAT_0048fd20);
      param_1[0x857] = (*(float *)&DAT_0048fd24);
      param_1[0x858] = fVar17;
      param_1[0x859] = fVar4;
      fVar12 = (*(float *)&DAT_0048fd0c);
      fVar11 = (*(float *)&DAT_0048fd08);
      fVar13 = BITCAST(float, FUN_000a2aa0());
      FUN_000cc200((int)((int)param_1));
      if ((*(char *)(param_1 + 0x56b) == '\0') || ((int)param_1[0x56a] < 1)) {
        uVar15 = *(undefined8 *)(param_1 + 0x28);
      }
      else {
        uVar15 = *(undefined8 *)(param_1 + 0x468);
        param_1[0x2a] = 0.0;
        param_1[0x28] = BITCAST(float, uVar15);
        param_1[0x29] = BITCAST(float, ((ulonglong)uVar15 >> 0x20));
        param_1[0x84a] = 0.0;
      }
      fVar17 = fVar17 - BITCAST(float, ((ulonglong)uVar15 >> 0x20));
      fVar14 = fVar14 - BITCAST(float, uVar15);
      fVar18 = param_1[0x852];
      fVar14 = fVar17 * fVar17 + fVar14 * fVar14;
      if (fVar18 <= fVar14) {
        fVar17 = FUN_000a2ae0();
        bVar10 = fVar14 - fVar18 < (fVar17 / 1000.0) * 2.5;
        if (bVar10) {
          fVar14 = 1.19166e-41;
          uVar8 = 0;
          fVar17 = fVar4;
        }
        else {
          fVar14 = 1.4013e-45;
          uVar8 = extraout_r2;
          fVar17 = 1.19166e-41;
        }
        fVar18 = fVar14;
        if (!bVar10) {
          *(float *)((int)param_1 + BITCAST(int, fVar17)) = fVar14;
          fVar18 = fVar17;
        }
        pfVar9 = (float *)((float *)((int)param_1 + BITCAST(int, fVar18)));
        if (bVar10) {
          *(undefined4 *)((int)param_1 + BITCAST(int, fVar14)) = uVar8;
        }
      }
      else {
        pfVar9 = (float *)(param_1 + 0x84e);
        param_1[0x852] = fVar14;
        param_1[0x84e] = 0.0;
      }
      ceres_24f8a8((undefined4 *)(&local_74),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/local_planning/dwa_planning.cpp")
                   ,(undefined4)(0xa50));
      poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_74)));
      std____ostream_insert_char_std__char_traits_char(poVar6,"check4",6);
      ceres_24ff84((undefined4 *)(&local_74));
      cVar5 = FUN_000d2170(fVar4,fVar16 * 0.5,(fVar3 - fVar2) / (fVar13 / 1000.0),fVar2,fVar3,fVar11
                           ,fVar12,(float *)(param_1),(undefined4)(extraout_r1_00),(int)(local_b0),(int)(iStack_ac));
      ceres_24f8a8((undefined4 *)(&local_74),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/local_planning/dwa_planning.cpp")
                   ,(undefined4)(0xa52));
      poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_74)));
      std____ostream_insert_char_std__char_traits_char(poVar6,"check7",6);
      ceres_24ff84((undefined4 *)(&local_74));
      if (cVar5 == '\0') {
        ceres_24f8a8((undefined4 *)(&local_74),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/local_planning/dwa_planning.cpp")
                     ,(undefined4)(0xa74));
        poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_74)));
        std____ostream_insert_char_std__char_traits_char
                  (poVar6,"--------AUTO control--------",0x1c);
        ceres_24ff84((undefined4 *)(&local_74));
        ceres_24f8a8((undefined4 *)(&local_74),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/local_planning/dwa_planning.cpp")
                     ,(undefined4)(0xa75));
        poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_74)));
        std____ostream_insert_char_std__char_traits_char(poVar6,"Send wheel: [left: ",0x13);
        poVar6 = (ostream *)(std__ostream___M_insert_double((double)param_1[0x85c]));
        std____ostream_insert_char_std__char_traits_char(poVar6,"; right: ",9);
        poVar6 = (ostream *)(std__ostream___M_insert_double((double)param_1[0x85d]));
        std____ostream_insert_char_std__char_traits_char(poVar6," ]",2);
        ceres_24ff84((undefined4 *)(&local_74));
        local_74 = fVar11;
        local_70 = fVar12;
        local_6c = (*(float *)&DAT_0048fd10);
        local_68 = (*(float *)&DAT_0048fd14);
        DataMemoryBarrier(0x1b);
        if ((-1 < (int)((uint)DAT_0047e434 << 0x1f)) &&
           (iVar7 = __cxa_guard_acquire(&DAT_0047e434), iVar7 != 0)) {
          FUN_00074498((undefined4 *)((undefined4 *)&DAT_0047e440));
          __cxa_guard_release(&DAT_0047e434);
          __aeabi_atexit(&DAT_0047e440,CommVSLAM_vf00 + 1,&DAT_004687e8);
        }
        FUN_00062f60((undefined4)(0),(int)((int)&DAT_0047e440),local_74,local_70,local_6c,local_68,(undefined4)(uStack_64),
                     (undefined4)(param_1[0x84c]),(undefined4)(*pfVar9),(undefined4)(0));
        ceres_24f8a8((undefined4 *)(&local_74),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/local_planning/dwa_planning.cpp")
                     ,(undefined4)(0xa78));
        poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_74)));
        std____ostream_insert_char_std__char_traits_char(poVar6,"check8",6);
      }
      else {
        local_74 = param_1[0x862];
        local_70 = param_1[0x863];
        if (ABS(local_74 - local_70) <= 0.04) {
          local_6c = 0.6;
          local_68 = 0.6;
        }
        else {
          local_6c = 41.0;
          if (ABS(local_74 - fVar2) <= 0.025) {
            local_6c = 0.6;
          }
          local_68 = 41.0;
          if (ABS(local_70 - fVar3) <= 0.025) {
            local_68 = 0.6;
          }
        }
        DataMemoryBarrier(0x1b);
        if ((-1 < (int)((uint)DAT_0047e434 << 0x1f)) &&
           (iVar7 = __cxa_guard_acquire(&DAT_0047e434), iVar7 != 0)) {
          FUN_00074498((undefined4 *)((undefined4 *)&DAT_0047e440));
          __cxa_guard_release(&DAT_0047e434);
          __aeabi_atexit(&DAT_0047e440,CommVSLAM_vf00 + 1,&DAT_004687e8);
        }
        FUN_00062f60((undefined4)(0),(int)((int)&DAT_0047e440),local_74,local_70,local_6c,local_68,(undefined4)(uStack_64),
                     (undefined4)(param_1[0x84c]),(undefined4)(*pfVar9),(undefined4)(0));
        ceres_24f8a8((undefined4 *)(&local_74),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/local_planning/dwa_planning.cpp")
                     ,(undefined4)(0xa6f));
        poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_74)));
        std____ostream_insert_char_std__char_traits_char(poVar6,"check8",6);
      }
      ceres_24ff84((undefined4 *)(&local_74));
      lVar1 = 0;
      bVar10 = 0xfffffffe < local_b0;
      local_b0 = local_b0 + 1;
      iStack_ac = iStack_ac + (uint)bVar10;
    }
    std__chrono___V2__system_clock__now();
    lVar20 = __aeabi_ldivmod(local_a0,1000000);
    lVar1 = (lVar20 - lVar19) + lVar1;
  }
  FUN_000cc350();
  return 1;
}

