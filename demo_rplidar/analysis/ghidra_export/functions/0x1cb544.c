
void FUN_001cb544(int param_1)

{
  int iVar1;
  float fVar2;
  float afStack_28 [3];
  float afStack_1c [3];
  float local_10;
  int local_c;
  
  if (param_1 == 0) {
    mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("hoslam_calibration"));
    FUN_001f5584(1.0);
    FUN_001c9b38();
    iVar1 = FUN_001e9086();
    if (iVar1 != 1) {
      puts("hoslam_calibration: hoslam reset");
      FUN_001e909c((undefined4)(0));
      FUN_001cf79c((uint)(500));
    }
    iVar1 = FUN_001e9086();
    if (iVar1 == 1) {
      puts("hoslam_calibration: hoslam reset->resume");
      FUN_001e909c((undefined4)(2));
      FUN_001cb4b0((char)('\x01'));
    }
    FUN_001cf79c((uint)(1000));
    FUN_001f5b98((byte)(0));
    FUN_001f5974((uint)(4),(int)(0));
    FUN_001f5974((uint)(6),(int)(0));
    FUN_001f1b90((undefined1)(0));
    local_c = 0xff;
    FUN_001ce0b4((int *)(&local_c));
    mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("RadiaCalibrate begin \n"));
    local_10 = 0.0;
    FUN_001f19cc((float *)(afStack_1c));
    FUN_001d04e0((undefined4)(0x40000000));
    FUN_001f19cc((float *)(afStack_28));
    fVar2 = FUN_001fb9d0((float *)(afStack_1c),(float *)(afStack_28));
    if (fVar2 < 1.5) {
      mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("laser cal err: dist < 1.5m\n"));
      FUN_001cf5b4((undefined4)(7));
      FUN_001cf20c();
    }
    FUN_001ea9c6();
    FUN_001cde8c((float *)(&local_10));
    FUN_001ea9e2((undefined4)(local_10),(undefined4)(local_c));
    FUN_001e909c((undefined4)(0));
    FUN_001f5a24();
    FUN_001f1b90((undefined1)(1));
    FUN_001f5b98((byte)(1));
  }
  else if (param_1 == 1) {
    mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("hoslam_acc_flat start "));
    FUN_001ea1ba((undefined4)(0x6d),(undefined4)(0),(undefined4)(0));
    while( true ) {
      FUN_001d4718((undefined2)(0),(undefined2)(0),(undefined2)(41000));
      iVar1 = FUN_001ea1ba((undefined4)(0x6c),(undefined4)(0),(undefined4)(0));
      if (iVar1 != 0) break;
      FUN_001cf79c((uint)(100));
    }
    mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("hoslam_acc_flat end "));
  }
  return;
}

