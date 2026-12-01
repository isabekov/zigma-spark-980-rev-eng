
undefined4 FUN_001e08e0(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (DAT_004d40e9 == '\0') {
    iVar1 = FUN_001cf860();
    if (iVar1 == 0) {
      *param_1 = 0;
      uVar2 = 0;
    }
    else {
      mod_19a98c_gpc_opengm_room_segmentation_log_1dfd44((char *)("quit Action:drk\r\n"));
      *param_1 = 0x1f5;
      uVar2 = 1;
    }
  }
  else {
    mod_19a98c_gpc_opengm_room_segmentation_log_1dfd44((char *)("quit Action:max cvrg\r\n"));
    *param_1 = 0x1fd;
    uVar2 = 1;
  }
  return uVar2;
}

