
void FUN_00143560(int *param_1)

{
  float *pfVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  ostream *poVar10;
  undefined4 uVar11;
  int iVar12;
  longlong *plVar13;
  int iVar14;
  undefined4 uVar15;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int iVar16;
  longlong *plVar17;
  int iVar18;
  longlong *plVar19;
  int iVar20;
  longlong *plVar21;
  longlong *plVar22;
  int iVar23;
  longlong *plVar24;
  longlong *plVar25;
  bool bVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  longlong lVar32;
  float local_54;
  float local_50;
  float local_4c;
  undefined4 auStack_48 [3];
  
  iVar9 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x16));
  if (iVar9 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar9);
  }
  lVar32 = FUN_0004be44();
  plVar19 = (longlong *)((longlong *)*param_1);
  plVar21 = (longlong *)((longlong *)param_1[1]);
  iVar9 = ((int)plVar21 - (int)plVar19 >> 3) * -0x33333333;
  iVar16 = iVar9 >> 2;
  plVar17 = (longlong *)(plVar19);
  if (iVar16 < 1) {
LAB_00143a90:
    if (iVar9 == 2) {
LAB_00143ba6:
      iVar9 = (int)((ulonglong)(lVar32 - *plVar17) >> 0x20);
      bVar26 = iVar9 == 0;
      if (iVar9 == 0) {
        bVar26 = (uint)(lVar32 - *plVar17) < 0x1312d01;
      }
      if (bVar26) {
        plVar17 = (longlong *)(plVar17 + 5);
LAB_00143aa0:
        iVar9 = (int)((ulonglong)(lVar32 - *plVar17) >> 0x20);
        bVar26 = iVar9 == 0;
        if (iVar9 == 0) {
          bVar26 = (uint)(lVar32 - *plVar17) < 0x1312d01;
        }
        if (bVar26) goto LAB_001436d2;
      }
      goto LAB_0014366c;
    }
    if (iVar9 == 3) {
      iVar9 = (int)((ulonglong)(lVar32 - *plVar17) >> 0x20);
      bVar26 = iVar9 == 0;
      if (iVar9 == 0) {
        bVar26 = (uint)(lVar32 - *plVar17) < 0x1312d01;
      }
      if (!bVar26) goto LAB_0014366c;
      plVar17 = (longlong *)(plVar17 + 5);
      goto LAB_00143ba6;
    }
    if (iVar9 == 1) goto LAB_00143aa0;
  }
  else {
    iVar9 = (int)((ulonglong)(lVar32 - *plVar19) >> 0x20);
    bVar26 = iVar9 == 0;
    if (iVar9 == 0) {
      bVar26 = (uint)(lVar32 - *plVar19) < 0x1312d01;
    }
    if (bVar26) {
      iVar9 = (int)((ulonglong)(lVar32 - plVar19[5]) >> 0x20);
      bVar26 = iVar9 == 0;
      if (iVar9 == 0) {
        bVar26 = (uint)(lVar32 - plVar19[5]) < 0x1312d01;
      }
      if (bVar26) {
        iVar9 = (int)((ulonglong)(lVar32 - plVar19[10]) >> 0x20);
        bVar26 = iVar9 == 0;
        if (iVar9 == 0) {
          bVar26 = (uint)(lVar32 - plVar19[10]) < 0x1312d01;
        }
        if (bVar26) {
          do {
            plVar13 = (longlong *)(plVar17);
            iVar9 = (int)((ulonglong)(lVar32 - plVar13[0xf]) >> 0x20);
            bVar26 = iVar9 == 0;
            if (iVar9 == 0) {
              bVar26 = (uint)(lVar32 - plVar13[0xf]) < 0x1312d01;
            }
            if (!bVar26) {
              plVar17 = (longlong *)(plVar13 + 0xf);
              goto LAB_0014366c;
            }
            iVar16 = iVar16 + -1;
            plVar17 = (longlong *)(plVar13 + 0x14);
            if (iVar16 == 0) {
              iVar9 = ((int)plVar21 - (int)plVar17 >> 3) * -0x33333333;
              goto LAB_00143a90;
            }
            iVar9 = (int)((ulonglong)(lVar32 - plVar13[0x14]) >> 0x20);
            bVar26 = iVar9 == 0;
            if (iVar9 == 0) {
              bVar26 = (uint)(lVar32 - plVar13[0x14]) < 0x1312d01;
            }
            if (!bVar26) goto LAB_0014366c;
            iVar9 = (int)((ulonglong)(lVar32 - plVar13[0x19]) >> 0x20);
            bVar26 = iVar9 == 0;
            if (iVar9 == 0) {
              bVar26 = (uint)(lVar32 - plVar13[0x19]) < 0x1312d01;
            }
            if (!bVar26) {
              plVar17 = (longlong *)(plVar13 + 0x19);
              goto LAB_0014366c;
            }
            iVar9 = (int)((ulonglong)(lVar32 - plVar13[0x1e]) >> 0x20);
            bVar26 = iVar9 == 0;
            if (iVar9 == 0) {
              bVar26 = (uint)(lVar32 - plVar13[0x1e]) < 0x1312d01;
            }
          } while (bVar26);
          plVar17 = (longlong *)(plVar13 + 0x1e);
        }
        else {
          plVar17 = (longlong *)(plVar19 + 10);
        }
      }
      else {
        plVar17 = (longlong *)(plVar19 + 5);
      }
    }
LAB_0014366c:
    if (plVar17 != plVar21) {
      if (plVar21 != plVar17 + 5) {
        plVar22 = (longlong *)(plVar17 + 10);
        plVar24 = (longlong *)((longlong *)(((int)plVar21 - (int)plVar22 & 0xfffffff8U) + 0x78 + (int)plVar17));
        plVar13 = (longlong *)(plVar17);
        do {
          iVar9 = (int)((ulonglong)(lVar32 - plVar22[-5]) >> 0x20);
          bVar26 = iVar9 == 0;
          if (iVar9 == 0) {
            bVar26 = (uint)(lVar32 - plVar22[-5]) < 0x1312d01;
          }
          plVar17 = (longlong *)(plVar13);
          if (bVar26) {
            uVar11 = *(undefined4 *)((int)plVar22 + -0x24);
            lVar6 = plVar22[-4];
            uVar15 = *(undefined4 *)((int)plVar22 + -0x1c);
            plVar17 = (longlong *)(plVar13 + 5);
            *(int *)plVar13 = (int)plVar22[-5];
            *(undefined4 *)((int)plVar13 + 4) = uVar11;
            *(int *)(plVar13 + 1) = (int)lVar6;
            *(undefined4 *)((int)plVar13 + 0xc) = uVar15;
            uVar11 = *(undefined4 *)((int)plVar22 + -0x14);
            lVar6 = plVar22[-2];
            uVar15 = *(undefined4 *)((int)plVar22 + -0xc);
            *(int *)(plVar13 + 2) = (int)plVar22[-3];
            *(undefined4 *)((int)plVar13 + 0x14) = uVar11;
            *(int *)(plVar13 + 3) = (int)lVar6;
            *(undefined4 *)((int)plVar13 + 0x1c) = uVar15;
            uVar11 = *(undefined4 *)((int)plVar22 + -4);
            *(int *)(plVar13 + 4) = (int)plVar22[-1];
            *(undefined4 *)((int)plVar13 + 0x24) = uVar11;
          }
          plVar22 = (longlong *)(plVar22 + 5);
          plVar13 = (longlong *)(plVar17);
        } while (plVar22 != plVar24);
        if (plVar21 == plVar17) goto LAB_001436d2;
      }
      param_1[1] = (int)plVar17;
    }
  }
LAB_001436d2:
  plVar17 = (longlong *)((longlong *)param_1[3]);
  plVar13 = (longlong *)((longlong *)param_1[4]);
  iVar9 = ((int)plVar13 - (int)plVar17 >> 3) * -0x55555555;
  iVar16 = iVar9 >> 2;
  plVar21 = (longlong *)(plVar17);
  if (iVar16 < 1) {
LAB_00143ad0:
    if (iVar9 != 2) {
      if (iVar9 == 3) {
        iVar9 = (int)((ulonglong)(lVar32 - *plVar21) >> 0x20);
        bVar26 = iVar9 == 0;
        if (iVar9 == 0) {
          bVar26 = (uint)(lVar32 - *plVar21) < 0x1312d01;
        }
        if (!bVar26) goto LAB_001437aa;
        plVar21 = (longlong *)(plVar21 + 3);
        goto LAB_00143b16;
      }
      if (iVar9 == 1) goto LAB_00143b34;
LAB_00143adc:
      plVar21 = (longlong *)(plVar13);
      goto LAB_0014380c;
    }
LAB_00143b16:
    iVar9 = (int)((ulonglong)(lVar32 - *plVar21) >> 0x20);
    bVar26 = iVar9 == 0;
    if (iVar9 == 0) {
      bVar26 = (uint)(lVar32 - *plVar21) < 0x1312d01;
    }
    if (bVar26) {
      plVar21 = (longlong *)(plVar21 + 3);
LAB_00143b34:
      iVar9 = (int)((ulonglong)(lVar32 - *plVar21) >> 0x20);
      bVar26 = iVar9 == 0;
      if (iVar9 == 0) {
        bVar26 = (uint)(lVar32 - *plVar21) < 0x1312d01;
      }
      if (bVar26) goto LAB_00143adc;
    }
  }
  else {
    iVar9 = (int)((ulonglong)(lVar32 - *plVar17) >> 0x20);
    bVar26 = iVar9 == 0;
    if (iVar9 == 0) {
      bVar26 = (uint)(lVar32 - *plVar17) < 0x1312d01;
    }
    if (bVar26) {
      iVar9 = (int)((ulonglong)(lVar32 - plVar17[3]) >> 0x20);
      bVar26 = iVar9 == 0;
      if (iVar9 == 0) {
        bVar26 = (uint)(lVar32 - plVar17[3]) < 0x1312d01;
      }
      if (bVar26) {
        iVar9 = (int)((ulonglong)(lVar32 - plVar17[6]) >> 0x20);
        bVar26 = iVar9 == 0;
        if (iVar9 == 0) {
          bVar26 = (uint)(lVar32 - plVar17[6]) < 0x1312d01;
        }
        if (bVar26) {
          do {
            plVar24 = (longlong *)(plVar21);
            iVar9 = (int)((ulonglong)(lVar32 - plVar24[9]) >> 0x20);
            bVar26 = iVar9 == 0;
            if (iVar9 == 0) {
              bVar26 = (uint)(lVar32 - plVar24[9]) < 0x1312d01;
            }
            if (!bVar26) {
              plVar21 = (longlong *)(plVar24 + 9);
              goto LAB_001437aa;
            }
            iVar16 = iVar16 + -1;
            plVar21 = (longlong *)(plVar24 + 0xc);
            if (iVar16 == 0) {
              iVar9 = ((int)plVar13 - (int)plVar21 >> 3) * -0x55555555;
              goto LAB_00143ad0;
            }
            iVar9 = (int)((ulonglong)(lVar32 - plVar24[0xc]) >> 0x20);
            bVar26 = iVar9 == 0;
            if (iVar9 == 0) {
              bVar26 = (uint)(lVar32 - plVar24[0xc]) < 0x1312d01;
            }
            if (!bVar26) goto LAB_001437aa;
            iVar9 = (int)((ulonglong)(lVar32 - plVar24[0xf]) >> 0x20);
            bVar26 = iVar9 == 0;
            if (iVar9 == 0) {
              bVar26 = (uint)(lVar32 - plVar24[0xf]) < 0x1312d01;
            }
            if (!bVar26) {
              plVar21 = (longlong *)(plVar24 + 0xf);
              goto LAB_001437aa;
            }
            iVar9 = (int)((ulonglong)(lVar32 - plVar24[0x12]) >> 0x20);
            bVar26 = iVar9 == 0;
            if (iVar9 == 0) {
              bVar26 = (uint)(lVar32 - plVar24[0x12]) < 0x1312d01;
            }
          } while (bVar26);
          plVar21 = (longlong *)(plVar24 + 0x12);
        }
        else {
          plVar21 = (longlong *)(plVar17 + 6);
        }
      }
      else {
        plVar21 = (longlong *)(plVar17 + 3);
      }
    }
  }
LAB_001437aa:
  if (plVar21 != plVar13) {
    if (plVar13 != plVar21 + 3) {
      plVar22 = (longlong *)(plVar21 + 6);
      plVar25 = (longlong *)((longlong *)(((int)plVar13 - (int)plVar22 & 0xfffffff8U) + 0x48 + (int)plVar21));
      plVar24 = (longlong *)(plVar21);
      do {
        iVar9 = (int)((ulonglong)(lVar32 - plVar22[-3]) >> 0x20);
        bVar26 = iVar9 == 0;
        if (iVar9 == 0) {
          bVar26 = (uint)(lVar32 - plVar22[-3]) < 0x1312d01;
        }
        plVar21 = (longlong *)(plVar24);
        if (bVar26) {
          uVar11 = *(undefined4 *)((int)plVar22 + -0x14);
          lVar6 = plVar22[-2];
          uVar15 = *(undefined4 *)((int)plVar22 + -0xc);
          plVar21 = (longlong *)(plVar24 + 3);
          *(int *)plVar24 = (int)plVar22[-3];
          *(undefined4 *)((int)plVar24 + 4) = uVar11;
          *(int *)(plVar24 + 1) = (int)lVar6;
          *(undefined4 *)((int)plVar24 + 0xc) = uVar15;
          uVar11 = *(undefined4 *)((int)plVar22 + -4);
          *(int *)(plVar24 + 2) = (int)plVar22[-1];
          *(undefined4 *)((int)plVar24 + 0x14) = uVar11;
        }
        plVar22 = (longlong *)(plVar22 + 3);
        plVar24 = (longlong *)(plVar21);
      } while (plVar25 != plVar22);
      if (plVar13 == plVar21) goto LAB_0014380c;
    }
    param_1[4] = (int)plVar21;
  }
LAB_0014380c:
  uVar2 = (int)((ulonglong)lVar32 >> 0x20) - param_1[0x15];
  uVar3 = (uint)((uint)lVar32 < (uint)param_1[0x14]);
  bVar26 = uVar2 == uVar3;
  if (uVar2 == uVar3) {
    bVar26 = (uint)lVar32 - param_1[0x14] < 0xf4241;
  }
  if (((!bVar26) && (plVar13 = (longlong *)((longlong *)param_1[1]), plVar19 != plVar13)) && (plVar17 != plVar21))
  {
    fVar30 = *(float *)(plVar21 + -2);
    fVar28 = *(float *)((int)plVar21 + -0xc);
    while( true ) {
      HintPreloadData((int)plVar19 + 0x6c);
      HintPreloadData(plVar19 + 0xe);
      *(undefined4 *)(plVar19 + 4) = 0;
      *(undefined4 *)((int)plVar19 + 0x1c) = 0;
      while (plVar21 != plVar17) {
        HintPreloadData((int)plVar17 + 0x3c);
        fVar27 = atan2f(*(float *)((int)plVar19 + 0xc) - *(float *)((int)plVar17 + 0xc),
                        *(float *)(plVar19 + 1) - *(float *)(plVar17 + 1));
        fVar27 = (fVar27 - *(float *)(plVar17 + 2)) + 3.1415927;
        if (fVar27 <= 6.2831855) {
          iVar9 = extraout_r3_00;
          if (fVar27 < 0.0) {
            fVar29 = floorf(-fVar27 / 6.2831855);
            fVar27 = fVar27 + (fVar29 + 1.0) * 6.2831855;
            iVar9 = extraout_r3;
          }
        }
        else {
          fVar29 = floorf(fVar27 / 6.2831855);
          fVar27 = fVar27 - fVar29 * 6.2831855;
          iVar9 = extraout_r3_01;
        }
        pfVar1 = (float *)((float *)((int)plVar17 + 0x14));
        plVar17 = (longlong *)(plVar17 + 3);
        bVar26 = ABS(fVar27 - 3.1415927) < *pfVar1 * 0.5;
        if (bVar26) {
          iVar9 = *(int *)((int)plVar19 + 0x1c);
        }
        if (bVar26) {
          *(int *)((int)plVar19 + 0x1c) = iVar9 + 1;
        }
        fVar27 = hypotf(*(float *)(plVar19 + 1) - fVar30,*(float *)((int)plVar19 + 0xc) - fVar28);
        *(float *)(plVar19 + 4) = fVar27;
      }
      plVar19 = (longlong *)(plVar19 + 5);
      if (plVar13 == plVar19) break;
      plVar21 = (longlong *)((longlong *)param_1[4]);
      plVar17 = (longlong *)((longlong *)param_1[3]);
    }
    iVar9 = *param_1;
    iVar16 = param_1[1];
    if (iVar16 == iVar9) {
      iVar20 = *(int *)(iVar16 + 0x14);
      iVar18 = *(int *)(iVar16 + 0x1c);
      iVar23 = iVar16;
    }
    else {
      iVar7 = *(int *)(iVar9 + 0x14);
      iVar8 = *(int *)(iVar9 + 0x1c);
      iVar5 = iVar9;
      while( true ) {
        iVar18 = iVar8;
        iVar20 = iVar7;
        iVar23 = iVar9;
        iVar4 = iVar5 + 0x28;
        if (iVar16 == iVar4) break;
        iVar14 = *(int *)(iVar5 + 0x44);
        iVar12 = *(int *)(iVar5 + 0x3c);
        iVar9 = iVar4;
        iVar7 = iVar12;
        iVar8 = iVar14;
        iVar5 = iVar4;
        if (iVar14 <= iVar18) {
          iVar9 = iVar23;
          iVar7 = iVar20;
          iVar8 = iVar18;
          if (iVar20 < iVar12 && iVar14 == iVar18) {
            iVar9 = iVar4;
            iVar7 = iVar12;
          }
        }
      }
    }
    fVar27 = *(float *)(iVar23 + 8);
    fVar30 = *(float *)(iVar23 + 0xc);
    fVar28 = *(float *)(iVar23 + 0x10);
    fVar29 = *(float *)(iVar23 + 0x18);
    fVar31 = *(float *)(iVar23 + 0x20);
    ceres_24f8a8((undefined4 *)(auStack_48),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/lidar_dock/lidar_dock_estimator.cc")
                 ,(undefined4)(300));
    poVar10 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_48)));
    std____ostream_insert_char_std__char_traits_char(poVar10,"best=(",6);
    poVar10 = (ostream *)(std__ostream___M_insert_double((double)fVar27));
    std____ostream_insert_char_std__char_traits_char(poVar10,",",1);
    poVar10 = (ostream *)(std__ostream___M_insert_double((double)fVar30));
    std____ostream_insert_char_std__char_traits_char(poVar10,",",1);
    poVar10 = (ostream *)(std__ostream___M_insert_double((double)fVar28));
    std____ostream_insert_char_std__char_traits_char(poVar10,"),votes=",8);
    poVar10 = (ostream *)((ostream *)std__ostream__operator(poVar10,iVar18));
    std____ostream_insert_char_std__char_traits_char(poVar10,",dist=",6);
    poVar10 = (ostream *)(std__ostream___M_insert_double((double)fVar31));
    std____ostream_insert_char_std__char_traits_char(poVar10,",",1);
    poVar10 = (ostream *)((ostream *)std__ostream__operator(poVar10,iVar20));
    std____ostream_insert_char_std__char_traits_char(poVar10,",",1);
    std__ostream___M_insert_double((double)fVar29);
    ceres_24ff84((undefined4 *)(auStack_48));
    if (param_1[0x11] != 0) {
      local_54 = fVar27;
      local_50 = fVar30;
      local_4c = fVar28;
      (*(code *)param_1[0x12])(param_1 + 0xf,&local_54,&local_50,&local_4c);
    }
    *(longlong *)(param_1 + 0x14) = lVar32;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x16));
  return;
}

