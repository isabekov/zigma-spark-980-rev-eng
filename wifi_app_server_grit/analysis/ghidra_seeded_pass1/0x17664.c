
undefined4 * sys_timer_create(undefined4 param_1,int param_2)

{
  sigval_t __ptr;
  timer_t *__timerid;
  int iVar1;
  sigval_t local_58;
  int local_54;
  undefined4 local_50;
  code *local_4c;
  undefined4 local_48;
  
  if ((param_2 != 0) &&
     (__ptr.sival_ptr = malloc(0x10), (undefined4 *)__ptr.sival_int != (undefined4 *)0x0)) {
    __timerid = malloc(4);
    if (__timerid != (timer_t *)0x0) {
      memset(&local_58,0,0x40);
      local_54 = __libc_current_sigrtmin();
      local_50 = 2;
      local_48 = 0;
      local_4c = FUN_00017658 + 1;
      local_58.sival_ptr = __ptr.sival_ptr;
      iVar1 = timer_create(0,(sigevent *)&local_58,__timerid);
      if (iVar1 != -1) {
        *(undefined4 *)__ptr.sival_ptr = 0;
        *(undefined4 *)(__ptr.sival_int + 4) = param_1;
        *(timer_t **)(__ptr.sival_int + 0xc) = __timerid;
        *(int *)(__ptr.sival_int + 8) = param_2;
        return (undefined4 *)__ptr.sival_int;
      }
      free(__timerid);
    }
    free(__ptr.sival_ptr);
  }
  return (undefined4 *)0x0;
}

