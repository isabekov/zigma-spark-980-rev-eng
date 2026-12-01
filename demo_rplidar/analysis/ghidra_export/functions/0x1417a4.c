
void FUN_001417a4(int *param_1)

{
  uint uVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  int iVar10;
  uint in_fpscr;
  float fVar11;
  float local_30;
  float local_2c;
  
  uVar1 = param_1[1] - *param_1 >> 2;
  if (uVar1 < 0x168) {
    FUN_0005420c((int *)(param_1),(uint)(0x168 - uVar1));
  }
  else if (uVar1 != 0x168) {
    param_1[1] = *param_1 + 0x5a0;
  }
  iVar4 = param_1[3];
  uVar1 = param_1[4] - iVar4 >> 2;
  if (uVar1 < 0x168) {
    FUN_0005420c((int *)(param_1 + 3),(uint)(0x168 - uVar1));
    iVar4 = param_1[3];
  }
  else if (uVar1 != 0x168) {
    param_1[4] = iVar4 + 0x5a0;
  }
  iVar8 = *param_1;
  iVar6 = 0;
  fVar11 = 0.0;
  fVar2 = 1.0;
  iVar7 = iVar8 + 0x24;
  iVar10 = iVar4 + 0x24;
  do {
    *(float *)(iVar7 + -0x24) = fVar11;
    HintPreloadData(iVar7);
    *(float *)(iVar10 + -0x24) = fVar2;
    fVar11 = BITCAST(float, VCVT_S32_TO_F32(iVar6 + 1,(byte)(in_fpscr >> 0x16) & 3));
    HintPreloadData(iVar10);
    sincosf(fVar11 * 0.017453292,&local_2c,&local_30);
    fVar11 = BITCAST(float, VCVT_S32_TO_F32(iVar6 + 2,(byte)(in_fpscr >> 0x16) & 3));
    *(float *)(iVar7 + -0x20) = local_2c;
    *(float *)(iVar10 + -0x20) = local_30;
    sincosf(fVar11 * 0.017453292,&local_2c,&local_30);
    fVar11 = BITCAST(float, VCVT_S32_TO_F32(iVar6 + 3,(byte)(in_fpscr >> 0x16) & 3));
    *(float *)(iVar7 + -0x1c) = local_2c;
    *(float *)(iVar10 + -0x1c) = local_30;
    sincosf(fVar11 * 0.017453292,&local_2c,&local_30);
    fVar11 = BITCAST(float, VCVT_S32_TO_F32(iVar6 + 4,(byte)(in_fpscr >> 0x16) & 3));
    *(float *)(iVar7 + -0x18) = local_2c;
    *(float *)(iVar10 + -0x18) = local_30;
    sincosf(fVar11 * 0.017453292,&local_2c,&local_30);
    fVar11 = BITCAST(float, VCVT_S32_TO_F32(iVar6 + 5,(byte)(in_fpscr >> 0x16) & 3));
    *(float *)(iVar7 + -0x14) = local_2c;
    *(float *)(iVar10 + -0x14) = local_30;
    sincosf(fVar11 * 0.017453292,&local_2c,&local_30);
    fVar11 = BITCAST(float, VCVT_S32_TO_F32(iVar6 + 6,(byte)(in_fpscr >> 0x16) & 3));
    *(float *)(iVar7 + -0x10) = local_2c;
    *(float *)(iVar10 + -0x10) = local_30;
    sincosf(fVar11 * 0.017453292,&local_2c,&local_30);
    iVar3 = iVar6 + 7;
    iVar6 = iVar6 + 8;
    fVar11 = BITCAST(float, VCVT_S32_TO_F32(iVar3,(byte)(in_fpscr >> 0x16) & 3));
    *(float *)(iVar7 + -0xc) = local_2c;
    *(float *)(iVar10 + -0xc) = local_30;
    sincosf(fVar11 * 0.017453292,&local_2c,&local_30);
    fVar11 = BITCAST(float, VCVT_S32_TO_F32(iVar6,(byte)(in_fpscr >> 0x16) & 3));
    *(float *)(iVar7 + -8) = local_2c;
    *(float *)(iVar10 + -8) = local_30;
    sincosf(fVar11 * 0.017453292,&local_2c,&local_30);
    fVar11 = local_2c;
    fVar2 = local_30;
    iVar7 = iVar7 + 0x20;
    iVar10 = iVar10 + 0x20;
  } while (iVar6 != 0x160);
  iVar7 = 0x160;
  pfVar5 = (float *)((float *)(iVar8 + 0x580));
  pfVar9 = (float *)((float *)(iVar4 + 0x580));
  while( true ) {
    *pfVar5 = local_2c;
    iVar7 = iVar7 + 1;
    *pfVar9 = local_30;
    if ((float *)(iVar8 + 0x5a0) == pfVar5 + 1) break;
    fVar11 = BITCAST(float, VCVT_S32_TO_F32(iVar7,(byte)(in_fpscr >> 0x16) & 3));
    sincosf(fVar11 * 0.017453292,&local_2c,&local_30);
    pfVar5 = (float *)(pfVar5 + 1);
    pfVar9 = (float *)(pfVar9 + 1);
  }
  return;
}

