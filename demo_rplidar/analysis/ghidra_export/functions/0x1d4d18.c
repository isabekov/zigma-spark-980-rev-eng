
undefined4 FUN_001d4d18(undefined4 *param_1)

{
  undefined4 uVar1;
  short local_c;
  short local_a;
  
  mod_19a98c_gpc_opengm_room_segmentation_log_1d4ac4((char *)("in stop_after_tip\r\n"));
  FUN_001cf826((undefined4)(&local_c));
  if ((local_a == 0) && (local_c == 0)) {
    if (param_1[1] == 0) {
      uVar1 = 1;
    }
    else {
      *param_1 = param_1[1];
      uVar1 = (*(code *)param_1[1])(param_1);
    }
  }
  else {
    FUN_001d4718((undefined2)(0),(undefined2)(0),(undefined2)(41000));
    uVar1 = 0;
  }
  return uVar1;
}

