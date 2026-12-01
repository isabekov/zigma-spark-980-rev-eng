
void FUN_001bcd84(int *param_1,int *param_2,int param_3,float *param_4)

{
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  float *pfVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  
  iVar2 = (int)param_2 - (int)param_1;
  do {
    if (iVar2 < 0x44) {
      return;
    }
    if (param_3 == 0) {
      iVar2 = iVar2 >> 2;
      uVar8 = iVar2 + -2 >> 1;
      if (uVar8 != 7) {
        piVar6 = (int *)(param_1 + uVar8 + 0x3ffffff6);
        do {
          HintPreloadData(piVar6);
          FUN_001bcc34((int)((int)param_1),(int)(uVar8),(int)(iVar2),(float *)((float *)piVar6[10]),(float *)(param_4));
          FUN_001bcc34((int)((int)param_1),(int)(uVar8 - 1),(int)(iVar2),(float *)((float *)piVar6[9]),(float *)(param_4));
          FUN_001bcc34((int)((int)param_1),(int)(uVar8 - 2),(int)(iVar2),(float *)((float *)piVar6[8]),(float *)(param_4));
          FUN_001bcc34((int)((int)param_1),(int)(uVar8 - 3),(int)(iVar2),(float *)((float *)piVar6[7]),(float *)(param_4));
          FUN_001bcc34((int)((int)param_1),(int)(uVar8 - 4),(int)(iVar2),(float *)((float *)piVar6[6]),(float *)(param_4));
          FUN_001bcc34((int)((int)param_1),(int)(uVar8 - 5),(int)(iVar2),(float *)((float *)piVar6[5]),(float *)(param_4));
          FUN_001bcc34((int)((int)param_1),(int)(uVar8 - 6),(int)(iVar2),(float *)((float *)piVar6[4]),(float *)(param_4));
          iVar4 = uVar8 - 7;
          uVar8 = uVar8 - 8;
          FUN_001bcc34((int)((int)param_1),(int)(iVar4),(int)(iVar2),(float *)((float *)piVar6[3]),(float *)(param_4));
          piVar6 = (int *)(piVar6 + -8);
        } while (7 < uVar8);
      }
      piVar6 = (int *)(param_1 + uVar8);
      while( true ) {
        FUN_001bcc34((int)((int)param_1),(int)(uVar8),(int)(iVar2),(float *)((float *)*piVar6),(float *)(param_4));
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        piVar6 = (int *)(piVar6 + -1);
      }
      do {
        param_2 = (int *)(param_2 + -1);
        pfVar1 = (float *)((float *)*param_2);
        *param_2 = *param_1;
        FUN_001bcc34((int)((int)param_1),(int)(0),(int)((int)param_2 - (int)param_1 >> 2),(float *)(pfVar1),(float *)(param_4));
      } while (7 < (int)param_2 - (int)param_1);
      return;
    }
    pfVar3 = (float *)((float *)param_1[1]);
    fVar11 = param_4[1];
    param_3 = param_3 + -1;
    fVar12 = *param_4;
    iVar2 = ((int)param_2 - (int)param_1 >> 2) - ((int)param_2 - (int)param_1 >> 0x1f) >> 1;
    fVar13 = param_4[3] - fVar11;
    pfVar5 = (float *)((float *)param_1[iVar2]);
    fVar9 = pfVar3[1] - fVar11;
    fVar14 = param_4[2] - fVar12;
    pfVar1 = (float *)((float *)param_2[-1]);
    fVar10 = *pfVar3 - fVar12;
    fVar16 = fVar9 * fVar13 + fVar10 * fVar14;
    fVar17 = (pfVar5[1] - fVar11) * fVar13 + (*pfVar5 - fVar12) * fVar14;
    fVar15 = (pfVar1[1] - fVar11) * fVar13 + (*pfVar1 - fVar12) * fVar14;
    if (fVar17 <= fVar16) {
      if (fVar15 <= fVar16) {
        if (fVar17 < fVar15) {
          pfVar5 = (float *)((float *)*param_1);
          goto LAB_001bce44;
        }
        goto LAB_001bd008;
      }
      pfVar5 = (float *)((float *)*param_1);
LAB_001bd02a:
      *param_1 = (int)pfVar3;
      param_1[1] = (int)pfVar5;
      pfVar5 = (float *)((float *)param_2[-1]);
    }
    else if (fVar17 < fVar15) {
LAB_001bd008:
      iVar4 = *param_1;
      *param_1 = (int)pfVar5;
      param_1[iVar2] = iVar4;
      pfVar5 = (float *)((float *)param_2[-1]);
      fVar10 = *(float *)*param_1 - fVar12;
      fVar9 = ((float *)*param_1)[1] - fVar11;
    }
    else {
      pfVar5 = (float *)((float *)*param_1);
      if (fVar15 <= fVar16) goto LAB_001bd02a;
LAB_001bce44:
      *param_1 = (int)pfVar1;
      param_2[-1] = (int)pfVar5;
      fVar10 = *(float *)*param_1 - fVar12;
      fVar9 = ((float *)*param_1)[1] - fVar11;
    }
    piVar6 = (int *)(param_2);
    piVar7 = (int *)(param_1);
    while( true ) {
      do {
        piVar7 = (int *)(piVar7 + 1);
        pfVar1 = (float *)((float *)*piVar7);
        fVar15 = fVar9 * fVar13 + fVar10 * fVar14;
      } while ((pfVar1[1] - fVar11) * fVar13 + (*pfVar1 - fVar12) * fVar14 < fVar15);
      piVar6 = (int *)(piVar6 + -1);
      fVar9 = pfVar5[1];
      while (fVar15 < (fVar9 - fVar11) * fVar13 + (*pfVar5 - fVar12) * fVar14) {
        piVar6 = (int *)(piVar6 + -1);
        pfVar5 = (float *)((float *)*piVar6);
        fVar9 = pfVar5[1];
      }
      if (piVar6 <= piVar7) break;
      *piVar7 = (int)pfVar5;
      *piVar6 = (int)pfVar1;
      pfVar5 = (float *)((float *)piVar6[-1]);
      fVar10 = *(float *)*param_1 - fVar12;
      fVar9 = ((float *)*param_1)[1] - fVar11;
    }
    FUN_001bcd84((int *)(piVar7),(int *)(param_2),(int)(param_3),(float *)(param_4));
    iVar2 = (int)piVar7 - (int)param_1;
    param_2 = (int *)(piVar7);
  } while( true );
}

