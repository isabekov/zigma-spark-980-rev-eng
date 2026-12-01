
undefined4 FUN_001a5610(double *param_1)

{
  uint in_fpscr;
  double dVar1;
  double dVar2;
  double dVar3;
  
  if (*(int *)(param_1 + 2) == 0) {
    gettimeofday((timeval *)((int)param_1 + 0x1c),(__timezone_ptr_t)0x0);
  }
  dVar2 = BITCAST(double, VCVT_S32_TO_F64(*(undefined4 *)((int)param_1 + 0x1c),
                                      (byte)(in_fpscr >> 0x16) & 3));
  dVar1 = BITCAST(double, VCVT_S32_TO_F64(*(undefined4 *)(param_1 + 4),(byte)(in_fpscr >> 0x16) & 3));
  dVar1 = dVar1 + dVar2 * 1000000.0;
  dVar2 = BITCAST(double, VCVT_S32_TO_F64(*(undefined4 *)((int)param_1 + 0x14),
                                      (byte)(in_fpscr >> 0x16) & 3));
  dVar3 = BITCAST(double, VCVT_S32_TO_F64(*(undefined4 *)(param_1 + 3),(byte)(in_fpscr >> 0x16) & 3));
  param_1[1] = dVar1;
  dVar3 = dVar3 + dVar2 * 1000000.0;
  *param_1 = dVar3;
  return SUB84(dVar1 - dVar3,0);
}

