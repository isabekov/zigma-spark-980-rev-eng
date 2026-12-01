
int sys_system(int param_1)

{
  __sighandler_t __handler;
  __sighandler_t __handler_00;
  __sighandler_t __handler_01;
  __pid_t _Var1;
  int local_c;
  
  if (param_1 == 0) {
    local_c = 1;
  }
  else {
    __handler = signal(3,(__sighandler_t)0x1);
    __handler_00 = signal(2,(__sighandler_t)0x1);
    __handler_01 = signal(0x11,(__sighandler_t)0x0);
    _Var1 = vfork();
    if (_Var1 < 0) {
      signal(3,__handler);
      signal(2,__handler_00);
      signal(0x11,__handler_01);
      local_c = -1;
    }
    else {
      if (_Var1 == 0) {
        signal(3,(__sighandler_t)0x0);
        signal(2,(__sighandler_t)0x0);
        signal(0x11,(__sighandler_t)0x0);
        execl("/bin/sh","sh",&DAT_00027f3e,param_1,0);
                    /* WARNING: Subroutine does not return */
        _exit(0x7f);
      }
      signal(3,(__sighandler_t)0x1);
      signal(2,(__sighandler_t)0x1);
      _Var1 = waitpid(_Var1,&local_c,0);
      if (_Var1 == -1) {
        local_c = -1;
      }
      signal(3,__handler);
      signal(2,__handler_00);
      signal(0x11,__handler_01);
    }
  }
  return local_c;
}

