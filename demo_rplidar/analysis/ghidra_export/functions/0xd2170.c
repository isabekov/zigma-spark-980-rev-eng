/* REVIEW(float-cast): pcode has 1 int->float and 13 float->int reinterpret casts; rewrote 3 and 13 */

char FUN_000d2170(float param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6,float param_7,float *param_8,undefined4 param_9,int param_10,
                 int param_11)

{
  ostream *poVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  int *piVar7;
  float fVar8;
  float fVar9;
  undefined8 in_d0;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  char local_75;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float afStack_64 [3];
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  
  param_8[6] = 0.7;
  param_8[7] = 0.25;
  param_8[8] = 0.05;
  fVar9 = BITCAST(float, in_d0);
  fVar12 = BITCAST(float, ((ulonglong)in_d0 >> 0x20));
  FUN_000d0618((float *)(param_8));
  fVar8 = (param_8[0x29] - fVar12) * (param_8[0x29] - fVar12) +
          (param_8[0x28] - fVar9) * (param_8[0x28] - fVar9);
  if (fVar8 < 0.0) {
    sqrtf(fVar8);
  }
  if (SQRT(fVar8) <= 0.3) {
    fVar3 = param_8[0x56a];
    fVar2 = param_8[0x84a];
    if (BITCAST(int, fVar2) < BITCAST(int, fVar3) + -1) {
      fVar13 = param_8[BITCAST(int, fVar2) * 2 + 0x46a];
      fVar11 = param_8[BITCAST(int, fVar2) * 2 + 0x46b];
      param_8[0x84a] = BITCAST(float, (BITCAST(int, fVar2) + 1));
      param_8[0x28] = fVar13;
      param_8[0x29] = fVar11;
      param_8[0x2a] = 0.0;
      param_8[0x852] = 100000.0;
      if (BITCAST(int, fVar2) + 1 < BITCAST(int, fVar3) + -1) {
        fVar10 = param_8[BITCAST(int, fVar2) * 2 + 0x46c];
        fVar2 = param_8[BITCAST(int, fVar2) * 2 + 0x46d];
      }
      else {
        fVar10 = param_8[BITCAST(int, fVar3) * 2 + 0x466];
        fVar13 = param_8[BITCAST(int, fVar3) * 2 + 0x464];
        fVar2 = param_8[BITCAST(int, fVar3) * 2 + 0x467];
        fVar11 = param_8[BITCAST(int, fVar3) * 2 + 0x465];
      }
      fVar2 = atan2f(fVar2 - fVar11,fVar10 - fVar13);
      param_8[0x84b] = fVar2;
      goto LAB_000d2234;
    }
  }
  fVar2 = param_8[0x84b];
LAB_000d2234:
  pfVar6 = (float *)(param_8 + 0x859);
  fVar2 = fVar2 - *pfVar6;
  if (fVar2 < 0.7853981) {
    fVar8 = tanhf(ABS(fVar2) / 3.1415925);
    fVar8 = (1.0 - fVar8) + 1.0;
  }
  else {
    fVar8 = tanhf(SQRT(fVar8) / 0.85);
    fVar2 = tanhf(ABS(fVar2) / 3.1415925);
    fVar8 = (1.0 - fVar2) + fVar8;
  }
  param_8[0x467] = fVar8;
  pfVar4 = (float *)(param_8 + 0x857);
  *pfVar4 = fVar9;
  param_8[0x858] = fVar12;
  *pfVar6 = param_1;
  pfVar5 = (float *)(param_8 + 0x85e);
  param_8[0x85a] = param_2;
  param_8[0x85b] = param_3;
  *pfVar5 = param_4;
  param_8[0x85f] = param_5;
  param_8[0x85c] = param_6;
  param_8[0x85d] = param_7;
  if (param_11 == 0 && param_10 == 0) {
    param_8[0x860] = param_2;
    param_8[0x861] = param_3;
    param_8[0x862] = param_4;
    param_8[0x863] = param_5;
  }
  ceres_24f8a8((undefined4 *)(afStack_64),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/local_planning/dwa_planning.cpp")
               ,(undefined4)(0x750));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)afStack_64)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"check5",6);
  ceres_24ff84((undefined4 *)(afStack_64));
  local_75 = FUN_000d1e68((int)((int)param_8));
  ceres_24f8a8((undefined4 *)(afStack_64),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/local_planning/dwa_planning.cpp")
               ,(undefined4)(0x752));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)afStack_64)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"check6",6);
  ceres_24ff84((undefined4 *)(afStack_64));
  if ((local_75 != '\0') || ((*(int *)&DAT_0048fd18) < 0x5dc)) {
    ceres_24f8a8((undefined4 *)(afStack_64),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/local_planning/dwa_planning.cpp")
                 ,(undefined4)(0x759));
    poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)afStack_64)));
    std____ostream_insert_char_std__char_traits_char(poVar1,"--------DWA starts--------",0x1a);
    ceres_24ff84((undefined4 *)(afStack_64));
    ceres_24f8a8((undefined4 *)(afStack_64),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/local_planning/dwa_planning.cpp")
                 ,(undefined4)(0x75a));
    poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)afStack_64)));
    std____ostream_insert_char_std__char_traits_char(poVar1,"Goal: [x: ",10);
    poVar1 = (ostream *)(std__ostream___M_insert_double((double)param_8[0x28]));
    std____ostream_insert_char_std__char_traits_char(poVar1,"; y: ",5);
    poVar1 = (ostream *)(std__ostream___M_insert_double((double)param_8[0x29]));
    std____ostream_insert_char_std__char_traits_char(poVar1," ]",2);
    ceres_24ff84((undefined4 *)(afStack_64));
    ceres_24f8a8((undefined4 *)(afStack_64),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/local_planning/dwa_planning.cpp")
                 ,(undefined4)(0x75b));
    poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)afStack_64)));
    std____ostream_insert_char_std__char_traits_char(poVar1,"Pose: [x: ",10);
    poVar1 = (ostream *)(std__ostream___M_insert_double((double)*pfVar4));
    std____ostream_insert_char_std__char_traits_char(poVar1,"; y: ",5);
    poVar1 = (ostream *)(std__ostream___M_insert_double((double)param_8[0x858]));
    std____ostream_insert_char_std__char_traits_char(poVar1,"; theta: ",9);
    poVar1 = (ostream *)(std__ostream___M_insert_double((double)*pfVar6));
    std____ostream_insert_char_std__char_traits_char(poVar1," ]",2);
    ceres_24ff84((undefined4 *)(afStack_64));
    fVar9 = (fVar12 - param_8[(int)param_8[0x84a] * 2 + 0x469]) *
            (fVar12 - param_8[(int)param_8[0x84a] * 2 + 0x469]) +
            (fVar9 - param_8[(int)param_8[0x84a] * 2 + 0x468]) *
            (fVar9 - param_8[(int)param_8[0x84a] * 2 + 0x468]);
    if (fVar9 < 0.0) {
      sqrtf(fVar9);
    }
    fVar12 = param_8[1];
    fVar8 = *pfVar5;
    fVar2 = param_8[2] * param_8[10];
    fVar13 = param_8[0x85f];
    fVar3 = *param_8;
    fVar9 = fmaxf(fVar8 - fVar2,fVar12);
    fVar8 = fmaxf(fVar8 + fVar2,fVar2 + fVar9);
    fVar8 = fminf(fVar8,fVar3);
    fVar12 = fmaxf(fVar13 - fVar2,fVar12);
    fVar2 = fmaxf(fVar13 + fVar2,fVar2 + fVar12);
    local_68 = fminf(fVar2,fVar3);
    local_74 = fVar9;
    local_70 = fVar8;
    local_6c = fVar12;
    ceres_24f8a8((undefined4 *)(afStack_64),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/local_planning/dwa_planning.cpp")
                 ,(undefined4)(0x77d));
    poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)afStack_64)));
    std____ostream_insert_char_std__char_traits_char(poVar1,"SimTime: ",9);
    poVar1 = (ostream *)(std__ostream___M_insert_double((double)param_8[5]));
    std____ostream_insert_char_std__char_traits_char(poVar1,"  Obs_ga: ",10);
    poVar1 = (ostream *)(std__ostream___M_insert_double((double)param_8[7]));
    std____ostream_insert_char_std__char_traits_char(poVar1,"  Goal_ga : ",0xc);
    poVar1 = (ostream *)(std__ostream___M_insert_double((double)param_8[6]));
    std____ostream_insert_char_std__char_traits_char(poVar1,"  Speed_ga : ",0xd);
    poVar1 = (ostream *)(std__ostream___M_insert_double((double)param_8[8]));
    piVar7 = (int *)(*(int **)(poVar1 + *(int *)(*(int *)poVar1 + -0xc) + 0x7c));
    if (piVar7 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_cast();
    }
    if ((char)piVar7[7] == '\0') {
      std__ctype_char____M_widen_init();
      if (*(code **)(*piVar7 + 0x18) != (code *)&LAB_000260ac_1) {
        (**(code **)(*piVar7 + 0x18))(piVar7,10);
      }
    }
    std__ostream__put((char)poVar1);
    std__ostream__flush();
    ceres_24ff84((undefined4 *)(afStack_64));
    FUN_000d164c((undefined4)((int)*(undefined8 *)(param_8 + 0x28)),
                 (undefined4)((int)((ulonglong)*(undefined8 *)(param_8 + 0x28) >> 0x20)),(undefined4)(param_8[0x2a]),*pfVar4,
                 param_8[0x858],param_8[0x859],(undefined4)(param_8[0x85a]),(undefined4)(param_8[0x85b]),*pfVar5,param_8[0x85f],
                 (float *)(afStack_64),(int)((int)param_8),(float *)(&local_74),(undefined1 *)(&local_75));
    if (local_75 != '\0') {
      param_8[0x860] = local_58;
      param_8[0x861] = local_54;
      param_8[0x862] = local_50;
      param_8[0x863] = local_4c;
      return local_75;
    }
  }
  return '\0';
}

