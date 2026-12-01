/* REVIEW(float-cast): pcode has 0 int->float and 0 float->int reinterpret casts; rewrote 3 and 0 */

undefined4 FUN_000a99a0(float param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  ostream *poVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  double *pdVar8;
  undefined4 uVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  float fVar14;
  undefined8 uVar13;
  float fVar15;
  float local_50;
  undefined4 local_4c;
  float local_48;
  float local_44 [2];
  
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048f6bc);
  iVar1 = (*(int *)&DAT_0048f6f8);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar2);
  }
  if (((*(int *)&DAT_0048f6f8) == (*(int *)&DAT_0048f6f4)) || ((*(int *)&DAT_0048f6dc) != 2)) {
    ceres_24f8a8((undefined4 *)(&local_50),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/spot_wf_loop.cc"),(undefined4)(0x1db));
    poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_50)));
    std____ostream_insert_char_std__char_traits_char(poVar3,"cotfll error:no trap loop",0x19);
    uVar9 = 0;
    ceres_24ff84((undefined4 *)(&local_50));
  }
  else {
    iVar2 = *(int *)((*(int *)&DAT_0048f6f8) + -0x18);
    param_3[1] = *param_3;
    if (-1 < iVar2) {
      iVar10 = 0;
      uVar13 = 0x40c90fdb00000000;
      do {
        if (*(int *)(param_2 + 8) != 0) {
          iVar5 = *(int *)(*(int *)(iVar1 + -0xc) + iVar10 * 4);
          iVar4 = param_2 + 4;
          iVar6 = *(int *)(param_2 + 8);
          do {
            if (*(int *)(iVar6 + 0x10) < iVar5) {
              iVar7 = *(int *)(iVar6 + 0xc);
            }
            else {
              iVar7 = *(int *)(iVar6 + 8);
              iVar4 = iVar6;
            }
            iVar6 = iVar7;
          } while (iVar7 != 0);
          if ((iVar4 != param_2 + 4) && (*(int *)(iVar4 + 0x10) <= iVar5)) {
            fVar14 = BITCAST(float, ((ulonglong)uVar13 >> 0x20));
            fVar15 = *(float *)(iVar4 + 0x14);
            uVar9 = *(undefined4 *)(iVar4 + 0x18);
            fVar12 = (*(float *)(iVar4 + 0x1c) - 1.5707964) + 3.1415927;
            uVar13 = CONCAT44(fVar14,fVar12);
            if (fVar14 < fVar12) {
              fVar11 = floorf(fVar12 / fVar14);
              uVar13 = CONCAT44(fVar14,fVar12 - fVar11 * fVar14);
            }
            else if (fVar12 < 0.0) {
              fVar11 = floorf(-fVar12 / fVar14);
              uVar13 = CONCAT44(fVar14,fVar12 + (fVar11 + 1.0) * fVar14);
            }
            local_50 = fVar15;
            local_4c = uVar9;
            FUN_001fbd2c(param_1,BITCAST(float, uVar13) - 3.1415927,(float *)(&local_50),(float *)(&local_48));
            pdVar8 = (double *)((double *)param_3[1]);
            if (pdVar8 == (double *)param_3[2]) {
              FUN_000a98ec((undefined4 *)(param_3),(float *)(&local_48),(float *)(local_44));
              iVar2 = *(int *)(iVar1 + -0x18);
            }
            else {
              if (pdVar8 != (double *)0x0) {
                *pdVar8 = (double)local_48;
                pdVar8[1] = BITCAST(double, local_44[0]);
              }
              iVar2 = *(int *)(iVar1 + -0x18);
              param_3[1] = (int)(pdVar8 + 2);
            }
          }
        }
        iVar10 = iVar10 + 1;
      } while (iVar10 <= iVar2);
      if (0x2f < (uint)(param_3[1] - *param_3)) {
        uVar9 = 1;
        goto LAB_000a9a0a;
      }
    }
    ceres_24f8a8((undefined4 *)(&local_48),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/spot_wf_loop.cc"),(undefined4)(0x1ed));
    poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_48)));
    std____ostream_insert_char_std__char_traits_char
              (poVar3,"cotfll error:loop size is small",0x1f);
    uVar9 = 0;
    ceres_24ff84((undefined4 *)(&local_48));
  }
LAB_000a9a0a:
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048f6bc);
  return uVar9;
}

