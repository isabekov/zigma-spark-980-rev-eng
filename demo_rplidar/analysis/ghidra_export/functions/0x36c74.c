
double * FUN_00036c74(double *param_1,double *param_2)

{
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined4 local_68;
  undefined4 uStack_64;
  double local_38;
  double local_30;
  double local_28;
  
  local_68 = *(undefined4 *)(param_2 + 7);
  uStack_64 = *(undefined4 *)((int)param_2 + 0x3c);
  local_78 = -param_2[5];
  local_80 = -param_2[4];
  local_70 = -param_2[6];
  FUN_00036bac((double *)(&local_38),(double *)((double *)&local_80),(double *)(param_2));
  *param_1 = -local_38;
  param_1[1] = -local_30;
  param_1[2] = -local_28;
  *(undefined4 *)(param_1 + 4) = (undefined4)local_80;
  *(undefined4 *)((int)param_1 + 0x24) = local_80._4_4_;
  *(undefined4 *)(param_1 + 5) = (undefined4)local_78;
  *(undefined4 *)((int)param_1 + 0x2c) = local_78._4_4_;
  *(undefined4 *)(param_1 + 6) = (undefined4)local_70;
  *(undefined4 *)((int)param_1 + 0x34) = local_70._4_4_;
  *(undefined4 *)(param_1 + 7) = local_68;
  *(undefined4 *)((int)param_1 + 0x3c) = uStack_64;
  return (double *)(param_1);
}

