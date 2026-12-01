
void FUN_000ceb98(float param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  
  iVar2 = (param_4 + -1) / 2;
  if (param_3 < iVar2) {
    iVar5 = param_3;
    do {
      iVar3 = iVar5 + 1;
      iVar1 = iVar5 * 4;
      iVar5 = iVar3 * 2;
      pfVar4 = (float *)((float *)(param_2 + iVar3 * 8));
      fVar7 = *pfVar4;
      pfVar6 = (float *)((float *)(param_2 + (iVar5 + -1) * 4));
      fVar8 = *pfVar6;
      if (fVar7 < fVar8) {
        pfVar4 = (float *)(pfVar6);
        fVar7 = fVar8;
        iVar5 = iVar5 + -1;
      }
      *(float *)(param_2 + iVar1) = fVar7;
    } while (iVar5 < iVar2);
    pfVar6 = (float *)(pfVar4);
    if (-1 < param_4 << 0x1f) goto LAB_000cebea;
  }
  else {
    pfVar4 = (float *)((float *)(param_2 + param_3 * 4));
    iVar5 = param_3;
    if (param_4 << 0x1f < 0) goto LAB_000cec14;
LAB_000cebea:
    pfVar6 = (float *)(pfVar4);
    if (iVar5 == (param_4 + -2) / 2) {
      iVar5 = iVar5 * 2 + 1;
      pfVar6 = (float *)((float *)(param_2 + iVar5 * 4));
      *pfVar4 = *pfVar6;
    }
  }
  pfVar4 = (float *)(pfVar6);
  if (param_3 < iVar5) {
    while( true ) {
      iVar2 = (iVar5 + -1) / 2;
      fVar7 = *(float *)(param_2 + iVar2 * 4);
      if (param_1 <= fVar7) break;
      pfVar4 = (float *)((float *)(param_2 + iVar2 * 4));
      *(float *)(param_2 + iVar5 * 4) = fVar7;
      if (iVar2 <= param_3) break;
      iVar5 = iVar2;
    }
  }
LAB_000cec14:
  *pfVar4 = param_1;
  return;
}

