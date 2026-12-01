
void FUN_001f6fcc(float param_1,float param_2,undefined4 param_3)

{
  ulonglong uVar1;
  
  (*(float *)&DAT_004d628c) = param_1;
  (*(float *)&DAT_004d6290) = param_2;
  DAT_004d6294 = param_3;
  uVar1 = FUN_001e9c92();
  DAT_004d6298 = (undefined4)uVar1;
  DAT_004d629c = 1;
  DAT_004d629e = 1;
  mod_1f5974_mini_eslam_dock_spot_log_1f6898
            ((char *)("dk_u (%d,%d)\r\n"),(int)((*(float *)&DAT_004d628c) * 1000.0),(int)((*(float *)&DAT_004d6290) * 1000.0));
  return;
}

