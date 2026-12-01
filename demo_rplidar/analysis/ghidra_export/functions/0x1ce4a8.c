
undefined4 FUN_001ce4a8(char param_1)

{
  bool bVar1;
  
  if (param_1 == '\x01') {
    mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)(" region_cleaning run_queue_restore \n"));
    FUN_001d6758();
    mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("mq ret:%d \n"),(*(int *)&DAT_004d23bc));
  }
  else {
    bVar1 = FUN_001e217c();
    if (bVar1) {
      FUN_001d5b56((undefined4)(FUN_001e026c + 1),(undefined4)(0),(undefined1)(1));
    }
    else {
      FUN_001d5b56((undefined4)(FUN_001e11c8 + 1),(undefined4)(0),(undefined1)(1));
    }
  }
  bVar1 = FUN_001d5c54();
  if (bVar1) {
    mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("rq empty snake"));
  }
  while (bVar1 = FUN_001d5c54(), !bVar1) {
    FUN_001c86f0();
  }
  return 0;
}

