
void FUN_001e6688(int param_1,float *param_2,float *param_3)

{
  float *pfVar1;
  float fVar2;
  float fStack_1c;
  float local_18;
  float local_14;
  float fStack_10;
  float local_c;
  
  pfVar1 = (float *)((float *)FUN_001e6664());
  local_14 = *pfVar1;
  fStack_10 = pfVar1[1];
  local_c = BITCAST(float, FUN_001e24ac());
  FUN_001fbdbc((float *)((float *)param_1),(float *)(&local_14),(float *)(&fStack_1c));
  fVar2 = FUN_00029504(local_c,*(float *)(param_1 + 8));
  *param_3 = fVar2;
  *param_2 = local_18 * 1000.0;
  return;
}

