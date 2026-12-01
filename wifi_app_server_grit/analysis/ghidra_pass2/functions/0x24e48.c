
int set_zone_operation_cmd(int cmd,cJSON *data)

{
  if ((DAT_0004a27c == (cJSON *)0x0) || (DAT_0004a280 == (cJSON *)0x0)) {
    DAT_0004a27c = (cJSON *)cmd;
    DAT_0004a280 = data;
    sys_log(1,"zone operate cmd: %s",(void *)cmd);
  }
  else {
    if ((cmd != 0) || (data != (cJSON *)0x0)) {
      sys_log(3,"app request again before respond");
      return -1;
    }
    cJSON_Delete(DAT_0004a280);
    DAT_0004a27c = data;
    DAT_0004a280 = data;
    sys_log(3,"clear zone operate");
  }
  return 0;
}

