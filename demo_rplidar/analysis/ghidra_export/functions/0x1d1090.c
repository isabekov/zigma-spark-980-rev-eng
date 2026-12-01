
undefined4 FUN_001d1090(uint *param_1)

{
  undefined4 uVar1;
  undefined4 auStack_38 [2];
  uint local_30;
  uint local_24;
  float local_20;
  uint local_1c;
  float *local_18;
  float local_14;
  
  if (DAT_00574860 == '\x01') {
    local_14 = FUN_000a2ae0();
    local_14 = local_14 / 2000.0;
    local_18 = (float *)((float *)FUN_001d0ae8());
    local_1c = DAT_00574874;
    local_20 = FUN_001fb9d0((float *)(local_18),(float *)((float *)&DAT_00574864));
    if (local_14 <= local_20) {
      if ((local_1c == 0xffffffff) ||
         (local_20 = FUN_001fb9d0((float *)(local_18),(float *)((float *)&DAT_0057486c)), local_14 <= local_20)) {
        uVar1 = 0;
      }
      else {
        *param_1 = DAT_00574874;
        mod_19a98c_gpc_opengm_room_segmentation_log_1d09bc((char *)("pp ewf:%d\r\n"),*param_1);
        uVar1 = 1;
      }
    }
    else {
      if (local_1c == 1) {
        *param_1 = 0;
      }
      else if (local_1c == 0) {
        *param_1 = 1;
      }
      else {
        FUN_001f33c8((undefined4 *)(auStack_38));
        local_24 = FUN_001d0a80();
        if (local_24 == 0) {
          *param_1 = (uint)((local_30 & 0x92095) != 0);
        }
        else {
          *param_1 = (uint)((local_24 & 1) != 0);
        }
        mod_19a98c_gpc_opengm_room_segmentation_log_1d09bc((char *)("pp wf:%d\r\n"),*param_1);
      }
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

