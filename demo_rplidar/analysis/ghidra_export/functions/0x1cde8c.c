
undefined4 FUN_001cde8c(float *param_1)

{
  int iVar1;
  undefined4 uVar2;
  float fVar3;
  ulonglong uVar4;
  float afStack_44 [2];
  float local_3c;
  float afStack_38 [2];
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  int local_14;
  float local_10;
  float local_c;
  
  mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("start cal gyro motion error\r\n"));
  FUN_001f5584(1.0);
  mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)(">> gyro reset\r\n"));
  iVar1 = FUN_001c9944((char)('\x01'));
  if (iVar1 == 0) {
    local_c = 62.831852;
    FUN_001f19cc((float *)(afStack_38));
    local_10 = BITCAST(float, FUN_001f5640());
    mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8
              ((char *)("start laser_theta:%05d,gyro_theta:%05d\r\n"),(int)(local_30 * 10000.0),
               (int)(local_10 * 10000.0));
    while (fVar3 = BITCAST(float, FUN_001f5640()), ABS(fVar3 - local_10) < local_c) {
      FUN_001d4718((undefined2)(0xff6a),(undefined2)(0x96),(undefined2)(600));
      FUN_001c86f0();
    }
    FUN_001d4718((undefined2)(0),(undefined2)(0),(undefined2)(41000));
    uVar4 = FUN_001e9c92();
    local_14 = (int)uVar4;
    while (uVar4 = FUN_001e9c92(), (uint)((int)uVar4 - local_14) < 100) {
      FUN_001c86f0();
    }
    local_18 = BITCAST(float, FUN_001f5640());
    uVar4 = FUN_001e9c92();
    local_14 = (int)uVar4;
    while (uVar4 = FUN_001e9c92(), (uint)((int)uVar4 - local_14) < 2000) {
      FUN_001c86f0();
    }
    FUN_001f19cc((float *)(afStack_44));
    local_1c = FUN_00029504(local_18,local_10);
    local_30 = FUN_001d27f0(local_30,local_1c);
    local_20 = FUN_00029504(local_3c,local_30);
    local_24 = local_18 - local_10;
    local_28 = (local_24 + local_20) / local_24;
    local_2c = BITCAST(float, FUN_001f55d0());
    *param_1 = local_2c * local_28;
    mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8
              ((char *)("laser_theta:%05d,gyro_theta:%05d,cal_val:%05d\r\n"),(int)(local_3c * 10000.0),
               (int)(local_18 * 10000.0),(int)(*param_1 * 10000.0));
    FUN_001f5584(*param_1);
    mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("cal gyro motion error ok!"));
    uVar2 = 1;
  }
  else {
    mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("cal gyro null fail\r\n"));
    uVar2 = 0;
  }
  return uVar2;
}

