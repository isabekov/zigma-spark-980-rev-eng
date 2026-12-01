
void FUN_001a3394(int *param_1,int param_2,void *param_3,int param_4)

{
  void *__dest;
  int *piVar1;
  
  if ((param_2 < 0) || (*param_1 <= param_2)) {
    return;
  }
  piVar1 = (int *)((int *)(param_1[2] + param_2 * 8));
  if (*(int *)(param_1[2] + param_2 * 8) < param_4) {
    if ((void *)piVar1[1] != (void *)0x0) {
      free((void *)piVar1[1]);
      piVar1 = (int *)((int *)(param_1[2] + param_2 * 8));
      piVar1[1] = 0;
    }
    if (param_4 << 4 == 0) {
      piVar1[1] = 0;
      __dest = (void *)((void *)0x0);
    }
    else {
      __dest = (void *)(malloc(param_4 << 4));
      piVar1[1] = (int)__dest;
      if (__dest == (void *)0x0) {
        fprintf(stderr,"gpc malloc failure: %s\n","vertex creation");
                    /* WARNING: Subroutine does not return */
        exit(0);
      }
    }
    *piVar1 = param_4;
  }
  else {
    __dest = (void *)((void *)piVar1[1]);
    *piVar1 = param_4;
  }
  memcpy(__dest,param_3,param_4 << 4);
  return;
}

