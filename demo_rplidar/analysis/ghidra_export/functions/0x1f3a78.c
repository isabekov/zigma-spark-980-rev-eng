
float FUN_001f3a78(float param_1,int param_2)

{
  float local_c;
  
  mod_1eb47c_mini_eslam_rpc_fusion_bump_log_1f3234
            ((char *)("bump_angle:%d\r\n"),(int)((param_1 * 180.0) / 3.1415927));
  if (param_2 == 0) {
    local_c = param_1 + 1.5707964;
  }
  else if (param_2 == 1) {
    local_c = param_1 - 1.5707964;
  }
  else {
    mod_1eb47c_mini_eslam_rpc_fusion_bump_log_1f3234((char *)("Error: Bad contact side"));
    local_c = param_1;
  }
  return local_c;
}

