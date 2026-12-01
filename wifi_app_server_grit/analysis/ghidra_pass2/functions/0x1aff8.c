
void exception_signal_handler(int sig)

{
  char *pcVar1;
  int va0;
  void *__ptr;
  int *piVar2;
  int va0_00;
  undefined1 auStack_40 [40];
  
  pcVar1 = strsignal(sig);
  sys_log(3,"Signal Handler: SIG is [%d] %s",sig,pcVar1);
  sys_log(3,"Stack information:");
  va0 = backtrace(auStack_40,10);
  sys_log(3,"backtrace() returned %d addresses",va0);
  __ptr = (void *)backtrace_symbols(auStack_40,va0);
  if (__ptr == (void *)0x0) {
    piVar2 = __errno_location();
    pcVar1 = strerror(*piVar2);
    sys_log(3,"backtrace_symbol: %s",pcVar1);
  }
  else {
    for (va0_00 = 0; va0_00 < va0; va0_00 = va0_00 + 1) {
      sys_log(3,"[%d] %s",va0_00,*(void **)((int)__ptr + va0_00 * 4));
    }
    sys_log_save();
    free(__ptr);
  }
  signal(sig,(__sighandler_t)0x0);
  raise(sig);
  return;
}

