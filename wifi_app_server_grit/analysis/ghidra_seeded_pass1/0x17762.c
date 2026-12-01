
undefined4 sys_timer_delete(void *param_1)

{
  int iVar1;
  
  if ((param_1 == (void *)0x0) ||
     (iVar1 = timer_delete((timer_t)**(undefined4 **)((int)param_1 + 0xc)), iVar1 == -1)) {
    return 0xffffffff;
  }
  free(param_1);
  return 0;
}

