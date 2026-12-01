
void FUN_001bcc34(int param_1,int param_2,int param_3,float *param_4,float *param_5)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  iVar5 = (param_3 + -1) / 2;
  if (param_2 < iVar5) {
    fVar9 = *param_5;
    fVar11 = param_5[2];
    fVar10 = param_5[1];
    fVar12 = param_5[3];
    iVar6 = param_2;
    do {
      iVar2 = iVar6 + 1;
      iVar7 = iVar2 * 2;
      pfVar8 = (float *)(*(float **)(param_1 + iVar2 * 8));
      iVar2 = iVar2 * 8;
      iVar1 = iVar7 + -1;
      pfVar4 = (float *)(*(float **)(param_1 + iVar1 * 4));
      if ((pfVar8[1] - fVar10) * (fVar12 - fVar10) + (*pfVar8 - fVar9) * (fVar11 - fVar9) <
          (pfVar4[1] - fVar10) * (fVar12 - fVar10) + (*pfVar4 - fVar9) * (fVar11 - fVar9)) {
        iVar2 = iVar1 * 4;
        pfVar8 = (float *)(pfVar4);
        iVar7 = iVar1;
      }
      puVar3 = (undefined4 *)((undefined4 *)(param_1 + iVar2));
      *(float **)(param_1 + iVar6 * 4) = (float *)(pfVar8);
      iVar6 = iVar7;
    } while (iVar7 < iVar5);
    if (-1 < param_3 << 0x1f) goto LAB_001bccd0;
  }
  else {
    puVar3 = (undefined4 *)((undefined4 *)(param_1 + param_2 * 4));
    iVar7 = param_2;
    if (param_3 << 0x1f < 0) goto LAB_001bcd5e;
LAB_001bccd0:
    if (iVar7 == (param_3 + -2) / 2) {
      iVar7 = iVar7 * 2 + 1;
      *puVar3 = *(undefined4 *)(param_1 + iVar7 * 4);
      puVar3 = (undefined4 *)((undefined4 *)(param_1 + iVar7 * 4));
    }
  }
  if (param_2 < iVar7) {
    fVar9 = param_5[1];
    fVar11 = param_5[3];
    fVar13 = param_4[1];
    fVar10 = *param_5;
    fVar12 = param_5[2];
    fVar14 = *param_4;
    while( true ) {
      iVar5 = (iVar7 + -1) / 2;
      pfVar8 = (float *)(*(float **)(param_1 + iVar5 * 4));
      if ((fVar13 - fVar9) * (fVar11 - fVar9) + (fVar14 - fVar10) * (fVar12 - fVar10) <=
          (pfVar8[1] - fVar9) * (fVar11 - fVar9) + (*pfVar8 - fVar10) * (fVar12 - fVar10)) break;
      *(float **)(param_1 + iVar7 * 4) = (float *)(pfVar8);
      iVar7 = iVar5;
      if (iVar5 <= param_2) {
        *(float **)(param_1 + iVar5 * 4) = (float *)(param_4);
        return;
      }
    }
    puVar3 = (undefined4 *)((undefined4 *)(param_1 + iVar7 * 4));
  }
LAB_001bcd5e:
  *puVar3 = param_4;
  return;
}

