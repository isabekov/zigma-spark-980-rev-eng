/* REVIEW(float-cast): pcode has 3 int->float and 1 float->int reinterpret casts; rewrote 3 and 0 */

void FUN_000ab370(undefined4 param_1,undefined4 param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  ostream *poVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  int iVar9;
  float *pfVar10;
  double **ppdVar11;
  int iVar12;
  undefined4 uVar13;
  int iVar14;
  float fVar15;
  float extraout_s0;
  float fVar16;
  double *pdVar17;
  double *pdVar18;
  int local_80;
  double *local_74;
  undefined4 local_70;
  double *local_6c;
  float local_68;
  double *local_64;
  double *local_60;
  double *local_5c;
  undefined8 local_58;
  double local_50;
  
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048f6bc);
  iVar1 = (*(int *)&DAT_0048f6f8);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar2);
  }
  if (((*(int *)&DAT_0048f6f8) == (*(int *)&DAT_0048f6f4)) || (((*(int *)&DAT_0048f6dc) - 2U & 0xfffffffd) != 0)) {
    ppdVar11 = (double **)(&local_74);
    ceres_24f8a8((undefined4 *)(ppdVar11),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/spot_wf_loop.cc"),(undefined4)(0x199));
    poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)ppdVar11)));
    std____ostream_insert_char_std__char_traits_char(poVar3,"glwlop error:no trap loop",0x19);
  }
  else {
    if ((*(int *)&DAT_0048f6dc) != 2) {
      iVar2 = *(int *)((*(int *)&DAT_0048f6f8) + -0x18);
      local_64 = (double *)((double *)0x0);
      local_80 = iVar2;
      local_60 = (double *)(local_64);
      local_5c = (double *)(local_64);
      if (iVar2 < 0) {
        iVar4 = *(int *)((*(int *)&DAT_0048f6f8) + -0xc);
        iVar14 = *(int *)((*(int *)&DAT_0048f6f8) + -8);
        iVar12 = iVar14 - iVar4 >> 2;
        if (iVar2 < iVar12) goto LAB_000ab482;
      }
      else {
        iVar4 = *(int *)((*(int *)&DAT_0048f6f8) + -0xc);
        iVar12 = 0;
        do {
          if (*(int *)(param_3 + 8) != 0) {
            iVar7 = *(int *)(iVar4 + iVar12 * 4);
            iVar6 = *(int *)(param_3 + 8);
            iVar14 = param_3 + 4;
            do {
              if (*(int *)(iVar6 + 0x10) < iVar7) {
                iVar9 = *(int *)(iVar6 + 0xc);
              }
              else {
                iVar9 = *(int *)(iVar6 + 8);
                iVar14 = iVar6;
              }
              iVar6 = iVar9;
            } while (iVar9 != 0);
            if ((iVar14 != param_3 + 4) && (*(int *)(iVar14 + 0x10) <= iVar7)) {
              if (local_60 == local_5c) {
                FUN_000a98ec((undefined4 *)(&local_64),(float *)((float *)(iVar14 + 0x14)),(float *)((float *)(iVar14 + 0x18)));
                iVar4 = *(int *)(iVar1 + -0xc);
                local_80 = *(int *)(iVar1 + -0x18);
              }
              else {
                fVar16 = *(float *)(iVar14 + 0x18);
                if (local_60 != (double *)0x0) {
                  *local_60 = (double)*(float *)(iVar14 + 0x14);
                  local_60[1] = (double)fVar16;
                }
                local_60 = (double *)(local_60 + 2);
              }
            }
          }
          iVar12 = iVar12 + 1;
        } while (iVar12 <= local_80);
        iVar14 = *(int *)(iVar1 + -8);
        if (local_80 < iVar14 - iVar4 >> 2) {
LAB_000ab482:
          iVar12 = local_80 << 2;
          do {
            if (*(int *)(param_3 + 8) != 0) {
              iVar6 = param_3 + 4;
              iVar7 = *(int *)(param_3 + 8);
              do {
                if (*(int *)(iVar7 + 0x10) < *(int *)(iVar4 + iVar12)) {
                  iVar9 = *(int *)(iVar7 + 0xc);
                }
                else {
                  iVar9 = *(int *)(iVar7 + 8);
                  iVar6 = iVar7;
                }
                iVar7 = iVar9;
              } while (iVar9 != 0);
              if ((iVar6 != param_3 + 4) && (*(int *)(iVar6 + 0x10) <= *(int *)(iVar4 + iVar12))) {
                pdVar18 = (double *)(*(double **)(iVar6 + 0x14));
                uVar13 = *(undefined4 *)(iVar6 + 0x18);
                fVar16 = (*(float *)(iVar6 + 0x1c) - 1.5707964) + 3.1415927;
                if (6.2831855 < fVar16) {
                  fVar15 = floorf(fVar16 / 6.2831855);
                  fVar16 = fVar16 - fVar15 * 6.2831855;
                }
                else if (fVar16 < 0.0) {
                  fVar15 = floorf(-fVar16 / 6.2831855);
                  fVar16 = fVar16 + (fVar15 + 1.0) * 6.2831855;
                }
                local_74 = (double *)(pdVar18);
                local_70 = uVar13;
                fVar15 = FUN_000a2ae0();
                FUN_001fbd2c(fVar15 / 2000.0,fVar16 - 3.1415927,(float *)((float *)&local_74),
                             (float *)((float *)&local_6c));
                local_58 = (double)BITCAST(float, local_6c);
                local_50 = (double)local_68;
                uVar5 = FUN_001fb638((double *)(local_64),(int)((int)local_60 - (int)local_64 >> 4));
                if (uVar5 == 0) {
                  local_58 = (double)BITCAST(float, local_6c);
                  local_50 = (double)local_68;
                  FUN_001fb938((undefined4)(&local_58),(int *)((int *)&local_64));
                  fVar16 = FUN_000a2ae0();
                  if ((fVar16 / 2000.0 + fVar16 / 2000.0) / 3.0 < extraout_s0) goto LAB_000ab578;
                }
                iVar4 = *(int *)(iVar1 + -0xc);
                iVar14 = *(int *)(iVar1 + -8);
              }
            }
            local_80 = local_80 + 1;
            iVar12 = iVar12 + 4;
          } while (local_80 < iVar14 - iVar4 >> 2);
        }
        local_80 = iVar2;
LAB_000ab578:
        if (local_64 != (double *)0x0) {
          operator_delete(local_64);
        }
        iVar4 = *(int *)(iVar1 + -0xc);
        iVar12 = *(int *)(iVar1 + -8) - iVar4 >> 2;
      }
LAB_000ab58e:
      if (iVar12 - local_80 < 0x65) {
        iVar2 = local_80 + (iVar12 - local_80);
      }
      else {
        iVar2 = local_80 + 100;
      }
      if (local_80 < iVar2) {
        iVar14 = local_80 << 2;
        iVar12 = local_80;
        do {
          if (*(int *)(param_3 + 8) != 0) {
            iVar6 = param_3 + 4;
            iVar7 = *(int *)(param_3 + 8);
            do {
              if (*(int *)(iVar7 + 0x10) < *(int *)(iVar4 + iVar14)) {
                iVar9 = *(int *)(iVar7 + 0xc);
              }
              else {
                iVar9 = *(int *)(iVar7 + 8);
                iVar6 = iVar7;
              }
              iVar7 = iVar9;
            } while (iVar9 != 0);
            if ((iVar6 != param_3 + 4) && (*(int *)(iVar6 + 0x10) <= *(int *)(iVar4 + iVar14))) {
              pdVar17 = (double *)(*(double **)(iVar6 + 0x14));
              pdVar18 = (double *)(*(double **)(iVar6 + 0x18));
              fVar16 = (*(float *)(iVar6 + 0x1c) - 1.5707964) + 3.1415927;
              if (6.2831855 < fVar16) {
                fVar15 = floorf(fVar16 / 6.2831855);
                fVar16 = fVar16 - fVar15 * 6.2831855;
              }
              else if (fVar16 < 0.0) {
                fVar15 = floorf(-fVar16 / 6.2831855);
                fVar16 = fVar16 + (fVar15 + 1.0) * 6.2831855;
              }
              local_64 = (double *)(pdVar17);
              local_60 = (double *)(pdVar18);
              fVar15 = FUN_000a2ae0();
              FUN_001fbd2c(fVar15 / 2000.0,fVar16 - 3.1415927,(float *)((float *)&local_64),(float *)((float *)&local_58))
              ;
              pfVar10 = (float *)((float *)param_4[1]);
              pfVar8 = (float *)((float *)param_4[2]);
              local_6c = (double *)((double *)-local_58._4_4_);
              if (pfVar10 == pfVar8) {
                FUN_000347ac((int *)(param_4),(undefined4 *)(&local_6c));
                pfVar10 = (float *)((float *)param_4[1]);
                if (pfVar10 != (float *)param_4[2]) goto LAB_000ab664;
              }
              else {
                if (pfVar10 != (float *)0x0) {
                  *pfVar10 = BITCAST(float, local_6c);
                }
                pfVar10 = (float *)(pfVar10 + 1);
                param_4[1] = (int)pfVar10;
                if (pfVar10 != pfVar8) {
LAB_000ab664:
                  if (pfVar10 != (float *)0x0) {
                    *pfVar10 = (float)local_58;
                  }
                  param_4[1] = (int)(pfVar10 + 1);
                  goto joined_r0x000ab674;
                }
              }
              FUN_000347ac((int *)(param_4),(undefined4 *)((undefined4 *)&local_58));
            }
          }
joined_r0x000ab674:
          if (iVar12 + 1 == iVar2) break;
          iVar14 = iVar14 + 4;
          iVar12 = iVar12 + 1;
          iVar4 = *(int *)(iVar1 + -0xc);
        } while( true );
      }
      ceres_24f8a8((undefined4 *)((undefined4 *)&local_58),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/spot_wf_loop.cc"),(undefined4)(0x1d5)
                  );
      poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_58)));
      std____ostream_insert_char_std__char_traits_char(poVar3,"glwlop:get last obs :",0x15);
      poVar3 = (ostream *)((ostream *)
               std__ostream__operator(poVar3,*(int *)(*(int *)(iVar1 + -0xc) + local_80 * 4)));
      std____ostream_insert_char_std__char_traits_char(poVar3,"->",2);
      std__ostream__operator(poVar3,*(int *)(*(int *)(iVar1 + -0xc) + (iVar2 + -1) * 4));
      ceres_24ff84((undefined4 *)((undefined4 *)&local_58));
      goto LAB_000ab3e0;
    }
    if (*(int *)((*(int *)&DAT_0048f6f8) + -0x14) < 0) {
      ppdVar11 = (double **)(&local_6c);
      ceres_24f8a8((undefined4 *)(ppdVar11),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/spot_wf_loop.cc"),(undefined4)(0x1a4)
                  );
      poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)ppdVar11)));
      std____ostream_insert_char_std__char_traits_char
                (poVar3,"glwlop error:trap_start_id < 0",0x1e);
    }
    else {
      if (-1 < *(int *)((*(int *)&DAT_0048f6f8) + -0x10)) {
        iVar4 = *(int *)((*(int *)&DAT_0048f6f8) + -0xc);
        iVar12 = *(int *)((*(int *)&DAT_0048f6f8) + -8) - iVar4 >> 2;
        local_80 = *(int *)((*(int *)&DAT_0048f6f8) + -0x10);
        goto LAB_000ab58e;
      }
      ppdVar11 = (double **)(&local_64);
      ceres_24f8a8((undefined4 *)(ppdVar11),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/spot_wf_loop.cc"),(undefined4)(0x1a8)
                  );
      poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)ppdVar11)));
      std____ostream_insert_char_std__char_traits_char(poVar3,"glwlop error:find obs fail",0x1a);
    }
  }
  ceres_24ff84((undefined4 *)(ppdVar11));
LAB_000ab3e0:
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048f6bc);
  return;
}

