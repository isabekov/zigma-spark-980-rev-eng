
void FUN_001f2c04(undefined4 *param_1)

{
  DAT_004d5674 = -BITCAST(float, param_1[1]);
  (*(undefined4 *)&DAT_004d5678) = *param_1;
  DAT_004d567c = FUN_001d27f0(BITCAST(float, param_1[2]),1.5707964);
  (*(undefined1 *)&DAT_004d5680) = 1;
  mod_1eb47c_mini_eslam_rpc_fusion_bump_log_1f1888((char *)("fusion_pose_init"));
  return;
}

