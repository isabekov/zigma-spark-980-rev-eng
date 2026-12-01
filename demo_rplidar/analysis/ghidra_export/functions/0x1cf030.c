
void FUN_001cf030(void)

{
  undefined1 auStack_c8 [160];
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  
  local_14 = FUN_001e8ddc();
  local_18 = DAT_00470dd8;
  if (local_14 == 1) {
    if (-1 < DAT_00470dd8) {
      local_24 = 0x20;
      local_c = 0;
      FUN_001dc7c4();
      for (; local_c < local_24; local_c = local_1c + local_c) {
        local_1c = FUN_001eaf10((undefined4)(local_18),(undefined4)(local_c),(undefined4 *)(&local_24),(undefined4)(auStack_c8));
      }
      if (0 < local_24) {
        FUN_001e8ee8((undefined4)(local_18),(undefined1)(0));
      }
      if ((0 < local_18) && (local_24 == 0)) {
        mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("current room: error"));
      }
    }
  }
  else if (local_14 == 2) {
    if (-1 < DAT_00470dd8) {
      local_28 = 0x20;
      local_10 = 0;
      FUN_001dc7c4();
      for (; local_10 < local_28; local_10 = local_20 + local_10) {
        local_20 = FUN_001eae04((undefined4)(local_18),(undefined4)(local_10),(undefined4 *)(&local_28),(undefined4)(auStack_c8));
      }
    }
  }
  else {
    FUN_001dc7c4();
  }
  return;
}

