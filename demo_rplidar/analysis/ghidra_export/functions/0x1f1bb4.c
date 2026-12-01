
bool FUN_001f1bb4(void)

{
  int iVar1;
  short sVar2;
  uint in_fpscr;
  float fVar3;
  double dVar4;
  short local_14;
  short local_12;
  
  FUN_001cf826((undefined4)(&local_14));
  iVar1 = FUN_001cf78e();
  if ((uint)(iVar1 - DAT_004d5790) < 100) goto LAB_001f1c4c;
  sVar2 = local_14;
  if (local_14 < local_12) {
    sVar2 = local_12;
  }
  if (local_14 < 100) {
LAB_001f1c38:
    DAT_004d5794 = 0;
  }
  else {
    dVar4 = BITCAST(double, VCVT_S32_TO_F64((int)local_14 - (int)local_12,(byte)(in_fpscr >> 0x16) & 3));
    fVar3 = BITCAST(float, VCVT_S32_TO_F32((int)sVar2,(byte)(in_fpscr >> 0x16) & 3));
    if ((double)(fVar3 / 10.0) <= ABS(dVar4)) goto LAB_001f1c38;
    DAT_004d5794 = DAT_004d5794 + 1;
  }
  DAT_004d5790 = iVar1;
LAB_001f1c4c:
  return 3 < DAT_004d5794;
}

