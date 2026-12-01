
undefined4
FUN_000504cc(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
            int param_7,int param_8)

{
  undefined4 uVar1;
  uint in_fpscr;
  double dVar2;
  double __x;
  undefined4 local_3c [2];
  float local_34;
  int *local_30 [2];
  code *local_28;
  undefined4 local_24;
  
  __x = BITCAST(double, VCVT_S32_TO_F64(param_5 - param_7,(byte)(in_fpscr >> 0x16) & 3));
  dVar2 = BITCAST(double, VCVT_S32_TO_F64(param_4 - param_6,(byte)(in_fpscr >> 0x16) & 3));
  local_3c[0] = param_1;
  dVar2 = atan2(dVar2,__x);
  local_34 = (float)dVar2;
  local_28 = (undefined1 *)((code *)0x0);
  local_30[0] = (int *)(operator_new(0x14));
  local_30[0][1] = param_3;
  local_30[0][2] = param_8;
  local_30[0][4] = param_2;
  *local_30[0] = (int)&local_34;
  local_30[0][3] = (int)local_3c;
  local_24 = 0x5040d;
  local_28 = (undefined1 *)(FUN_0004f9a4 + 1);
  uVar1 = FUN_0004fb30((int)(param_4),(int)(param_5),(int)(param_6),(int)(param_7),(int)((int)local_30));
  if (local_28 != (code *)0x0) {
    (*local_28)(local_30,local_30,3);
  }
  return uVar1;
}

