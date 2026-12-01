
void sys_queue_clear(int *param_1)

{
  void *__ptr;
  int extraout_r1;
  
  while (param_1[2] != 0) {
    __ptr = *(void **)(param_1[4] + *param_1 * 4);
    if (__ptr != (void *)0x0) {
      free(__ptr);
    }
    FUN_00026f44(*param_1 + 1,param_1[3]);
    *param_1 = extraout_r1;
    param_1[2] = param_1[2] + -1;
  }
  return;
}

