/* REVIEW(float-cast): pcode has 1 int->float and 1 float->int reinterpret casts; rewrote 3 and 0 */

void FUN_001f1aa8(float param_1,float *param_2)

{
  int iVar1;
  uint in_fpscr;
  float fVar2;
  double dVar3;
  ulonglong uVar4;
  
  if (param_2[2] == 0.0) {
    param_2[2] = 1.4013e-45;
  }
  else {
    fVar2 = FUN_00029504(param_1,*param_2);
    iVar1 = FUN_001cf7cc((int)((int)param_2[1]));
    dVar3 = BITCAST(double, VCVT_U32_TO_F64(iVar1,(byte)(in_fpscr >> 0x16) & 3));
    if (param_2[5] < ABS((float)(((double)fVar2 * 1000.0) / dVar3))) {
      param_2[4] = 1.4013e-45;
      uVar4 = FUN_001e9c92();
      param_2[3] = BITCAST(float, uVar4);
    }
  }
  *param_2 = param_1;
  uVar4 = FUN_001e9c92();
  param_2[1] = BITCAST(float, uVar4);
  return;
}

