
uint * FUN_0012a7f4(uint *param_1,undefined4 *param_2,uint param_3,int *param_4)

{
  uint local_20;
  undefined4 local_1c;
  
  local_1c = *param_2;
  local_20 = param_2[1];
  *param_1 = 0x42ff0000;
  param_1[0xd] = 0;
  param_1[10] = (uint)(param_1 + 2);
  param_1[0xb] = (uint)(param_1 + 0xc);
  param_1[0xc] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[9] = 0;
  opencv_284354((uint *)(param_1),(uint)(2),(uint *)(&local_20),(uint)(param_3 & 0xfff));
  opencv_29c3c0((uint *)(param_1),(int *)(param_4));
  return (uint *)(param_1);
}

