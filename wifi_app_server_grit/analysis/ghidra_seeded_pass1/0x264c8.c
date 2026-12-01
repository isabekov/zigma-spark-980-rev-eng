
void sys_shmfifo_destroy_(int *param_1)

{
  if (param_1 == (int *)0x0) {
    return;
  }
  shmdt((void *)param_1[1]);
  shmctl(*param_1,0,(shmid_ds *)0x0);
  sys_sem_array_delete_(param_1[6],3);
  free(param_1);
  return;
}

