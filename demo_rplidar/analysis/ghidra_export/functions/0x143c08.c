
void FUN_00143c08(int *param_1)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  int iVar4;
  ostream *poVar5;
  undefined4 uVar6;
  undefined4 extraout_r1;
  undefined4 uVar7;
  longlong *plVar8;
  longlong *plVar9;
  longlong *plVar10;
  int iVar11;
  longlong *plVar12;
  longlong *plVar13;
  longlong *plVar14;
  bool bVar15;
  uint in_fpscr;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  longlong lVar20;
  float local_54;
  float local_50;
  float local_4c;
  undefined4 auStack_48 [2];
  undefined4 auStack_40 [3];
  
  iVar4 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x16));
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar4);
  }
  lVar20 = FUN_0004be44();
  plVar14 = (longlong *)((longlong *)*param_1);
  plVar13 = (longlong *)((longlong *)param_1[1]);
  iVar4 = ((int)plVar13 - (int)plVar14 >> 3) * -0x33333333;
  iVar11 = iVar4 >> 2;
  plVar8 = (longlong *)(plVar14);
  if (iVar11 < 1) {
LAB_00144124:
    if (iVar4 == 2) {
LAB_00144186:
      iVar4 = (int)((ulonglong)(lVar20 - *plVar8) >> 0x20);
      bVar15 = iVar4 == 0;
      if (iVar4 == 0) {
        bVar15 = (uint)(lVar20 - *plVar8) < 0x1312d01;
      }
      if (bVar15) {
        plVar8 = (longlong *)(plVar8 + 5);
LAB_00144132:
        iVar4 = (int)((ulonglong)(lVar20 - *plVar8) >> 0x20);
        bVar15 = iVar4 == 0;
        if (iVar4 == 0) {
          bVar15 = (uint)(lVar20 - *plVar8) < 0x1312d01;
        }
        if (bVar15) goto LAB_00143d7a;
      }
      goto LAB_00143d1a;
    }
    if (iVar4 == 3) {
      iVar4 = (int)((ulonglong)(lVar20 - *plVar8) >> 0x20);
      bVar15 = iVar4 == 0;
      if (iVar4 == 0) {
        bVar15 = (uint)(lVar20 - *plVar8) < 0x1312d01;
      }
      if (!bVar15) goto LAB_00143d1a;
      plVar8 = (longlong *)(plVar8 + 5);
      goto LAB_00144186;
    }
    if (iVar4 == 1) goto LAB_00144132;
  }
  else {
    iVar4 = (int)((ulonglong)(lVar20 - *plVar14) >> 0x20);
    bVar15 = iVar4 == 0;
    if (iVar4 == 0) {
      bVar15 = (uint)(lVar20 - *plVar14) < 0x1312d01;
    }
    if (bVar15) {
      iVar4 = (int)((ulonglong)(lVar20 - plVar14[5]) >> 0x20);
      bVar15 = iVar4 == 0;
      if (iVar4 == 0) {
        bVar15 = (uint)(lVar20 - plVar14[5]) < 0x1312d01;
      }
      if (bVar15) {
        iVar4 = (int)((ulonglong)(lVar20 - plVar14[10]) >> 0x20);
        bVar15 = iVar4 == 0;
        if (iVar4 == 0) {
          bVar15 = (uint)(lVar20 - plVar14[10]) < 0x1312d01;
        }
        if (bVar15) {
          do {
            plVar9 = (longlong *)(plVar8);
            iVar4 = (int)((ulonglong)(lVar20 - plVar9[0xf]) >> 0x20);
            bVar15 = iVar4 == 0;
            if (iVar4 == 0) {
              bVar15 = (uint)(lVar20 - plVar9[0xf]) < 0x1312d01;
            }
            if (!bVar15) {
              plVar8 = (longlong *)(plVar9 + 0xf);
              goto LAB_00143d1a;
            }
            iVar11 = iVar11 + -1;
            plVar8 = (longlong *)(plVar9 + 0x14);
            if (iVar11 == 0) {
              iVar4 = ((int)plVar13 - (int)plVar8 >> 3) * -0x33333333;
              goto LAB_00144124;
            }
            iVar4 = (int)((ulonglong)(lVar20 - plVar9[0x14]) >> 0x20);
            bVar15 = iVar4 == 0;
            if (iVar4 == 0) {
              bVar15 = (uint)(lVar20 - plVar9[0x14]) < 0x1312d01;
            }
            if (!bVar15) goto LAB_00143d1a;
            iVar4 = (int)((ulonglong)(lVar20 - plVar9[0x19]) >> 0x20);
            bVar15 = iVar4 == 0;
            if (iVar4 == 0) {
              bVar15 = (uint)(lVar20 - plVar9[0x19]) < 0x1312d01;
            }
            if (!bVar15) {
              plVar8 = (longlong *)(plVar9 + 0x19);
              goto LAB_00143d1a;
            }
            iVar4 = (int)((ulonglong)(lVar20 - plVar9[0x1e]) >> 0x20);
            bVar15 = iVar4 == 0;
            if (iVar4 == 0) {
              bVar15 = (uint)(lVar20 - plVar9[0x1e]) < 0x1312d01;
            }
          } while (bVar15);
          plVar8 = (longlong *)(plVar9 + 0x1e);
        }
        else {
          plVar8 = (longlong *)(plVar14 + 10);
        }
      }
      else {
        plVar8 = (longlong *)(plVar14 + 5);
      }
    }
LAB_00143d1a:
    if (plVar13 != plVar8) {
      if (plVar13 != plVar8 + 5) {
        plVar10 = (longlong *)(plVar8 + 10);
        plVar12 = (longlong *)((longlong *)(((int)plVar13 - (int)plVar10 & 0xfffffff8U) + 0x78 + (int)plVar8));
        plVar9 = (longlong *)(plVar8);
        do {
          iVar4 = (int)((ulonglong)(lVar20 - plVar10[-5]) >> 0x20);
          bVar15 = iVar4 == 0;
          if (iVar4 == 0) {
            bVar15 = (uint)(lVar20 - plVar10[-5]) < 0x1312d01;
          }
          plVar8 = (longlong *)(plVar9);
          if (bVar15) {
            uVar6 = *(undefined4 *)((int)plVar10 + -0x24);
            lVar3 = plVar10[-4];
            uVar7 = *(undefined4 *)((int)plVar10 + -0x1c);
            plVar8 = (longlong *)(plVar9 + 5);
            *(int *)plVar9 = (int)plVar10[-5];
            *(undefined4 *)((int)plVar9 + 4) = uVar6;
            *(int *)(plVar9 + 1) = (int)lVar3;
            *(undefined4 *)((int)plVar9 + 0xc) = uVar7;
            uVar6 = *(undefined4 *)((int)plVar10 + -0x14);
            lVar3 = plVar10[-2];
            uVar7 = *(undefined4 *)((int)plVar10 + -0xc);
            *(int *)(plVar9 + 2) = (int)plVar10[-3];
            *(undefined4 *)((int)plVar9 + 0x14) = uVar6;
            *(int *)(plVar9 + 3) = (int)lVar3;
            *(undefined4 *)((int)plVar9 + 0x1c) = uVar7;
            uVar6 = *(undefined4 *)((int)plVar10 + -4);
            *(int *)(plVar9 + 4) = (int)plVar10[-1];
            *(undefined4 *)((int)plVar9 + 0x24) = uVar6;
          }
          plVar10 = (longlong *)(plVar10 + 5);
          plVar9 = (longlong *)(plVar8);
        } while (plVar12 != plVar10);
        if (plVar13 == plVar8) goto LAB_00143d7a;
      }
      param_1[1] = (int)plVar8;
    }
  }
LAB_00143d7a:
  plVar8 = (longlong *)((longlong *)param_1[3]);
  plVar13 = (longlong *)((longlong *)param_1[4]);
  iVar4 = ((int)plVar13 - (int)plVar8 >> 3) * -0x55555555;
  iVar11 = iVar4 >> 2;
  if (iVar11 < 1) {
LAB_001440a8:
    if (iVar4 == 2) {
LAB_001440d6:
      iVar4 = (int)((ulonglong)(lVar20 - *plVar8) >> 0x20);
      bVar15 = iVar4 == 0;
      if (iVar4 == 0) {
        bVar15 = (uint)(lVar20 - *plVar8) < 0x1312d01;
      }
      if (!bVar15) goto LAB_00143e44;
      plVar8 = (longlong *)(plVar8 + 3);
    }
    else {
      if (iVar4 == 3) {
        iVar4 = (int)((ulonglong)(lVar20 - *plVar8) >> 0x20);
        bVar15 = iVar4 == 0;
        if (iVar4 == 0) {
          bVar15 = (uint)(lVar20 - *plVar8) < 0x1312d01;
        }
        if (!bVar15) goto LAB_00143e44;
        plVar8 = (longlong *)(plVar8 + 3);
        goto LAB_001440d6;
      }
      if (iVar4 != 1) goto LAB_00143ea0;
    }
    iVar4 = (int)((ulonglong)(lVar20 - *plVar8) >> 0x20);
    bVar15 = iVar4 == 0;
    if (iVar4 == 0) {
      bVar15 = (uint)(lVar20 - *plVar8) < 0x1312d01;
    }
    if (bVar15) goto LAB_00143ea0;
  }
  else {
    iVar4 = (int)((ulonglong)(lVar20 - *plVar8) >> 0x20);
    bVar15 = iVar4 == 0;
    if (iVar4 == 0) {
      bVar15 = (uint)(lVar20 - *plVar8) < 0x1312d01;
    }
    if (bVar15) {
      iVar4 = (int)((ulonglong)(lVar20 - plVar8[3]) >> 0x20);
      bVar15 = iVar4 == 0;
      if (iVar4 == 0) {
        bVar15 = (uint)(lVar20 - plVar8[3]) < 0x1312d01;
      }
      if (bVar15) {
        iVar4 = (int)((ulonglong)(lVar20 - plVar8[6]) >> 0x20);
        bVar15 = iVar4 == 0;
        if (iVar4 == 0) {
          bVar15 = (uint)(lVar20 - plVar8[6]) < 0x1312d01;
        }
        if (bVar15) {
          do {
            plVar9 = (longlong *)(plVar8);
            iVar4 = (int)((ulonglong)(lVar20 - plVar9[9]) >> 0x20);
            bVar15 = iVar4 == 0;
            if (iVar4 == 0) {
              bVar15 = (uint)(lVar20 - plVar9[9]) < 0x1312d01;
            }
            if (!bVar15) {
              plVar8 = (longlong *)(plVar9 + 9);
              goto LAB_00143e44;
            }
            iVar11 = iVar11 + -1;
            plVar8 = (longlong *)(plVar9 + 0xc);
            if (iVar11 == 0) {
              iVar4 = ((int)plVar13 - (int)plVar8 >> 3) * -0x55555555;
              goto LAB_001440a8;
            }
            iVar4 = (int)((ulonglong)(lVar20 - plVar9[0xc]) >> 0x20);
            bVar15 = iVar4 == 0;
            if (iVar4 == 0) {
              bVar15 = (uint)(lVar20 - plVar9[0xc]) < 0x1312d01;
            }
            if (!bVar15) goto LAB_00143e44;
            iVar4 = (int)((ulonglong)(lVar20 - plVar9[0xf]) >> 0x20);
            bVar15 = iVar4 == 0;
            if (iVar4 == 0) {
              bVar15 = (uint)(lVar20 - plVar9[0xf]) < 0x1312d01;
            }
            if (!bVar15) {
              plVar8 = (longlong *)(plVar9 + 0xf);
              goto LAB_00143e44;
            }
            iVar4 = (int)((ulonglong)(lVar20 - plVar9[0x12]) >> 0x20);
            bVar15 = iVar4 == 0;
            if (iVar4 == 0) {
              bVar15 = (uint)(lVar20 - plVar9[0x12]) < 0x1312d01;
            }
          } while (bVar15);
          plVar8 = (longlong *)(plVar9 + 0x12);
        }
        else {
          plVar8 = (longlong *)(plVar8 + 6);
        }
      }
      else {
        plVar8 = (longlong *)(plVar8 + 3);
      }
    }
  }
LAB_00143e44:
  if (plVar8 != plVar13) {
    if (plVar13 != plVar8 + 3) {
      plVar10 = (longlong *)(plVar8 + 6);
      plVar12 = (longlong *)((longlong *)(((int)plVar13 - (int)plVar10 & 0xfffffff8U) + 0x48 + (int)plVar8));
      plVar9 = (longlong *)(plVar8);
      do {
        iVar4 = (int)((ulonglong)(lVar20 - plVar10[-3]) >> 0x20);
        bVar15 = iVar4 == 0;
        if (iVar4 == 0) {
          bVar15 = (uint)(lVar20 - plVar10[-3]) < 0x1312d01;
        }
        plVar8 = (longlong *)(plVar9);
        if (bVar15) {
          uVar6 = *(undefined4 *)((int)plVar10 + -0x14);
          lVar3 = plVar10[-2];
          uVar7 = *(undefined4 *)((int)plVar10 + -0xc);
          plVar8 = (longlong *)(plVar9 + 3);
          *(int *)plVar9 = (int)plVar10[-3];
          *(undefined4 *)((int)plVar9 + 4) = uVar6;
          *(int *)(plVar9 + 1) = (int)lVar3;
          *(undefined4 *)((int)plVar9 + 0xc) = uVar7;
          uVar6 = *(undefined4 *)((int)plVar10 + -4);
          *(int *)(plVar9 + 2) = (int)plVar10[-1];
          *(undefined4 *)((int)plVar9 + 0x14) = uVar6;
        }
        plVar10 = (longlong *)(plVar10 + 3);
        plVar9 = (longlong *)(plVar8);
      } while (plVar12 != plVar10);
      if (plVar13 == plVar8) goto LAB_00143ea0;
    }
    param_1[4] = (int)plVar8;
  }
LAB_00143ea0:
  uVar1 = (int)((ulonglong)lVar20 >> 0x20) - param_1[0x15];
  uVar2 = (uint)((uint)lVar20 < (uint)param_1[0x14]);
  bVar15 = uVar1 == uVar2;
  if (uVar1 == uVar2) {
    bVar15 = (uint)lVar20 - param_1[0x14] < 0xf4241;
  }
  if ((!bVar15) && (plVar8 = (longlong *)((longlong *)param_1[1]), plVar14 != plVar8)) {
    plVar13 = (longlong *)(plVar14);
    do {
      *(undefined4 *)((int)plVar13 + 0x1c) = 0;
      plVar9 = (longlong *)(plVar13 + 5);
      *(undefined4 *)(plVar13 + 4) = 0;
      plVar13 = (longlong *)(plVar9);
    } while (plVar8 != plVar9);
    fVar17 = 0.0;
    plVar14 = (longlong *)(plVar14 + 0xb);
    fVar18 = fVar17;
    fVar19 = fVar17;
    do {
      HintPreloadData(plVar14);
      HintPreloadData((int)plVar14 + 4);
      fVar17 = fVar17 + *(float *)(plVar14 + -10);
      fVar19 = fVar19 + *(float *)((int)plVar14 + -0x4c);
      fVar18 = fVar18 + *(float *)(plVar14 + -9);
      ceres_24f8a8((undefined4 *)(auStack_48),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/lidar_dock/lidar_dock_estimator.cc")
                   ,(undefined4)(0x158));
      poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_48)));
      std____ostream_insert_char_std__char_traits_char(poVar5,"dump_candinate:(",0x10);
      poVar5 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(plVar14 + -10)));
      std____ostream_insert_char_std__char_traits_char(poVar5,",",1);
      poVar5 = (ostream *)(std__ostream___M_insert_double((double)*(float *)((int)plVar14 + -0x4c)));
      std____ostream_insert_char_std__char_traits_char(poVar5,",",1);
      poVar5 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(plVar14 + -9)));
      std____ostream_insert_char_std__char_traits_char(poVar5,", ",2);
      poVar5 = (ostream *)(std__ostream___M_insert_unsigned_long_long(CONCAT44(extraout_r1,poVar5)));
      std____ostream_insert_char_std__char_traits_char(poVar5,")",1);
      ceres_24ff84((undefined4 *)(auStack_48));
      plVar13 = (longlong *)(plVar14 + -6);
      plVar14 = (longlong *)(plVar14 + 5);
    } while (plVar8 != plVar13);
    fVar16 = BITCAST(float, VCVT_U32_TO_F32
                              ((param_1[1] - *param_1 >> 3) * -0x33333333,
                               (byte)(in_fpscr >> 0x16) & 3));
    fVar18 = fVar18 / fVar16;
    ceres_24f8a8((undefined4 *)(auStack_40),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/lidar_dock/lidar_dock_estimator.cc")
                 ,(undefined4)(0x161));
    poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_40)));
    std____ostream_insert_char_std__char_traits_char(poVar5,"best_with_intensity=(",0x15);
    poVar5 = (ostream *)(std__ostream___M_insert_double((double)(fVar17 / fVar16)));
    std____ostream_insert_char_std__char_traits_char(poVar5,",",1);
    poVar5 = (ostream *)(std__ostream___M_insert_double((double)(fVar19 / fVar16)));
    std____ostream_insert_char_std__char_traits_char(poVar5,",",1);
    poVar5 = (ostream *)(std__ostream___M_insert_double((double)fVar18));
    std____ostream_insert_char_std__char_traits_char(poVar5,") ,",3);
    std__ostream___M_insert_double((double)((fVar18 * 180.0) / 3.1415927));
    ceres_24ff84((undefined4 *)(auStack_40));
    if (param_1[0x11] != 0) {
      local_54 = fVar17 / fVar16;
      local_50 = fVar19 / fVar16;
      local_4c = fVar18;
      (*(code *)param_1[0x12])(param_1 + 0xf,&local_54,&local_50,&local_4c);
    }
    *(longlong *)(param_1 + 0x14) = lVar20;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x16));
  return;
}

