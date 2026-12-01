
void FUN_001ddba0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint in_fpscr;
  double dVar1;
  
  DAT_004d3b7c = param_1;
  DAT_004d3b80 = param_2;
  dVar1 = BITCAST(double, VCVT_S32_TO_F64(param_3,(byte)(in_fpscr >> 0x16) & 3));
  DAT_004d3b84 = (float)((dVar1 * 3.141592653589793) / 2.0);
  return;
}

