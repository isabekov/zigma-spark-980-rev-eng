
void sys_sem_get_value_(int param_1)

{
  semctl(param_1,0,0xc);
  return;
}

