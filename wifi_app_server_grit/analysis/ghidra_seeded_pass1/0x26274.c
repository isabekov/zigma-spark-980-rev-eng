
void ulog_write_hoslam(char *param_1,undefined4 param_2,undefined4 param_3)

{
  char *pcVar1;
  undefined1 local_19;
  
  if (DAT_0004ab44 == 0) {
    if (DAT_0004a340 == 0) {
      DAT_0004a340 = sys_shmfifo_create_(0x2020,0x80000);
    }
    local_19 = 1;
    sys_shmfifo_write_(DAT_0004a340,&local_19,1);
    DAT_0004ab44 = 1;
  }
  pcVar1 = __xpg_basename(param_1);
  FUN_0002618c(2,pcVar1,param_2,param_3);
  return;
}

