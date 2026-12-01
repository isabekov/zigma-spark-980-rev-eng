
int FUN_000dbf4c(undefined4 *param_1,int *param_2)

{
  ostream *poVar1;
  size_t sVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined4 auStack_128 [2];
  char acStack_120 [260];
  
  iVar3 = param_2[6];
  iVar4 = *(int *)*param_1;
  if (((((iVar3 != 0 || iVar4 != 2) && (iVar3 != 1 || iVar4 != 3)) && (iVar3 != 2 || iVar4 != 0)) &&
      (iVar3 != 3 || iVar4 != 1)) ||
     (iVar3 = FUN_000dbe5c(*(float *)param_1[3],(int *)((int *)param_1[1]),(int *)(param_2),(int *)((int *)param_1[2])),
     iVar3 == 0)) {
    return 0;
  }
  sprintf(acStack_120,"  find adjacent edge, src=%d, ep=(%f,%f)(%f,%f) dir=%d, removing...",*param_2
          ,(double)BITCAST(float, param_2[2]),(double)BITCAST(float, param_2[3]),(double)BITCAST(float, param_2[4]),
          (double)BITCAST(float, param_2[5]),param_2[6]);
  ceres_24f8a8((undefined4 *)(auStack_128),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/region_cleanning/region_graph.cpp")
               ,(undefined4)(0x41));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_128)));
  sVar2 = strlen(acStack_120);
  std____ostream_insert_char_std__char_traits_char(poVar1,acStack_120,sVar2);
  ceres_24ff84((undefined4 *)(auStack_128));
  pfVar5 = (float *)((float *)param_1[4]);
  fVar6 = pfVar5[2];
  fVar7 = pfVar5[3];
  fVar8 = *pfVar5;
  if (fVar6 < *pfVar5) {
    fVar8 = fVar6;
  }
  fVar9 = BITCAST(float, param_2[2]);
  if (BITCAST(float, param_2[4]) < BITCAST(float, param_2[2])) {
    fVar9 = BITCAST(float, param_2[4]);
  }
  if (fVar8 <= fVar9) {
    fVar9 = fVar8;
  }
  *pfVar5 = fVar9;
  fVar8 = pfVar5[1];
  if (fVar7 < pfVar5[1]) {
    fVar8 = fVar7;
  }
  fVar10 = BITCAST(float, param_2[3]);
  if (BITCAST(float, param_2[5]) < BITCAST(float, param_2[3])) {
    fVar10 = BITCAST(float, param_2[5]);
  }
  if (fVar8 <= fVar10) {
    fVar10 = fVar8;
  }
  pfVar5[1] = fVar10;
  if (fVar9 < fVar6) {
    fVar9 = fVar6;
  }
  fVar8 = BITCAST(float, param_2[2]);
  if (BITCAST(float, param_2[2]) < BITCAST(float, param_2[4])) {
    fVar8 = BITCAST(float, param_2[4]);
  }
  if (fVar8 <= fVar9) {
    fVar8 = fVar9;
  }
  pfVar5[2] = fVar8;
  if (fVar10 < fVar7) {
    fVar10 = fVar7;
  }
  fVar8 = BITCAST(float, param_2[3]);
  if (BITCAST(float, param_2[3]) < BITCAST(float, param_2[5])) {
    fVar8 = BITCAST(float, param_2[5]);
  }
  if (fVar8 <= fVar10) {
    fVar8 = fVar10;
  }
  pfVar5[3] = fVar8;
  return iVar3;
}

