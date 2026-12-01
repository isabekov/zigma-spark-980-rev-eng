/* REVIEW(float-cast): pcode has 1 int->float and 3 float->int reinterpret casts; rewrote 1 and 1 */

void FUN_000654f4(int param_1,float *param_2)

{
  float fVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  fVar8 = -3.4028235e+38;
  fVar9 = -3.4028235e+38;
  if ((int)param_2[1] < 1) {
    fVar3 = 3.4028235e+38;
    fVar10 = fVar3;
    fVar9 = fVar8;
  }
  else {
    fVar3 = 3.4028235e+38;
    fVar1 = 0.0;
    fVar10 = 3.4028235e+38;
    pfVar2 = (float *)(param_2);
    do {
      fVar4 = pfVar2[2];
      fVar5 = pfVar2[3];
      fVar1 = BITCAST(float, (BITCAST(int, fVar1) + 1));
      fVar6 = pfVar2[4];
      fVar7 = pfVar2[5];
      if (fVar4 < fVar10) {
        fVar10 = fVar4;
      }
      if (fVar8 < fVar4) {
        fVar8 = fVar4;
      }
      if (fVar5 < fVar3) {
        fVar3 = fVar5;
      }
      if (fVar9 < fVar5) {
        fVar9 = fVar5;
      }
      if (fVar6 < fVar10) {
        fVar10 = fVar6;
      }
      if (fVar8 < fVar6) {
        fVar8 = fVar6;
      }
      if (fVar7 < fVar3) {
        fVar3 = fVar7;
      }
      if (fVar9 < fVar7) {
        fVar9 = fVar7;
      }
      pfVar2 = (float *)(pfVar2 + 5);
    } while (fVar1 != param_2[1]);
  }
  FUN_000651f4(fVar8 - fVar10,fVar9 - fVar3,(int)(param_1),(int)(0),(int)((int)*param_2));
  FUN_0006540c(fVar8 - fVar10,fVar9 - fVar3,(int)(param_1));
  return;
}

