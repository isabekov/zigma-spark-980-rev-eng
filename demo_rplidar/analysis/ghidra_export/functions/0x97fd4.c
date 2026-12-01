
void FUN_00097fd4(float *param_1,float *param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  size_t __n;
  float *pfVar6;
  bool bVar7;
  float fVar8;
  
  if ((param_1 == param_2) || (param_2 == param_1 + 3)) {
    return;
  }
  pfVar5 = (float *)(param_1 + 6);
  __n = 0xc;
  do {
    while( true ) {
      fVar8 = pfVar5[-3];
      pfVar6 = (float *)(pfVar5 + -3);
      HintPreloadData(pfVar5 + 6);
      if (fVar8 <= *param_1) break;
      fVar8 = *pfVar6;
      fVar2 = pfVar5[-2];
      fVar3 = pfVar5[-1];
      if (((int)__n >> 2) * -0x55555555 != 0) {
        memmove((void *)((0xc - __n) + (int)pfVar6),param_1,__n);
      }
      bVar7 = param_2 == pfVar5;
      pfVar5 = (float *)(pfVar5 + 3);
      __n = __n + 0xc;
      *param_1 = fVar8;
      param_1[1] = fVar2;
      param_1[2] = fVar3;
      if (bVar7) {
        return;
      }
    }
    fVar2 = *pfVar6;
    fVar3 = pfVar5[-2];
    fVar4 = pfVar5[-1];
    if (pfVar5[-6] < fVar8) {
      pfVar1 = (float *)(pfVar5 + -6);
      do {
        pfVar6 = (float *)(pfVar1);
        pfVar6[3] = *pfVar6;
        pfVar6[4] = pfVar6[1];
        pfVar6[5] = pfVar6[2];
        pfVar1 = (float *)(pfVar6 + -3);
      } while (pfVar6[-3] < fVar8);
    }
    bVar7 = param_2 != pfVar5;
    pfVar5 = (float *)(pfVar5 + 3);
    __n = __n + 0xc;
    *pfVar6 = fVar2;
    pfVar6[1] = fVar3;
    pfVar6[2] = fVar4;
  } while (bVar7);
  return;
}

