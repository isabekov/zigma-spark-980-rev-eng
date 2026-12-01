
undefined4 FUN_001e8e64(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  
  mod_1e6c0c_mini_eslam_control_log_1e8c84((char *)("hdsp=%d/%d/%d/%d"),param_1,param_2,param_3,param_4);
  if (param_1 == DAT_00470efc) {
    DAT_00470f00 = param_1;
    FUN_001dc75c((int)(param_5),(int)(param_2),(int)(param_3),(int)(param_4));
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

