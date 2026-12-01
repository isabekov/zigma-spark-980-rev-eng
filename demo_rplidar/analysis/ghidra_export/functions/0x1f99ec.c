
void FUN_001f99ec(float param_1,float param_2,undefined4 param_3)

{
  (*(float *)&DAT_00574918) = param_1;
  (*(float *)&DAT_0057491c) = param_2;
  DAT_00574920 = param_3;
  mod_1f5974_mini_eslam_dock_spot_log_1f96f8
            ((char *)("start dock pos:[ x:%d,y:%d ]\n"),(int)(param_1 * 1000.0),(int)(param_2 * 1000.0));
  return;
}

