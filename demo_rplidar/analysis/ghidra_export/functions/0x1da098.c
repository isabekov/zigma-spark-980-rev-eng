
undefined4 FUN_001da098(float *param_1,float *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  float local_48;
  float local_44;
  float local_40 [4];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  float local_14;
  float local_10;
  int local_c;
  
  if (DAT_004d3a18 == '\x01') {
    local_40[3] = BITCAST(float, DAT_004d3a08);
    local_30 = DAT_004d3a0c;
    local_2c = DAT_004d3a08;
    local_28 = DAT_004d3a14;
    local_24 = DAT_004d3a10;
    local_20 = DAT_004d3a14;
    local_1c = DAT_004d3a10;
    local_18 = DAT_004d3a0c;
    bVar1 = FUN_001d8510((int)((int)(local_40 + 3)),(int)(4),(float *)(param_1));
    if (bVar1 == 0) {
      local_10 = FUN_001fb9d0((float *)(param_1),(float *)(param_2));
      local_14 = FUN_000a2ae0();
      local_14 = local_14 / 2000.0;
      local_40[0] = local_14 / 2.0;
      local_40[1] = local_14;
      local_40[2] = local_14 + local_14;
      for (local_c = 0; local_c < 3; local_c = local_c + 1) {
        if (local_40[local_c] < local_10) {
          local_48 = *param_1 + ((*param_2 - *param_1) * local_40[local_c]) / local_10;
          local_44 = param_1[1] + ((param_2[1] - param_1[1]) * local_40[local_c]) / local_10;
          bVar1 = FUN_001d8510((int)((int)(local_40 + 3)),(int)(4),(float *)(&local_48));
          if (bVar1 != 0) {
            mod_19a98c_gpc_opengm_room_segmentation_log_1d75f0
                      ((char *)("vw:in region(thres=%d) in region\n"),(int)(local_40[local_c] * 1000.0));
            return 1;
          }
        }
      }
      mod_19a98c_gpc_opengm_room_segmentation_log_1d75f0((char *)("vw:outside region\n"));
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}

