
void FUN_0017da6c(undefined4 param_1,undefined4 *param_2,char *param_3,uint param_4,byte param_5)

{
  uint uVar1;
  uint in_fpscr;
  uint local_e4;
  int local_e0;
  uint local_dc;
  int local_d8;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 *local_a0;
  undefined4 *local_9c;
  undefined4 local_98;
  undefined4 local_94;
  uint local_90 [10];
  uint *local_68;
  undefined4 *local_64;
  undefined4 local_60;
  undefined4 local_5c;
  double local_58;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint *local_30;
  uint *local_2c;
  uint local_28;
  uint local_24;
  
  uVar1 = (uint)param_5;
  local_a0 = (undefined4 *)(&local_c0);
  local_9c = (undefined4 *)(&local_98);
  local_c8 = 0x42ff0000;
  local_94 = 0;
  local_98 = 0;
  local_bc = 0;
  local_c0 = 0;
  local_c4 = 0;
  local_a8 = 0;
  local_ac = 0;
  local_b0 = 0;
  local_b8 = 0;
  local_b4 = 0;
  local_a4 = 0;
  if (uVar1 == 0) {
    local_dc = param_2[2] + 2;
    local_d8 = param_2[3] + 2;
    local_2c = (uint *)(&local_28);
    local_30 = (uint *)(&local_50);
    local_58 = 5.55333706830527e-315;
    local_50 = uVar1;
    local_4c = uVar1;
    local_48 = uVar1;
    local_44 = uVar1;
    local_40 = uVar1;
    local_3c = uVar1;
    local_38 = uVar1;
    local_34 = uVar1;
    local_28 = uVar1;
    local_24 = uVar1;
    opencv_284354((uint *)((uint *)&local_58),(uint)(2),(uint *)(&local_dc),(uint)(4));
    FUN_0012aa90((undefined4 *)(&local_c8),(undefined4 *)((undefined4 *)&local_58));
    FUN_00050150((int)((int)&local_58));
    opencv_28297c((undefined4 *)(&local_dc),(undefined4)(param_2));
    opencv_2829f4((undefined4 *)(local_90),(undefined4)(&local_c8));
    memset(&local_58,0,0x20);
    local_58 = BITCAST(double, VCVT_S32_TO_F64(param_4,(byte)(in_fpscr >> 0x16) & 3));
    opencv_329188((undefined4 *)(&local_dc),(int *)((int *)local_90),(char *)(param_3),(char *)(param_3),(char *)(param_3),(char *)(param_3),(uint)(0),(double *)(&local_58));
  }
  else {
    local_e4 = param_2[2] + 2;
    local_5c = 0;
    local_e0 = param_2[3] + 2;
    local_60 = 0;
    local_90[0] = 0x42ff0000;
    local_90[3] = 0;
    local_64 = (undefined4 *)(&local_60);
    local_90[2] = 0;
    local_90[1] = 0;
    local_90[8] = 0;
    local_90[7] = 0;
    local_90[6] = 0;
    local_90[4] = 0;
    local_90[5] = 0;
    local_90[9] = 0;
    local_68 = (uint *)(local_90 + 2);
    opencv_284354((uint *)(local_90),(uint)(2),(uint *)(&local_e4),(uint)(0));
    FUN_0012aa90((undefined4 *)(&local_c8),(undefined4 *)(local_90));
    FUN_00050150((int)((int)local_90));
    opencv_28297c((undefined4 *)(&local_dc),(undefined4)(param_2));
    opencv_2829f4((undefined4 *)(local_90),(undefined4)(&local_c8));
    memset(&local_58,0,0x20);
    local_58 = BITCAST(double, VCVT_U32_TO_F64(param_4 & 0xff,(byte)(in_fpscr >> 0x16) & 3));
    opencv_329188((undefined4 *)(&local_dc),(int *)((int *)local_90),(char *)(param_3),(char *)(param_3),(char *)(param_3),(char *)(param_3),(uint)(0),(double *)(&local_58));
  }
  FUN_0012aa90((undefined4 *)(param_2),(undefined4 *)(&local_c8));
  FUN_00050150((int)((int)&local_c8));
  return;
}

