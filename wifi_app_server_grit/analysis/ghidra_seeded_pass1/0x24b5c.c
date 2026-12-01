
undefined4
set_reuse_map(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;
  
  if (DAT_0004a32c != 0) {
    cJSON_Delete();
    DAT_0004a32c = 0;
    sys_log(3,"clear reuse map",extraout_r2,0,param_4);
  }
  DAT_0004a32c = param_1;
  return 0;
}

