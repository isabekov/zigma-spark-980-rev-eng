
void FUN_001f98d0(float *param_1)

{
  (*(float *)&DAT_00470fa0) = *param_1;
  (*(float *)&DAT_00470fa4) = param_1[1];
  (*(float *)&DAT_00470fa8) = param_1[2];
  mod_1f5974_mini_eslam_dock_spot_log_1f96f8
            ((char *)("homing_pose:%d,%d,%d"),(int)(*param_1 * 1000.0),(int)(param_1[1] * 1000.0),
             (int)(param_1[2] * 10000.0));
  return;
}

