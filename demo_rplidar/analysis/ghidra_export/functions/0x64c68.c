
/* WARNING: Removing unreachable block (ram,0x00064e12) */

float FUN_00064c68(float param_1,int param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  ostream *poVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  undefined4 auStack_5d8 [2];
  float afStack_5d0 [361];
  
  fVar8 = *(float *)(param_2 + 0x10a0);
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)(param_2 + 0xee8));
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar2);
  }
  memcpy(afStack_5d0,(void *)(param_2 + 4),0x5a0);
  pthread_mutex_unlock((pthread_mutex_t *)(param_2 + 0xee8));
  fVar8 = fVar8 + 1.5707964 + 3.1415927;
  if (6.2831855 < fVar8) {
    fVar7 = floorf(fVar8 / 6.2831855);
    fVar8 = fVar8 - fVar7 * 6.2831855;
  }
  else if (fVar8 < 0.0) {
    fVar7 = floorf(-fVar8 / 6.2831855);
    fVar8 = fVar8 + (fVar7 + 1.0) * 6.2831855;
  }
  fVar8 = ((fVar8 - 3.1415927) - param_1) + 3.1415927;
  if (6.2831855 < fVar8) {
    fVar7 = floorf(fVar8 / 6.2831855);
    fVar8 = fVar8 - fVar7 * 6.2831855;
  }
  else if (fVar8 < 0.0) {
    fVar7 = floorf(-fVar8 / 6.2831855);
    fVar8 = fVar8 + (fVar7 + 1.0) * 6.2831855;
  }
  uVar4 = param_3 & ~((int)param_3 >> 0x1f);
  iVar2 = (int)((fVar8 - 3.1415927) * 57.29578);
  fVar8 = 0.0;
  iVar6 = iVar2 - uVar4;
  iVar2 = iVar2 + uVar4;
  if (iVar6 <= iVar2) {
    iVar2 = iVar2 + 1;
    bVar1 = true;
    fVar7 = fVar8;
    do {
      while( true ) {
        if (iVar6 < 0) {
          iVar5 = iVar6 + 0x168;
        }
        else if (iVar6 < 0x168) {
          iVar5 = iVar6;
        }
        else {
          iVar5 = iVar6 + -0x168;
        }
        fVar8 = afStack_5d0[iVar5];
        if (0.0 < fVar8) break;
LAB_00064d42:
        fVar8 = fVar7;
        iVar6 = iVar6 + 1;
        fVar7 = fVar8;
        if (iVar6 == iVar2) goto LAB_00064d82;
      }
      if (!bVar1) {
        if (fVar8 < fVar7) {
          fVar7 = fVar8;
        }
        goto LAB_00064d42;
      }
      iVar6 = iVar6 + 1;
      bVar1 = false;
      fVar7 = fVar8;
    } while (iVar6 != iVar2);
  }
LAB_00064d82:
  ceres_24f8a8((undefined4 *)(auStack_5d8),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x3380));
  poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_5d8)));
  std____ostream_insert_char_std__char_traits_char(poVar3,"lidar_dist:",0xb);
  std__ostream___M_insert_double((double)fVar8);
  ceres_24ff84((undefined4 *)(auStack_5d8));
  return fVar8;
}

