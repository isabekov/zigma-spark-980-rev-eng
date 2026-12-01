
/* WARNING: Removing unreachable block (ram,0x00178080) */
/* WARNING: Removing unreachable block (ram,0x0017819e) */

undefined4 FUN_00177bcc(int *param_1)

{
  long va0;
  int iVar1;
  ostream *poVar2;
  float fVar3;
  byte bVar4;
  byte bVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  undefined4 *puVar9;
  uint uVar10;
  float *pfVar11;
  int *piVar12;
  uint uVar13;
  float *pfVar14;
  pthread_mutex_t *__mutex;
  float *pfVar15;
  float *pfVar16;
  uint in_fpscr;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float *local_a0;
  undefined4 local_8c;
  float local_88;
  float fStack_84;
  float local_80;
  float fStack_7c;
  char acStack_78 [68];
  
  prctl(0xf,"rrt_filter",0,0,0);
  va0 = syscall(0xe0);
  sprintf(acStack_78,"renice +0 %d\n",va0);
  system(acStack_78);
  DataMemoryBarrier(0x1b);
  uVar10 = DAT_0048e548 & 1;
  if (((DAT_0048e548 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_0048e548), iVar1 != 0)) {
    (*(undefined1 *)&DAT_0048e54c) = 1;
    (*(uint *)&DAT_0048e550) = 1;
    DAT_0048e54d = (undefined1)uVar10;
    DAT_0048e558 = DAT_0048e54d;
    DAT_0048e55c = uVar10;
    DAT_0048e560 = uVar10;
    DAT_0048e564 = uVar10;
    DAT_0048e568 = uVar10;
    DAT_0048e56c = uVar10;
    DAT_0048e570 = uVar10;
    DAT_0048e57c = uVar10;
    DAT_0048e584 = uVar10;
    DAT_0048e588 = uVar10;
    DAT_0048e58d = DAT_0048e54d;
    __cxa_guard_release(&DAT_0048e548);
    __aeabi_atexit(&DAT_0048e54c,FUN_000260b8 + 1,&DAT_004687e8);
  }
  if (((*(uint *)&DAT_0048e550) & 0xfffffffb) == 3) {
    bVar4 = *(byte *)(param_1 + 0x37) & 1;
    bVar5 = bVar4;
  }
  else {
    bVar4 = 0;
    bVar5 = bVar4;
  }
  while (bVar4 != 0) {
    while (param_1[1] != *param_1) {
      ceres_24f8a8((undefined4 *)(&local_88),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/rrt/new_rrt_filter.cpp")
                   ,(undefined4)(0x29b));
      poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_88)));
      std____ostream_insert_char_std__char_traits_char
                (poVar2,"Relocation::new_filter seeds.size() :",0x25);
      poVar2 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar2));
      piVar12 = (int *)(*(int **)(poVar2 + *(int *)(*(int *)poVar2 + -0xc) + 0x7c));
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
      std__ostream__put((char)poVar2);
      std__ostream__flush();
      __mutex = (pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0x2b));
      ceres_24ff84((undefined4 *)(&local_88));
      fVar17 = BITCAST(float, param_1[0x1f]);
      fVar19 = BITCAST(float, param_1[0x1e]);
      fVar20 = BITCAST(float, VCVT_S32_TO_F32(param_1[0x21],(byte)(in_fpscr >> 0x16) & 3));
      iVar1 = pthread_mutex_lock(__mutex);
      if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        std____throw_system_error(iVar1);
      }
      pfVar11 = (float *)((float *)*param_1);
      pfVar14 = (float *)((float *)param_1[1]);
      uVar13 = (int)pfVar14 - (int)pfVar11;
      uVar10 = ((int)uVar13 >> 3) * -0x55555555;
      if (uVar10 == 0) {
        param_1[1] = (int)pfVar11;
        pthread_mutex_unlock(__mutex);
        iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x25));
        if (iVar1 != 0) {
LAB_00178180:
                    /* WARNING: Subroutine does not return */
          std____throw_system_error(iVar1);
        }
        local_a0 = (float *)((float *)0x0);
      }
      else {
        if (0xaaaaaaa < uVar10) {
                    /* WARNING: Subroutine does not return */
          std____throw_bad_alloc();
        }
        local_a0 = (float *)(operator_new(uVar13));
        pfVar7 = (float *)(local_a0);
        for (; pfVar14 != pfVar11; pfVar11 = (float *)(pfVar11 + 6)) {
          if (pfVar7 != (float *)0x0) {
            fVar3 = pfVar11[1];
            *pfVar7 = *pfVar11;
            pfVar7[1] = fVar3;
            fVar3 = pfVar11[3];
            pfVar7[2] = pfVar11[2];
            pfVar7[3] = fVar3;
            fVar3 = pfVar11[5];
            pfVar7[4] = pfVar11[4];
            pfVar7[5] = fVar3;
          }
          pfVar7 = (float *)(pfVar7 + 6);
        }
        param_1[1] = *param_1;
        pfVar11 = (float *)((float *)(uVar13 + (int)local_a0));
        pthread_mutex_unlock(__mutex);
        iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x25));
        if (iVar1 != 0) goto LAB_00178180;
        pfVar14 = (float *)(local_a0);
        if (pfVar11 != local_a0) {
          do {
            while( true ) {
              pfVar7 = (float *)(pfVar14);
              fVar18 = *pfVar7;
              fVar3 = pfVar7[1];
              in_fpscr = in_fpscr & 0xfffffff;
              if ((fVar19 != fVar18) || (fVar20 - fVar17 != fVar3)) break;
              pfVar14 = (float *)(pfVar7 + 6);
              if (pfVar7 + 6 == pfVar11) goto LAB_00177ebe;
            }
            pfVar7[3] = ((fVar20 - fVar17) - fVar3) + (pfVar7[3] - fVar3) + fVar3;
            pfVar7[2] = (pfVar7[2] - fVar18) + (fVar19 - fVar18) + fVar18;
            pfVar14 = (float *)(pfVar7 + 6);
          } while (pfVar7 + 6 != pfVar11);
LAB_00177ebe:
          pfVar11 = (float *)(local_a0 + 0xe);
          do {
            pfVar15 = (float *)((float *)param_1[6]);
            pfVar14 = (float *)((float *)param_1[7]);
            if (pfVar15 != pfVar14) {
              HintPreloadData(pfVar11);
              fVar17 = pfVar11[-0xc];
              pfVar6 = (float *)(pfVar15);
              do {
                fVar19 = *pfVar6 - 30.0;
                uVar10 = in_fpscr & 0xfffffff;
                uVar13 = uVar10 | (uint)(fVar17 < fVar19) << 0x1f;
                in_fpscr = uVar13 | (uint)(NAN(fVar17) || NAN(fVar19)) << 0x1c;
                if (((byte)(uVar13 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) &&
                   (fVar19 = *pfVar6 + 30.0, uVar13 = uVar10 | (uint)(fVar17 == fVar19) << 0x1e,
                   in_fpscr = uVar13 | (uint)(fVar19 <= fVar17) << 0x1d,
                   !(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar13 >> 0x1e,0))) {
                  fVar20 = pfVar11[-0xb];
                  fVar19 = pfVar6[1] - 30.0;
                  uVar13 = uVar10 | (uint)(fVar20 < fVar19) << 0x1f;
                  in_fpscr = uVar13 | (uint)(NAN(fVar20) || NAN(fVar19)) << 0x1c;
                  if (((byte)(uVar13 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) &&
                     (fVar19 = pfVar6[1] + 30.0, uVar10 = uVar10 | (uint)(fVar20 == fVar19) << 0x1e,
                     in_fpscr = uVar10 | (uint)(fVar19 <= fVar20) << 0x1d,
                     !(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar10 >> 0x1e,0))) {
                    pfVar6 = (float *)((float *)param_1[3]);
                    pfVar16 = (float *)((float *)param_1[4]);
                    bVar4 = bVar5;
                    if (pfVar16 == pfVar6) goto LAB_00177fdc;
                    goto LAB_00177f36;
                  }
                }
                pfVar6 = (float *)(pfVar6 + 4);
              } while (pfVar14 != pfVar6);
            }
            pfVar6 = (float *)((float *)param_1[3]);
            pfVar16 = (float *)((float *)param_1[4]);
            if (pfVar16 == pfVar6) {
LAB_00177ffe:
              local_88 = pfVar11[-0xc];
              fStack_84 = pfVar11[-0xb];
              HintPreloadData(pfVar11);
              local_80 = pfVar11[-0xe];
              fStack_7c = pfVar11[-0xd];
              if (pfVar16 == (float *)param_1[5]) {
                FUN_00177864((int *)(param_1 + 3),(undefined4 *)(&local_88));
              }
              else {
                if (pfVar16 != (float *)0x0) {
                  *pfVar16 = local_88;
                  pfVar16[1] = fStack_84;
                  pfVar16[2] = local_80;
                  pfVar16[3] = fStack_7c;
                }
                param_1[4] = (int)(pfVar16 + 4);
              }
              puVar9 = (undefined4 *)((undefined4 *)param_1[10]);
              local_8c = 1;
              if (puVar9 == (undefined4 *)param_1[0xb]) {
                FUN_0004f1b8((int *)(param_1 + 9),(undefined4 *)(&local_8c));
              }
              else {
                if (puVar9 != (undefined4 *)0x0) {
                  *puVar9 = 1;
                }
                param_1[10] = (int)(puVar9 + 1);
              }
            }
            else {
              fVar17 = pfVar11[-0xc];
              bVar4 = 0;
LAB_00177f36:
              pfVar6 = (float *)(pfVar6 + 0x18);
              iVar1 = 1;
              do {
                HintPreloadData(pfVar6);
                fVar19 = pfVar6[-0x18] - 30.0;
                uVar10 = in_fpscr & 0xfffffff;
                uVar13 = uVar10 | (uint)(fVar17 < fVar19) << 0x1f;
                in_fpscr = uVar13 | (uint)(NAN(fVar17) || NAN(fVar19)) << 0x1c;
                if (((byte)(uVar13 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) &&
                   (fVar19 = pfVar6[-0x18] + 30.0,
                   uVar13 = uVar10 | (uint)(fVar17 == fVar19) << 0x1e,
                   in_fpscr = uVar13 | (uint)(fVar19 <= fVar17) << 0x1d,
                   !(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar13 >> 0x1e,0))) {
                  fVar19 = pfVar11[-0xb];
                  fVar20 = pfVar6[-0x17] - 30.0;
                  uVar13 = uVar10 | (uint)(fVar19 < fVar20) << 0x1f;
                  in_fpscr = uVar13 | (uint)(NAN(fVar19) || NAN(fVar20)) << 0x1c;
                  if (((byte)(uVar13 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) &&
                     (fVar20 = pfVar6[-0x17] + 30.0,
                     uVar10 = uVar10 | (uint)(fVar19 == fVar20) << 0x1e,
                     in_fpscr = uVar10 | (uint)(fVar20 <= fVar19) << 0x1d,
                     !(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar10 >> 0x1e,0))) {
                    if (pfVar15 != pfVar14) {
                      pfVar8 = (float *)(pfVar15);
                      do {
                        fVar20 = *pfVar8 - 30.0;
                        uVar10 = in_fpscr & 0xfffffff;
                        uVar13 = uVar10 | (uint)(fVar17 < fVar20) << 0x1f;
                        in_fpscr = uVar13 | (uint)(NAN(fVar17) || NAN(fVar20)) << 0x1c;
                        if (((byte)(uVar13 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) &&
                           (fVar20 = *pfVar8 + 30.0,
                           uVar13 = uVar10 | (uint)(fVar17 == fVar20) << 0x1e,
                           in_fpscr = uVar13 | (uint)(fVar20 <= fVar17) << 0x1d,
                           !(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar13 >> 0x1e,0))) {
                          fVar20 = pfVar8[1] - 30.0;
                          uVar13 = uVar10 | (uint)(fVar19 < fVar20) << 0x1f;
                          in_fpscr = uVar13 | (uint)(NAN(fVar19) || NAN(fVar20)) << 0x1c;
                          if (((byte)(uVar13 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) &&
                             (fVar20 = pfVar8[1] + 30.0,
                             uVar10 = uVar10 | (uint)(fVar19 == fVar20) << 0x1e,
                             in_fpscr = uVar10 | (uint)(fVar20 <= fVar19) << 0x1d,
                             !(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar10 >> 0x1e,0)))
                          goto LAB_00177fea;
                        }
                        pfVar8 = (float *)(pfVar8 + 4);
                        if (pfVar14 == pfVar8) break;
                      } while( true );
                    }
                    *(int *)(param_1[9] + (iVar1 + -1) * 4) =
                         *(int *)(param_1[9] + (iVar1 + -1) * 4) + 1;
                    goto LAB_00177fdc;
                  }
                }
LAB_00177fea:
                pfVar8 = (float *)(pfVar6 + -0x14);
                iVar1 = iVar1 + 1;
                pfVar6 = (float *)(pfVar6 + 4);
              } while (pfVar16 != pfVar8);
              if (bVar4 == 0) goto LAB_00177ffe;
            }
LAB_00177fdc:
            pfVar14 = (float *)(pfVar11 + -8);
            pfVar11 = (float *)(pfVar11 + 6);
          } while (pfVar7 + 6 != pfVar14);
        }
      }
      *(undefined1 *)(param_1 + 0x43) = 1;
      FUN_0004be64((int)(0x32));
      DataMemoryBarrier(0x1b);
      uVar10 = DAT_0048e548 & 1;
      if (((DAT_0048e548 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_0048e548), iVar1 != 0)) {
        (*(undefined1 *)&DAT_0048e54c) = 1;
        (*(uint *)&DAT_0048e550) = 1;
        DAT_0048e54d = (undefined1)uVar10;
        DAT_0048e558 = DAT_0048e54d;
        DAT_0048e55c = uVar10;
        DAT_0048e560 = uVar10;
        DAT_0048e564 = uVar10;
        DAT_0048e568 = uVar10;
        DAT_0048e56c = uVar10;
        DAT_0048e570 = uVar10;
        DAT_0048e57c = uVar10;
        DAT_0048e584 = uVar10;
        DAT_0048e588 = uVar10;
        DAT_0048e58d = DAT_0048e54d;
        __cxa_guard_release(&DAT_0048e548);
        __aeabi_atexit(&DAT_0048e54c,FUN_000260b8 + 1,&DAT_004687e8);
      }
      uVar10 = (*(uint *)&DAT_0048e550) & 0xfffffffb;
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x25));
      if (local_a0 != (float *)0x0) {
        operator_delete(local_a0);
      }
      if ((uVar10 == 3 & *(byte *)(param_1 + 0x37)) == 0) goto LAB_00178096;
    }
    FUN_0004be64((int)(0x32));
    bVar4 = *(byte *)(param_1 + 0x37);
  }
LAB_00178096:
  ceres_24f8a8((undefined4 *)(&local_88),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/rrt/new_rrt_filter.cpp"),
               (undefined4)(0x345));
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_88)));
  std____ostream_insert_char_std__char_traits_char(poVar2,"Relocation::rrt_filter end!",0x1b);
  piVar12 = (int *)(*(int **)(poVar2 + *(int *)(*(int *)poVar2 + -0xc) + 0x7c));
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
  std__ostream__put((char)poVar2);
  std__ostream__flush();
  ceres_24ff84((undefined4 *)(&local_88));
  return 0;
}

