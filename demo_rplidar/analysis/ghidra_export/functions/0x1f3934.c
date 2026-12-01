
undefined1 FUN_001f3934(float *param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  float local_10;
  float local_c;
  
  if (param_3 == 0) {
    local_c = *(float *)(param_2 + 0xc) + 1.5707964;
    local_10 = *(float *)(param_2 + 0x10) + 1.5707964;
    *param_1 = *param_1 + 0.0;
  }
  else {
    if (param_3 != 1) {
      mod_1eb47c_mini_eslam_rpc_fusion_bump_log_1f3234((char *)("Error: Bad contact side"));
      return 0;
    }
    local_c = *(float *)(param_2 + 0xc) - 1.5707964;
    local_10 = *(float *)(param_2 + 0x10) - 1.5707964;
    *param_1 = *param_1 - 0.0;
  }
  if ((local_10 < *param_1) || (*param_1 < local_c)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}

