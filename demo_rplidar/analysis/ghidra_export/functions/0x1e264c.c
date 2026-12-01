
float FUN_001e264c(void)

{
  float *pfVar1;
  float local_20 [3];
  float local_14;
  undefined4 uStack_10;
  undefined4 local_c;
  
  local_14 = (*(float *)&DAT_004d4030);
  uStack_10 = (*(undefined4 *)&DAT_004d4034);
  local_c = DAT_004d403c;
  pfVar1 = (float *)((float *)FUN_001dfe44());
  FUN_001fbadc((float *)(&local_14),(float *)(pfVar1),(float *)(local_20));
  return local_20[0];
}

