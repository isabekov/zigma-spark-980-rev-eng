
void sys_timer_notify(sys_timer_t *t)

{
  if ((t == (sys_timer_t *)0x0) || (t->callback == (_func_3 *)0x0)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001765e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*t->callback)();
  return;
}

