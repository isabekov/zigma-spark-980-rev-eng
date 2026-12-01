
int * FUN_0010d8ec(int *param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  float *pfVar1;
  float *pfVar2;
  int *piVar3;
  int *piVar4;
  uint in_fpscr;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float local_30;
  float local_2c;
  
  pfVar1 = (float *)((float *)0x0);
  fVar6 = *(float *)(param_3 + 0x30);
  piVar3 = (int *)((int *)*param_4);
  piVar4 = (int *)((int *)param_4[1]);
  fVar5 = *(float *)(param_3 + 0x2c);
  fVar7 = BITCAST(float, VCVT_S32_TO_F32(*(int *)(param_3 + 0x38) + -1,(byte)(in_fpscr >> 0x16) & 3));
  fVar8 = *(float *)(param_3 + 0x3c);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (piVar3 != piVar4) {
    pfVar2 = (float *)((float *)0x0);
    while( true ) {
      HintPreloadData(piVar3 + 0xd);
      local_30 = BITCAST(float, VCVT_S32_TO_F32(*piVar3 - (int)fVar5,(byte)(in_fpscr >> 0x16) & 3));
      local_2c = BITCAST(float, VCVT_S32_TO_F32((int)(fVar7 - fVar6) - piVar3[1],
                                            (byte)(in_fpscr >> 0x16) & 3));
      local_30 = local_30 * fVar8;
      local_2c = local_2c * fVar8;
      if (pfVar2 == pfVar1) {
        FUN_0007a854((int *)(param_1),(undefined4 *)(&local_30));
      }
      else {
        if (pfVar2 != (float *)0x0) {
          *pfVar2 = local_30;
          pfVar2[1] = local_2c;
        }
        param_1[1] = (int)(pfVar2 + 2);
      }
      if (piVar4 == piVar3 + 2) break;
      pfVar2 = (float *)((float *)param_1[1]);
      pfVar1 = (float *)((float *)param_1[2]);
      piVar3 = (int *)(piVar3 + 2);
    }
  }
  return (int *)(param_1);
}

