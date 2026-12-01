
void FUN_000cfb64(float *param_1,float *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  uint uVar4;
  float *pfVar5;
  int iVar6;
  float *pfVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  iVar6 = (int)param_2 - (int)param_1;
  if (0x87 < iVar6) {
    if (param_3 != 0) {
      pfVar5 = (float *)(param_2);
LAB_000cfb8e:
      fVar9 = param_1[2];
      param_3 = param_3 + -1;
      fVar8 = pfVar5[-2];
      pfVar2 = (float *)(param_1 + (((int)pfVar5 - (int)param_1 >> 3) - ((int)pfVar5 - (int)param_1 >> 0x1f)
                         >> 1) * 2);
      fVar10 = *pfVar2;
      if (fVar10 <= fVar9) {
        if (fVar8 <= fVar9) {
          if (fVar10 < fVar8) goto LAB_000cfbce;
          goto LAB_000cfd22;
        }
      }
      else {
        if (fVar10 < fVar8) {
LAB_000cfd22:
          fVar10 = *param_1;
          fVar9 = param_1[1];
          fVar8 = pfVar2[1];
          *param_1 = *pfVar2;
          param_1[1] = fVar8;
          *pfVar2 = fVar10;
          pfVar2[1] = fVar9;
          fVar8 = pfVar5[-2];
          goto LAB_000cfbe4;
        }
        if (fVar9 < fVar8) {
LAB_000cfbce:
          fVar8 = *param_1;
          fVar10 = param_1[1];
          fVar9 = pfVar5[-1];
          *param_1 = pfVar5[-2];
          param_1[1] = fVar9;
          pfVar5[-1] = fVar10;
          pfVar5[-2] = fVar8;
          goto LAB_000cfbe4;
        }
      }
      fVar8 = *param_1;
      fVar9 = param_1[1];
      *param_1 = param_1[2];
      param_1[1] = param_1[3];
      param_1[2] = fVar8;
      param_1[3] = fVar9;
      fVar8 = pfVar5[-2];
LAB_000cfbe4:
      fVar9 = *param_1;
      pfVar2 = (float *)(pfVar5);
      pfVar7 = (float *)(param_1 + 4);
      do {
        fVar10 = pfVar7[-2];
        param_2 = (float *)(pfVar7 + -2);
        if (fVar9 <= fVar10) {
          pfVar3 = (float *)(pfVar2 + -2);
          if (fVar9 < fVar8) {
            pfVar2 = (float *)(pfVar2 + -4);
            do {
              pfVar3 = (float *)(pfVar2);
              pfVar2 = (float *)(pfVar3 + -2);
            } while (fVar9 < *pfVar3);
          }
          pfVar2 = (float *)(pfVar3);
          if (pfVar2 <= param_2) goto LAB_000cfc4c;
          fVar9 = pfVar7[-1];
          fVar8 = pfVar2[1];
          *param_2 = *pfVar2;
          pfVar7[-1] = fVar8;
          pfVar2[1] = fVar9;
          *pfVar2 = fVar10;
          fVar8 = pfVar2[-2];
          fVar9 = *param_1;
        }
        pfVar7 = (float *)(pfVar7 + 2);
      } while( true );
    }
LAB_000cfc72:
    iVar6 = iVar6 >> 3;
    uVar4 = iVar6 + -2 >> 1;
    pfVar5 = (float *)(param_1 + (uVar4 + 0x1ffffff8) * 2);
    do {
      HintPreloadData(pfVar5);
      FUN_000cfa74(pfVar5[0x10],pfVar5[0x11],(int)((int)param_1),(int)(uVar4),(int)(iVar6));
      FUN_000cfa74(pfVar5[0xe],pfVar5[0xf],(int)((int)param_1),(int)(uVar4 - 1),(int)(iVar6));
      FUN_000cfa74(pfVar5[0xc],pfVar5[0xd],(int)((int)param_1),(int)(uVar4 - 2),(int)(iVar6));
      pfVar2 = (float *)(pfVar5 + 10);
      pfVar7 = (float *)(pfVar5 + 0xb);
      pfVar5 = (float *)(pfVar5 + -8);
      iVar1 = uVar4 - 3;
      uVar4 = uVar4 - 4;
      FUN_000cfa74(*pfVar2,*pfVar7,(int)((int)param_1),(int)(iVar1),(int)(iVar6));
    } while (3 < uVar4);
    for (; FUN_000cfa74(param_1[uVar4 * 2],(param_1 + uVar4 * 2)[1],(int)((int)param_1),(int)(uVar4),(int)(iVar6)),
        uVar4 != 0; uVar4 = uVar4 - 1) {
    }
    pfVar5 = (float *)(param_2 + -0x10);
    do {
      pfVar2 = (float *)(pfVar5 + 0xe);
      HintPreloadData(pfVar5);
      fVar8 = *pfVar2;
      fVar9 = pfVar5[0xf];
      fVar10 = param_1[1];
      *pfVar2 = *param_1;
      pfVar5[0xf] = fVar10;
      FUN_000cfa74(fVar8,fVar9,(int)((int)param_1),(int)(0),(int)((int)pfVar2 - (int)param_1 >> 3));
      pfVar5 = (float *)(pfVar5 + -2);
    } while (0xf < (int)pfVar2 - (int)param_1);
  }
  return;
LAB_000cfc4c:
  FUN_000cfb64((float *)(param_2),(float *)(pfVar5),(int)(param_3),(undefined4)(param_4));
  iVar6 = (int)param_2 - (int)param_1;
  if (iVar6 < 0x88) {
    return;
  }
  pfVar5 = (float *)(param_2);
  if (param_3 == 0) goto LAB_000cfc72;
  goto LAB_000cfb8e;
}

