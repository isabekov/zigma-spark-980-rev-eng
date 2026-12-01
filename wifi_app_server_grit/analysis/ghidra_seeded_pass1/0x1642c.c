
undefined4 sys_pclose(FILE *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  __pid_t _Var3;
  int *piVar4;
  int __pid;
  int local_14;
  
  iVar2 = DAT_0003f638;
  if (DAT_0003f638 != 0) {
    local_14 = param_2;
    iVar1 = fileno(param_1);
    __pid = *(int *)(iVar2 + iVar1 * 4);
    if (__pid != 0) {
      *(undefined4 *)(iVar2 + iVar1 * 4) = 0;
      iVar2 = fclose(param_1);
      if (iVar2 != -1) {
        do {
          _Var3 = waitpid(__pid,&local_14,0);
          if (-1 < _Var3) {
            return local_14;
          }
          piVar4 = __errno_location();
        } while (*piVar4 == 4);
      }
    }
  }
  return 0xffffffff;
}

