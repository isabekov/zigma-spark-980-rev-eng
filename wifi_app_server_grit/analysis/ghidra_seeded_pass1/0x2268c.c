
void FUN_0002268c(int *param_1)

{
  if (param_1 != (int *)0x0) {
    if ((DAT_0004a27c == 0) || (DAT_0004a280 == 0)) {
      *param_1 = 0;
      param_1[1] = 0;
      sys_log(3,"something wrong: respond before request");
      return;
    }
    *param_1 = DAT_0004a27c;
    param_1[1] = DAT_0004a280;
    DAT_0004a27c = 0;
    DAT_0004a280 = 0;
  }
  return;
}

