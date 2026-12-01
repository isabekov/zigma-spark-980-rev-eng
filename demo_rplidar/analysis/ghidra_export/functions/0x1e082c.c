
undefined4 FUN_001e082c(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  
  FUN_001f5974((uint)(5),(int)(1));
  FUN_001f5974((uint)(7),(int)(1));
  FUN_001cf83c();
  (*(int *)&DAT_004d23bc) = param_2;
  mod_19a98c_gpc_opengm_room_segmentation_log_1dfd44((char *)("rq=%d \r\n"),param_2);
  FUN_001d0800((undefined4)(0x1d));
  FUN_001e025c();
  FUN_001e014c();
  DAT_004d4040 = 0;
  mod_19a98c_gpc_opengm_room_segmentation_log_1dfd44((char *)("Action ret=%d"),param_2);
  FUN_001e2818((sbyte)(3));
  FUN_001e27d8((sbyte)(9));
  mod_19a98c_gpc_opengm_room_segmentation_log_1dfd44((char *)("Action finish\r\n"));
  *param_1 = FUN_001d43fc + 1;
  uVar1 = (*(code *)*param_1)(param_1);
  return uVar1;
}

