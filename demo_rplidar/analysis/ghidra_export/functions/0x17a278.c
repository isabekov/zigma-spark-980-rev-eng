
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_0017a278(int param_1)

{
  uint uVar1;
  uint *puVar2;
  byte bVar3;
  float fVar4;
  long va0;
  int iVar5;
  ostream *poVar6;
  int iVar7;
  float *pfVar8;
  pthread_mutex_t *__mutex;
  int *piVar9;
  float *pfVar10;
  float *pfVar11;
  int *piVar12;
  uint uVar13;
  int *piVar14;
  int iVar15;
  uint in_fpscr;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined1 *local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  char acStack_88 [68];
  
  prctl(0xf,"rrt_local",0,0,0);
  va0 = syscall(0xe0);
  sprintf(acStack_88,"renice +0 %d\n",va0);
  system(acStack_88);
  local_bc = (undefined1 *)(&DAT_00462650);
  if (DAT_004c66ec == '\0') {
    FUN_0017ae34((undefined4)(&local_bc),(uint)(0x1571));
  }
  DAT_004c66ec = '\x01';
  local_bc = (undefined1 *)(&DAT_00462660);
  if ((*(int **)&DAT_004c66c4) == (int *)0x0) {
    piVar12 = (int *)(operator_new(0x110));
    FUN_00176d14((undefined4 *)(piVar12));
    (*(int **)&DAT_004c66c4) = (int *)(piVar12);
  }
  piVar12 = (int *)((*(int **)&DAT_004c66c4));
  piVar9 = (int *)((int *)(param_1 + 0xa4));
  local_8c = BITCAST(float, VCVT_S32_TO_F32(*(undefined4 *)(param_1 + 0x54),(byte)(in_fpscr >> 0x16) & 3
                                       ));
  pfVar10 = (float *)(*(float **)(param_1 + 0xa4));
  local_90 = *(float *)(param_1 + 0x48);
  local_8c = local_8c - *(float *)(param_1 + 0x4c);
  *(float **)(param_1 + 0xa8) = (float *)(pfVar10);
  if (pfVar10 == *(float **)(param_1 + 0xac)) {
    FUN_000e7874((int *)(piVar9),(undefined4 *)(&local_90));
  }
  else {
    if (pfVar10 != (float *)0x0) {
      *pfVar10 = local_90;
      pfVar10[1] = local_8c;
      *pfVar10 = local_90;
      pfVar10[1] = local_8c;
    }
    *(float **)(param_1 + 0xa8) = (float *)(pfVar10 + 2);
  }
  DataMemoryBarrier(0x1b);
  uVar13 = DAT_0048e548 & 1;
  if (((DAT_0048e548 & 1) == 0) && (iVar5 = __cxa_guard_acquire(&DAT_0048e548), iVar5 != 0)) {
    (*(undefined1 *)&DAT_0048e54c) = 1;
    (*(uint *)&DAT_0048e550) = 1;
    DAT_0048e54d = (undefined1)uVar13;
    DAT_0048e558 = DAT_0048e54d;
    DAT_0048e55c = uVar13;
    DAT_0048e560 = uVar13;
    DAT_0048e564 = uVar13;
    DAT_0048e568 = uVar13;
    DAT_0048e56c = uVar13;
    DAT_0048e570 = uVar13;
    DAT_0048e57c = uVar13;
    DAT_0048e584 = uVar13;
    DAT_0048e588 = uVar13;
    DAT_0048e58d = DAT_0048e54d;
    __cxa_guard_release(&DAT_0048e548);
    __aeabi_atexit(&DAT_0048e54c,FUN_000260b8 + 1,&DAT_004687e8);
  }
  if (((*(uint *)&DAT_0048e550) & 0xfffffffb) == 3 && *(int *)(param_1 + 0x88) == 1) {
    fVar4 = 0.0;
    do {
      if (*(int *)(param_1 + 0x1c) != *(int *)(param_1 + 0x20)) {
        __mutex = (pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 4));
        iVar5 = pthread_mutex_lock(__mutex);
        if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
          std____throw_system_error(iVar5);
        }
        iVar5 = *(int *)(param_1 + 0x54);
        iVar15 = *(int *)(param_1 + 0x50);
        fVar22 = BITCAST(float, VCVT_S32_TO_F32(iVar5,(byte)(in_fpscr >> 0x16) & 3));
        fVar23 = *(float *)(param_1 + 0x48);
        fVar21 = fVar22 - *(float *)(param_1 + 0x4c);
        if (*(char *)(param_1 + 0xb8) != '\0') {
          pfVar10 = (float *)(*(float **)(param_1 + 0xa4));
          pfVar8 = (float *)(*(float **)(param_1 + 0xa8));
          if (pfVar8 != pfVar10) {
            do {
              pfVar11 = (float *)(pfVar10 + 2);
              *pfVar10 = *pfVar10 + *(float *)(param_1 + 0xbc);
              pfVar10[1] = pfVar10[1] + *(float *)(param_1 + 0xc0);
              pfVar10 = (float *)(pfVar11);
            } while (pfVar8 != pfVar11);
            *(undefined1 *)(param_1 + 0xb8) = 0;
          }
        }
        iVar7 = DAT_004c66e8;
        local_b8 = fVar4;
        local_b4 = fVar4;
        if (DAT_004c66e8 == 0x270) {
          FUN_0017aa5c();
          iVar7 = DAT_004c66e8;
        }
        DAT_004c66e8 = iVar7 + 1;
        fVar20 = *(float *)(param_1 + 0x98);
        dVar16 = BITCAST(double, VCVT_S32_TO_F64(iVar15 / 2,(byte)(in_fpscr >> 0x16) & 3));
        uVar13 = (&DAT_004c66f0)[iVar7] ^ (uint)(&DAT_004c66f0)[iVar7] >> 0xb;
        uVar13 = uVar13 ^ (uVar13 & 0x13a58ad) << 7;
        uVar13 = uVar13 ^ (uVar13 & 0x1df8c) << 0xf;
        dVar18 = BITCAST(double, VCVT_U32_TO_F64(uVar13 ^ uVar13 >> 0x12,(byte)(in_fpscr >> 0x16) & 3))
        ;
        if (DAT_004c66e8 == 0x270) {
          FUN_0017aa5c();
        }
        puVar2 = (uint *)(&DAT_004c66f0 + DAT_004c66e8);
        DAT_004c66e8 = DAT_004c66e8 + 1;
        uVar13 = *puVar2 ^ *puVar2 >> 0xb;
        dVar17 = BITCAST(double, VCVT_S32_TO_F64(iVar5 / 2,(byte)(in_fpscr >> 0x16) & 3));
        uVar13 = uVar13 ^ (uVar13 & 0x13a58ad) << 7;
        uVar13 = uVar13 ^ (uVar13 & 0x1df8c) << 0xf;
        dVar19 = BITCAST(double, VCVT_U32_TO_F64(uVar13 ^ uVar13 >> 0x12,(byte)(in_fpscr >> 0x16) & 3))
        ;
        local_b4 = (float)(((double)((float)(dVar19 * 2.3283064365386963e-10) *
                                    *(float *)(param_1 + 0x9c)) -
                           (double)*(float *)(param_1 + 0x9c) * 0.5) + dVar17);
        local_b8 = (float)(((double)((float)(dVar18 * 2.3283064365386963e-10) * fVar20) -
                           (double)fVar20 * 0.5) + dVar16);
        FUN_00178a38((float *)(&local_a0),(int *)(piVar9),(float *)(&local_b8));
        local_b0 = local_a0;
        local_ac = local_9c;
        local_90 = local_b8;
        local_8c = local_b4;
        FUN_00178b14(*(float *)(param_1 + 0xa0),(float *)(&local_98),(float *)(&local_a0),(float *)(&local_90));
        local_90 = local_b0;
        local_8c = local_ac;
        local_a8 = local_98;
        local_a4 = local_94;
        iVar5 = FUN_00178c94((float *)(&local_90),(float *)(&local_a8),(int *)((int *)(param_1 + 0x1c)));
        if (((iVar5 + 1U & 0xfffffffd) == 0) &&
           (iVar7 = FUN_00178e08((int *)((int *)(param_1 + 0x1c)),(float *)(&local_a8),(int)(5)), iVar7 == 0)) {
          fVar23 = local_a8 - fVar23;
          fVar21 = fVar21 - local_a4;
          ceres_24f8a8((undefined4 *)(&local_90),
                       (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/rrt/rrt_local_detect_frontier.cpp")
                       ,(undefined4)(0x18d));
          poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_90)));
          std____ostream_insert_char_std__char_traits_char(poVar6,&DAT_003dfa08,0x30);
          poVar6 = (ostream *)((ostream *)std__ostream__operator(poVar6,*(int *)(param_1 + 0x50)));
          std____ostream_insert_char_std__char_traits_char(poVar6,",",1);
          poVar6 = (ostream *)((ostream *)std__ostream__operator(poVar6,*(int *)(param_1 + 0x54)));
          std____ostream_insert_char_std__char_traits_char(poVar6,") xnew:( ",9);
          poVar6 = (ostream *)(std__ostream___M_insert_double((double)(fVar23 / 20.0)));
          std____ostream_insert_char_std__char_traits_char(poVar6,",",1);
          poVar6 = (ostream *)(std__ostream___M_insert_double((double)(fVar21 / 20.0)));
          std____ostream_insert_char_std__char_traits_char(poVar6,")",1);
          piVar14 = (int *)(*(int **)(poVar6 + *(int *)(*(int *)poVar6 + -0xc) + 0x7c));
          if (piVar14 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
            std____throw_bad_cast();
          }
          if ((char)piVar14[7] == '\0') {
            std__ctype_char____M_widen_init();
            if (*(code **)(*piVar14 + 0x18) != (code *)&LAB_000260ac_1) {
              (**(code **)(*piVar14 + 0x18))(piVar14,10);
            }
          }
          std__ostream__put((char)poVar6);
          std__ostream__flush();
          ceres_24ff84((undefined4 *)(&local_90));
          pthread_mutex_unlock(__mutex);
        }
        else {
          pthread_mutex_unlock(__mutex);
          if (iVar5 == -1) {
            pfVar10 = (float *)(*(float **)(param_1 + 0xa8));
            local_a0 = local_a8;
            local_9c = local_a4;
            local_98 = fVar23;
            local_94 = fVar21;
            if (pfVar10 == *(float **)(param_1 + 0xac)) {
              FUN_0002f564((int *)(piVar9),(undefined4 *)(&local_98));
            }
            else {
              if (pfVar10 != (float *)0x0) {
                *pfVar10 = fVar23;
                pfVar10[1] = fVar21;
              }
              *(float **)(param_1 + 0xa8) = (float *)(pfVar10 + 2);
            }
            uVar13 = in_fpscr & 0xfffffff;
            uVar1 = uVar13 | (uint)(local_a0 < 0.0) << 0x1f | (uint)(local_a0 == 0.0) << 0x1e;
            in_fpscr = uVar1 | (uint)NAN(local_a0) << 0x1c;
            bVar3 = (byte)(uVar1 >> 0x18);
            if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
              fVar20 = BITCAST(float, VCVT_S32_TO_F32(iVar15,(byte)(in_fpscr >> 0x16) & 3));
              uVar1 = uVar13 | (uint)(fVar20 < local_a0) << 0x1f |
                      (uint)(fVar20 == local_a0) << 0x1e;
              in_fpscr = uVar1 | (uint)(NAN(fVar20) || NAN(local_a0)) << 0x1c;
              bVar3 = (byte)(uVar1 >> 0x18);
              if (((!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) &&
                  (uVar1 = uVar13 | (uint)(local_9c < 0.0) << 0x1f | (uint)(local_9c == 0.0) << 0x1e
                  , in_fpscr = uVar1 | (uint)NAN(local_9c) << 0x1c, bVar3 = (byte)(uVar1 >> 0x18),
                  !(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1))) &&
                 (uVar13 = uVar13 | (uint)(fVar22 < local_9c) << 0x1f |
                           (uint)(fVar22 == local_9c) << 0x1e,
                 in_fpscr = uVar13 | (uint)(NAN(fVar22) || NAN(local_9c)) << 0x1c,
                 bVar3 = (byte)(uVar13 >> 0x18),
                 !(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1))) {
                local_90 = fVar23;
                local_8c = fVar21;
                FUN_001777b4((int *)(piVar12),(undefined4 *)(&local_a0),(undefined4 *)(&local_b0),(undefined4 *)(&local_90));
                ceres_24f8a8((undefined4 *)(&local_90),
                             (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/rrt/rrt_local_detect_frontier.cpp")
                             ,(undefined4)(0x1b0));
                poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_90)));
                std____ostream_insert_char_std__char_traits_char
                          (poVar6,"Relocation::local add_point: (",0x1e);
                poVar6 = (ostream *)(std__ostream___M_insert_double((double)local_a0));
                std____ostream_insert_char_std__char_traits_char(poVar6,",",1);
                poVar6 = (ostream *)(std__ostream___M_insert_double((double)local_9c));
                std____ostream_insert_char_std__char_traits_char(poVar6,")",1);
                piVar14 = (int *)(*(int **)(poVar6 + *(int *)(*(int *)poVar6 + -0xc) + 0x7c));
                if (piVar14 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
                  std____throw_bad_cast();
                }
                if ((char)piVar14[7] == '\0') {
                  std__ctype_char____M_widen_init();
                  if (*(code **)(*piVar14 + 0x18) != (code *)&LAB_000260ac_1) {
                    (**(code **)(*piVar14 + 0x18))(piVar14,10);
                  }
                }
                std__ostream__put((char)poVar6);
                std__ostream__flush();
                ceres_24ff84((undefined4 *)(&local_90));
              }
            }
          }
          else if (iVar5 == 1) {
            pfVar10 = (float *)(*(float **)(param_1 + 0xa8));
            if (pfVar10 == *(float **)(param_1 + 0xac)) {
              FUN_0002f564((int *)(piVar9),(undefined4 *)(&local_a8));
            }
            else {
              if (pfVar10 != (float *)0x0) {
                *pfVar10 = local_a8;
                pfVar10[1] = local_a4;
              }
              *(float **)(param_1 + 0xa8) = (float *)(pfVar10 + 2);
            }
          }
        }
      }
      DataMemoryBarrier(0x1b);
      uVar13 = DAT_0048e548 & 1;
      if (((DAT_0048e548 & 1) == 0) && (iVar5 = __cxa_guard_acquire(&DAT_0048e548), iVar5 != 0)) {
        (*(undefined1 *)&DAT_0048e54c) = 1;
        (*(uint *)&DAT_0048e550) = 1;
        DAT_0048e54d = (undefined1)uVar13;
        DAT_0048e558 = DAT_0048e54d;
        DAT_0048e55c = uVar13;
        DAT_0048e560 = uVar13;
        DAT_0048e564 = uVar13;
        DAT_0048e568 = uVar13;
        DAT_0048e56c = uVar13;
        DAT_0048e570 = uVar13;
        DAT_0048e57c = uVar13;
        DAT_0048e584 = uVar13;
        DAT_0048e588 = uVar13;
        DAT_0048e58d = DAT_0048e54d;
        __cxa_guard_release(&DAT_0048e548);
        __aeabi_atexit(&DAT_0048e54c,FUN_000260b8 + 1,&DAT_004687e8);
      }
      uVar13 = (*(uint *)&DAT_0048e550) & 0xfffffffb;
      FUN_0004be64((int)(0x14));
    } while (*(int *)(param_1 + 0x88) == 1 && uVar13 == 3);
  }
  ceres_24f8a8((undefined4 *)(&local_90),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/rrt/rrt_local_detect_frontier.cpp")
               ,(undefined4)(0x1de));
  poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_90)));
  std____ostream_insert_char_std__char_traits_char(poVar6,"Relocation::local end!",0x16);
  piVar12 = (int *)(*(int **)(poVar6 + *(int *)(*(int *)poVar6 + -0xc) + 0x7c));
  if (piVar12 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    std____throw_bad_cast();
  }
  if ((char)piVar12[7] == '\0') {
    std__ctype_char____M_widen_init();
    if (*(code **)(*piVar12 + 0x18) != (code *)&LAB_000260ac_1) {
      (**(code **)(*piVar12 + 0x18))(piVar12,10);
    }
  }
  std__ostream__put((char)poVar6);
  std__ostream__flush();
  ceres_24ff84((undefined4 *)(&local_90));
  return 0;
}

