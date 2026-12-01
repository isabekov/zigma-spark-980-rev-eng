
void FUN_001f2fa8(float *param_1)

{
  float local_14;
  float local_10;
  float local_c;
  
  local_14 = param_1[1];
  local_10 = -*param_1;
  local_c = FUN_00029504(param_1[2],1.5707964);
  FUN_001f5bb6((byte)(0));
  FUN_001f2d7c((float *)(&local_14));
  FUN_001f5bb6((byte)(1));
  mod_1eb47c_mini_eslam_rpc_fusion_bump_log_1f2c78
            ((char *)("eslam_pose:%d,%d,%d"),(int)(*param_1 * 1000.0),(int)(param_1[1] * 1000.0),
             (int)(param_1[2] * 10000.0));
  return;
}

