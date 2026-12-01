
void sys_sem_array_get_value_(int param_1,int param_2)

{
  semctl(param_1,param_2,0xc,0);
  return;
}

