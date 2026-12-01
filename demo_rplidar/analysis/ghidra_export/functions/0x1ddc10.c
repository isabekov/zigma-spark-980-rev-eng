
void FUN_001ddc10(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint in_fpscr;
  double dVar1;
  
  dVar1 = BITCAST(double, VCVT_S32_TO_F64(param_3,(byte)(in_fpscr >> 0x16) & 3));
  DAT_004d3b90 = (float)((dVar1 * 3.141592653589793) / 2.0);
  DAT_004d3b88 = param_1;
  DAT_004d3b8c = param_2;
  FUN_001fa0fc((float *)((float *)&DAT_004d3b7c),(float *)((float *)&DAT_004d3b88),(undefined4)(param_3),(undefined4)(DAT_004d3b60));
  FUN_001ea746((undefined4)((*(undefined4 *)&DAT_004d3b84)),(int)(DAT_004d3b60),(undefined4 *)(&DAT_004d3b7c),(undefined4 *)(&DAT_004d3b88));
  return;
}

