
void FUN_000f72d0(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  uint in_fpscr;
  undefined8 in_d1;
  undefined4 uVar1;
  
  uVar1 = VCVT_U32_TO_F32(param_4,(byte)(in_fpscr >> 0x16) & 3);
  param_3[2] = param_1;
  param_3[3] = param_2;
  *(undefined8 *)(param_3 + 4) = in_d1;
  *param_3 = &PTR_OccupancyParamsData_vf00_1_004622c4;
  param_3[1] = uVar1;
  return;
}

