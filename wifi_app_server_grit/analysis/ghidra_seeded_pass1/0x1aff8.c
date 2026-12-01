
void FUN_0001aff8(int param_1)

{
  char *pcVar1;
  int iVar2;
  void *__ptr;
  int *piVar3;
  int iVar4;
  undefined1 auStack_40 [40];
  
  pcVar1 = strsignal(param_1);
  sys_log(3,"Signal Handler: SIG is [%d] %s",param_1,pcVar1);
  sys_log(3,"Stack information:");
  iVar2 = backtrace(auStack_40,10);
  sys_log(3,"backtrace() returned %d addresses",iVar2);
  __ptr = (void *)backtrace_symbols(auStack_40,iVar2);
  if (__ptr == (void *)0x0) {
    piVar3 = __errno_location();
    pcVar1 = strerror(*piVar3);
    sys_log(3,"backtrace_symbol: %s",pcVar1);
  }
  else {
    for (iVar4 = 0; iVar4 < iVar2; iVar4 = iVar4 + 1) {
      sys_log(3,"[%d] %s",iVar4,*(undefined4 *)((int)__ptr + iVar4 * 4));
    }
    sys_log_save();
    free(__ptr);
  }
  signal(param_1,(__sighandler_t)0x0);
  raise(param_1);
  return;
}

