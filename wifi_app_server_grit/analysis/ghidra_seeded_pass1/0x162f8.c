
FILE * sys_popen(undefined4 param_1,char *param_2)

{
  void *pvVar1;
  int *piVar2;
  int iVar3;
  __pid_t _Var4;
  FILE *__stream;
  int local_18;
  int local_14;
  
  if (((*param_2 != 'r') && (*param_2 != 'w')) || (param_2[1] != '\0')) {
    piVar2 = __errno_location();
    *piVar2 = 0x16;
    return (FILE *)0x0;
  }
  if (DAT_0003f638 == (void *)0x0) {
    if (DAT_0003f63c == 0) {
      piVar2 = __errno_location();
      *piVar2 = 0;
      DAT_0003f63c = sysconf(4);
      if ((int)DAT_0003f63c < 0) {
        if (*piVar2 == 0) {
          DAT_0003f63c = 0x400;
        }
        else {
          printf("sysconf error for _SC_OPEN_MAX");
        }
      }
    }
    DAT_0003f640 = DAT_0003f63c;
    DAT_0003f638 = calloc(DAT_0003f63c,4);
    if (DAT_0003f638 == (void *)0x0) {
      return (FILE *)0x0;
    }
  }
  iVar3 = pipe(&local_18);
  if (iVar3 != 0) {
    return (FILE *)0x0;
  }
  _Var4 = vfork();
  if (_Var4 < 0) {
    return (FILE *)0x0;
  }
  if (_Var4 != 0) {
    if (*param_2 == 'r') {
      close(local_14);
    }
    else {
      close(local_18);
      local_18 = local_14;
    }
    __stream = fdopen(local_18,param_2);
    pvVar1 = DAT_0003f638;
    if (__stream == (FILE *)0x0) {
      return (FILE *)0x0;
    }
    iVar3 = fileno(__stream);
    *(__pid_t *)((int)pvVar1 + iVar3 * 4) = _Var4;
    return __stream;
  }
  if (*param_2 == 'r') {
    close(local_18);
    if (local_14 == 1) goto LAB_0001634e;
    dup2(local_14,1);
  }
  else {
    close(local_14);
    if (local_18 == 0) goto LAB_0001634e;
    dup2(local_18,0);
    local_14 = local_18;
  }
  close(local_14);
LAB_0001634e:
  for (iVar3 = 0; iVar3 < (int)DAT_0003f640; iVar3 = iVar3 + 1) {
    if (0 < *(int *)((int)DAT_0003f638 + iVar3 * 4)) {
      close(iVar3);
    }
  }
  execl("/bin/sh","sh",&DAT_00027f3e,param_1,0);
                    /* WARNING: Subroutine does not return */
  _exit(0x7f);
}

