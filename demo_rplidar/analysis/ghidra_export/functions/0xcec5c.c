
void FUN_000cec5c(float *param_1,float *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  iVar2 = (int)param_2 - (int)param_1;
  if (iVar2 < 0x44) {
    return;
  }
  do {
    if (param_3 == 0) {
      iVar2 = iVar2 >> 2;
      uVar5 = iVar2 + -2 >> 1;
      if (uVar5 != 7) {
        pfVar3 = (float *)(param_1 + uVar5 + 0x3ffffff6);
        do {
          HintPreloadData(pfVar3);
          FUN_000ceb98(pfVar3[10],(int)((int)param_1),(int)(uVar5),(int)(iVar2));
          FUN_000ceb98(pfVar3[9],(int)((int)param_1),(int)(uVar5 - 1),(int)(iVar2));
          FUN_000ceb98(pfVar3[8],(int)((int)param_1),(int)(uVar5 - 2),(int)(iVar2));
          FUN_000ceb98(pfVar3[7],(int)((int)param_1),(int)(uVar5 - 3),(int)(iVar2));
          FUN_000ceb98(pfVar3[6],(int)((int)param_1),(int)(uVar5 - 4),(int)(iVar2));
          FUN_000ceb98(pfVar3[5],(int)((int)param_1),(int)(uVar5 - 5),(int)(iVar2));
          FUN_000ceb98(pfVar3[4],(int)((int)param_1),(int)(uVar5 - 6),(int)(iVar2));
          iVar1 = uVar5 - 7;
          uVar5 = uVar5 - 8;
          FUN_000ceb98(pfVar3[3],(int)((int)param_1),(int)(iVar1),(int)(iVar2));
          pfVar3 = (float *)(pfVar3 + -8);
        } while (7 < uVar5);
      }
      pfVar3 = (float *)(param_1 + uVar5 + 1);
      while( true ) {
        pfVar3 = (float *)(pfVar3 + -1);
        FUN_000ceb98(*pfVar3,(int)((int)param_1),(int)(uVar5),(int)(iVar2));
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
      }
      do {
        param_2 = (float *)(param_2 + -1);
        fVar6 = *param_2;
        *param_2 = *param_1;
        FUN_000ceb98(fVar6,(int)((int)param_1),(int)(0),(int)((int)param_2 - (int)param_1 >> 2));
      } while (7 < (int)param_2 - (int)param_1);
      return;
    }
    fVar7 = param_1[1];
    param_3 = param_3 + -1;
    fVar6 = param_2[-1];
    fVar8 = param_1[((int)param_2 - (int)param_1 >> 2) - ((int)param_2 - (int)param_1 >> 0x1f) >> 1]
    ;
    if (fVar8 <= fVar7) {
      if (fVar6 <= fVar7) {
        if (fVar8 < fVar6) goto LAB_000cecb8;
        goto LAB_000cee26;
      }
LAB_000cee38:
      fVar6 = *param_1;
      *param_1 = fVar7;
      param_1[1] = fVar6;
      fVar8 = param_2[-1];
    }
    else if (fVar8 < fVar6) {
LAB_000cee26:
      fVar6 = *param_1;
      *param_1 = fVar8;
      param_1[((int)param_2 - (int)param_1 >> 2) - ((int)param_2 - (int)param_1 >> 0x1f) >> 1] =
           fVar6;
      fVar7 = *param_1;
      fVar8 = param_2[-1];
    }
    else {
      if (fVar6 <= fVar7) goto LAB_000cee38;
LAB_000cecb8:
      fVar8 = *param_1;
      *param_1 = fVar6;
      param_2[-1] = fVar8;
      fVar7 = *param_1;
    }
    pfVar3 = (float *)(param_2);
    pfVar4 = (float *)(param_1);
    while( true ) {
      do {
        pfVar4 = (float *)(pfVar4 + 1);
        fVar6 = *pfVar4;
      } while (fVar6 < fVar7);
      pfVar3 = (float *)(pfVar3 + -1);
      while (fVar7 < fVar8) {
        pfVar3 = (float *)(pfVar3 + -1);
        fVar8 = *pfVar3;
      }
      if (pfVar3 <= pfVar4) break;
      *pfVar4 = fVar8;
      *pfVar3 = fVar6;
      fVar8 = pfVar3[-1];
      fVar7 = *param_1;
    }
    FUN_000cec5c((float *)(pfVar4),(float *)(param_2),(int)(param_3),(undefined4)(pfVar3));
    iVar2 = (int)pfVar4 - (int)param_1;
    param_2 = (float *)(pfVar4);
    if (iVar2 < 0x44) {
      return;
    }
  } while( true );
}

