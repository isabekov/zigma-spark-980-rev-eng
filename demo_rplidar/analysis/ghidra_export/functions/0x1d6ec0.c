
undefined4 FUN_001d6ec0(int *param_1)

{
  bool bVar1;
  short local_14;
  short local_12;
  
  FUN_001cf826((undefined4)(&local_14));
  bVar1 = FUN_001f588c();
  if (((bVar1) || (local_14 != 0)) || (local_12 != 0)) {
    *param_1 = (int)(FUN_001d6ec0 + 1);
    FUN_001d4718((undefined2)(0),(undefined2)(0),(undefined2)(600));
  }
  else {
    mod_19a98c_gpc_opengm_room_segmentation_log_1d6d70((char *)("spot turn\r\n"));
    FUN_001d55c8(3.1415927,(int *)(param_1),(undefined4 *)((undefined4 *)0x0),(undefined2 *)((undefined2 *)0x0),(undefined4)(0),(undefined4)(0),(int)((int)&LAB_001d6f68_1));
    DAT_004d26ec = 1;
    mod_19a98c_gpc_opengm_room_segmentation_log_1d6d70((char *)("spot bump end\r\n"));
  }
  return 0;
}

