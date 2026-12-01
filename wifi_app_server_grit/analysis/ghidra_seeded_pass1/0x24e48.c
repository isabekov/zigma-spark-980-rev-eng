
undefined4 set_zone_operation_cmd(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if ((DAT_0004a27c == 0) || (DAT_0004a280 == 0)) {
    DAT_0004a27c = param_1;
    DAT_0004a280 = param_2;
    sys_log(1,"zone operate cmd: %s",param_1,&DAT_0004a248,param_4);
  }
  else {
    if ((param_1 != 0) || (param_2 != 0)) {
      sys_log(3,"app request again before respond",param_1,&DAT_0004a248,param_4);
      return 0xffffffff;
    }
    cJSON_Delete();
    DAT_0004a27c = param_2;
    DAT_0004a280 = param_2;
    sys_log(3,"clear zone operate");
  }
  return 0;
}

