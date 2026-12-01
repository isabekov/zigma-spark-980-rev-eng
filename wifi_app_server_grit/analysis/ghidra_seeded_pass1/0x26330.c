
void ulog_write_appserver(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 local_19 [5];
  
  if (DAT_0004ab4c == 0) {
    if (DAT_0004a340 == 0) {
      DAT_0004a340 = sys_shmfifo_create_(0x2020,0x80000);
    }
    local_19[0] = 3;
    sys_shmfifo_write_(DAT_0004a340,local_19,1);
    DAT_0004ab4c = 1;
  }
  FUN_0002618c(4,param_1,param_2,param_3);
  return;
}

