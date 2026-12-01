
undefined4 FUN_001e0374(undefined4 *param_1)

{
  undefined4 uVar1;
  ulonglong uVar2;
  
  FUN_001f5974((uint)(5),(int)(1));
  FUN_001f5974((uint)(7),(int)(1));
  FUN_001cf83c();
  DAT_004d40c0 = 0;
  FUN_001fbd2c(0.0,(*(float *)&DAT_004d4038),(float *)(&DAT_004d4030),(float *)(&DAT_004d40c4));
  uVar2 = FUN_001e9c92();
  DAT_004d40cc = (undefined4)uVar2;
  mod_19a98c_gpc_opengm_room_segmentation_log_1dfd44
            ((char *)("gtp:r:%d,%d,t:%d,%d\r\n"),(int)((*(float *)&DAT_004d4030) * 1000.0),(int)(DAT_004d4034 * 1000.0),
             (int)((*(float *)&DAT_004d40c4) * 1000.0),(int)(DAT_004d40c8 * 1000.0));
  *param_1 = FUN_001e0494 + 1;
  uVar1 = (*(code *)*param_1)(param_1);
  return uVar1;
}

