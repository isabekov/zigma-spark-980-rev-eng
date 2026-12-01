
int FUN_0001b948(undefined4 *param_1,int *param_2)

{
  float fVar1;
  ostream *poVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  float fVar7;
  undefined4 auStack_120 [2];
  char acStack_118 [256];
  
  if (((*param_2 == *(int *)*param_1) && (param_2[6] == *(int *)param_1[1])) &&
     (iVar6 = FUN_000dbe5c(*(float *)param_1[3],(int *)((int *)param_1[4]),(int *)(param_2),(int *)((int *)param_1[2])),
     iVar6 != 0)) {
    sprintf(acStack_118,"  find same candidate edge, src=%d, ep=(%f,%f)(%f,%f) dir=%d, removing...",
            *param_2,(double)BITCAST(float, param_2[2]),(double)BITCAST(float, param_2[3]),(double)BITCAST(float, param_2[4]),
            (double)BITCAST(float, param_2[5]),param_2[6]);
    ceres_24f8a8((undefined4 *)(auStack_120),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/region_cleanning/region_graph.cpp")
                 ,(undefined4)(0x82));
    poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_120)));
    std__operator(poVar2,acStack_118);
    ceres_24ff84((undefined4 *)(auStack_120));
    pfVar3 = (float *)((float *)param_1[6]);
    pfVar4 = (float *)((float *)param_1[7]);
    pfVar5 = (float *)((float *)param_1[5]);
    fVar1 = *pfVar3;
    if (*pfVar4 < *pfVar3) {
      fVar1 = *pfVar4;
    }
    fVar7 = BITCAST(float, param_2[2]);
    if (BITCAST(float, param_2[4]) < BITCAST(float, param_2[2])) {
      fVar7 = BITCAST(float, param_2[4]);
    }
    if (fVar1 <= fVar7) {
      fVar7 = fVar1;
    }
    *pfVar5 = fVar7;
    fVar1 = pfVar3[1];
    if (pfVar4[1] < pfVar3[1]) {
      fVar1 = pfVar4[1];
    }
    fVar7 = BITCAST(float, param_2[3]);
    if (BITCAST(float, param_2[5]) < BITCAST(float, param_2[3])) {
      fVar7 = BITCAST(float, param_2[5]);
    }
    if (fVar1 <= fVar7) {
      fVar7 = fVar1;
    }
    pfVar5[1] = fVar7;
    fVar1 = *pfVar3;
    if (*pfVar3 < *pfVar4) {
      fVar1 = *pfVar4;
    }
    fVar7 = BITCAST(float, param_2[2]);
    if (BITCAST(float, param_2[2]) < BITCAST(float, param_2[4])) {
      fVar7 = BITCAST(float, param_2[4]);
    }
    if (fVar7 <= fVar1) {
      fVar7 = fVar1;
    }
    pfVar5[2] = fVar7;
    fVar1 = pfVar3[1];
    if (pfVar3[1] < pfVar4[1]) {
      fVar1 = pfVar4[1];
    }
    fVar7 = BITCAST(float, param_2[3]);
    if (BITCAST(float, param_2[3]) < BITCAST(float, param_2[5])) {
      fVar7 = BITCAST(float, param_2[5]);
    }
    if (fVar7 <= fVar1) {
      fVar7 = fVar1;
    }
    pfVar5[3] = fVar7;
  }
  else {
    iVar6 = 0;
  }
  return iVar6;
}

