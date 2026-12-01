
void FUN_001e014c(void)

{
  float local_28 [2];
  float local_20;
  float fStack_1c;
  undefined4 local_18;
  float local_14;
  undefined4 uStack_10;
  float *local_c;
  
  local_c = (float *)((float *)FUN_001dfe44());
  local_14 = DAT_004d40f8;
  uStack_10 = DAT_004d40fc;
  local_20 = *local_c;
  fStack_1c = local_c[1];
  local_18 = DAT_004d4038;
  FUN_001fbdbc((float *)(&local_20),(float *)(&local_14),(float *)(local_28));
  DAT_004d40f4 = ABS(local_28[0]);
  DAT_004d40f8 = *local_c;
  DAT_004d40fc = local_c[1];
  if (DAT_004d40f4 < DAT_004d40f0) {
    DAT_004d40f0 = DAT_004d40f4;
  }
  if (DAT_004d40ec < DAT_004d40f4) {
    DAT_004d40ec = DAT_004d40f4;
  }
  return;
}

