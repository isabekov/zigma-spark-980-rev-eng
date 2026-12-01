
void FUN_001d6124(void)

{
  int iVar1;
  float afStack_20 [2];
  float local_18;
  float local_14;
  float local_10;
  char local_a;
  byte local_9;
  
  iVar1 = FUN_001e80ce();
  local_a = iVar1 != 0;
  local_9 = 0;
  iVar1 = FUN_001e8086();
  if (iVar1 != DAT_004d25e0) {
    if ((local_a != '\0') || (DAT_004d25e4 != '\0')) {
      FUN_001e809c((undefined4 *)(afStack_20));
      local_10 = FUN_001fb9d0((float *)((float *)&DAT_004d25e8),(float *)(afStack_20));
      local_14 = FUN_00029504(DAT_004d25f0,local_18);
      local_14 = ABS(local_14);
      if ((0.1 < local_10) || (0.2617994 < local_14)) {
        local_9 = 1;
      }
    }
    if ((local_a != '\x01') && (DAT_004d25e4 != '\x01')) {
      local_9 = 0;
      FUN_001e809c((undefined4 *)((undefined4 *)&DAT_004d25e8));
    }
    if (local_9 != DAT_004d2499) {
      DAT_004d2499 = local_9;
      mod_19a98c_gpc_opengm_room_segmentation_log_1d59ac((char *)("robot_is_kick:%d"),(uint)local_9);
    }
    DAT_004d25e0 = FUN_001e8086();
    DAT_004d25e4 = local_a;
  }
  return;
}

