
float FUN_000aeae8(undefined4 param_1,int param_2)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  float *pfVar4;
  uint in_fpscr;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float local_30;
  float local_2c;
  
  pfVar4 = (float *)((float *)(param_2 + 0x24));
  iVar3 = 0;
  fVar8 = -3.4028235e+38;
  fVar10 = 3.4028235e+38;
  fVar6 = 0.0;
  fVar7 = 1.0;
  fVar11 = fVar10;
  fVar9 = fVar8;
  while( true ) {
    fVar5 = *pfVar4;
    pfVar4 = (float *)(pfVar4 + 1);
    iVar3 = iVar3 + 1;
    fVar7 = fVar7 * fVar5;
    fVar6 = fVar6 * fVar5;
    if (fVar7 < fVar11) {
      fVar11 = fVar7;
    }
    if (fVar8 < fVar7) {
      fVar8 = fVar7;
    }
    uVar1 = in_fpscr & 0xfffffff | (uint)(fVar6 < fVar9) << 0x1f | (uint)(fVar6 == fVar9) << 0x1e;
    in_fpscr = uVar1 | (uint)(NAN(fVar6) || NAN(fVar9)) << 0x1c;
    if (fVar6 < fVar10) {
      fVar10 = fVar6;
    }
    bVar2 = (byte)(uVar1 >> 0x18);
    if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
      fVar9 = fVar6;
    }
    if (iVar3 == 0x168) break;
    fVar6 = BITCAST(float, VCVT_S32_TO_F32(iVar3,(byte)(in_fpscr >> 0x16) & 3));
    sincosf((fVar6 * 3.1415927) / 180.0,&local_2c,&local_30);
    fVar6 = local_2c;
    fVar7 = local_30;
  }
  if ((fVar11 < fVar8) && (fVar10 < fVar9)) {
    return (fVar8 - fVar11) * (fVar9 - fVar10);
  }
  return 0.0;
}

