
int sys_timer_delete(sys_timer_t *t)

{
  int iVar1;
  
  if ((t == (sys_timer_t *)0x0) || (iVar1 = timer_delete(*(timer_t *)t->timerid), iVar1 == -1)) {
    return -1;
  }
  free(t);
  return 0;
}

