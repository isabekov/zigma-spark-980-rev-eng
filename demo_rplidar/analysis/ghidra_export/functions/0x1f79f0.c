
void FUN_001f79f0(float *param_1,byte param_2)

{
  uint in_fpscr;
  ulonglong uVar1;
  float local_18;
  float fStack_14;
  float fStack_10;
  undefined4 local_c;
  
  local_18 = *param_1;
  fStack_14 = param_1[1];
  fStack_10 = param_1[2];
  local_c = VCVT_U32_TO_F32((uint)param_2,(byte)(in_fpscr >> 0x16) & 3);
  uVar1 = FUN_001e9c92();
  FUN_001ea94c((int)(0xc),(undefined4)((int)uVar1),(float *)(&local_18));
  return;
}

