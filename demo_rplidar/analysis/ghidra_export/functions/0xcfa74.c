
void FUN_000cfa74(float param_1,float param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  float *pfVar8;
  
  iVar7 = (param_5 + -1) / 2;
  if (param_4 < iVar7) {
    iVar3 = param_4;
    do {
      iVar5 = iVar3 + 1;
      pfVar8 = (float *)((float *)(param_3 + iVar3 * 8));
      iVar3 = iVar5 * 2;
      pfVar6 = (float *)((float *)(param_3 + iVar5 * 0x10));
      pfVar2 = (float *)((float *)(param_3 + (iVar3 + -1) * 8));
      if (*pfVar6 < *pfVar2) {
        iVar3 = iVar3 + -1;
        pfVar6 = (float *)(pfVar2);
      }
      fVar4 = pfVar6[1];
      *pfVar8 = *pfVar6;
      pfVar8[1] = fVar4;
    } while (iVar3 < iVar7);
    if (-1 < param_5 << 0x1f) goto LAB_000cfad0;
  }
  else {
    pfVar6 = (float *)((float *)(param_3 + param_4 * 8));
    iVar3 = param_4;
    if (param_5 << 0x1f < 0) goto LAB_000cfb36;
LAB_000cfad0:
    if (iVar3 == (param_5 + -2) / 2) {
      iVar3 = iVar3 * 2 + 1;
      pfVar2 = (float *)((float *)(param_3 + iVar3 * 8));
      fVar4 = pfVar2[1];
      *pfVar6 = *pfVar2;
      pfVar6[1] = fVar4;
      pfVar6 = (float *)(pfVar2);
    }
  }
  if (param_4 < iVar3) {
    iVar7 = (iVar3 + -1) / 2;
    iVar5 = iVar7 * 8;
    fVar4 = *(float *)(param_3 + iVar5);
    while (iVar1 = iVar7, fVar4 < param_1) {
      pfVar6 = (float *)((float *)(param_3 + iVar5));
      fVar4 = pfVar6[1];
      pfVar2 = (float *)((float *)(param_3 + iVar3 * 8));
      iVar7 = (iVar1 + -1) / 2;
      *pfVar2 = *pfVar6;
      pfVar2[1] = fVar4;
      iVar5 = iVar7 * 8;
      if (iVar1 <= param_4) break;
      iVar3 = iVar1;
      fVar4 = *(float *)(param_3 + iVar5);
    }
  }
LAB_000cfb36:
  *pfVar6 = param_1;
  pfVar6[1] = param_2;
  return;
}

