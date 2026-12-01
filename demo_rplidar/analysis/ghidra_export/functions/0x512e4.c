/* REVIEW(float-cast): pcode has 4 int->float and 2 float->int reinterpret casts; rewrote 4 and 0 */

void FUN_000512e4(undefined4 param_1,int *param_2)

{
  int iVar1;
  uint in_fpscr;
  float fVar2;
  float fVar3;
  float fVar4;
  
  FUN_000511d8((undefined4)(param_1),(int *)(param_2),(int)(param_2[0xd]),(int)(param_2[0xe]));
  FUN_000511d8((undefined4)(param_1),(int *)(param_2 + 3),(int)(param_2[0xd]),(int)(param_2[0xe]));
  FUN_000511d8((undefined4)(param_1),(int *)(param_2 + 6),(int)(param_2[0xd]),(int)(param_2[0xe]));
  iVar1 = param_2[0xd];
  fVar2 = BITCAST(float, param_2[0xb]);
  fVar3 = BITCAST(float, VCVT_S32_TO_F32(param_2[0xe],(byte)(in_fpscr >> 0x16) & 3));
  fVar4 = BITCAST(float, VCVT_S32_TO_F32(iVar1,(byte)(in_fpscr >> 0x16) & 3));
  param_2[0xd] = param_2[0xe];
  param_2[0xe] = iVar1;
  param_2[0xb] = (int)(fVar3 - ((fVar3 - BITCAST(float, param_2[0xc])) - 1.0));
  param_2[0xc] = (int)(((fVar4 - fVar2) - 1.0) + 1.0);
  return;
}

