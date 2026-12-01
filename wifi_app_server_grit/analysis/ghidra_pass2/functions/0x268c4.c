
void sys_sem_wait_(int param_1,short param_2)

{
  int iVar1;
  sembuf local_10;
  
  local_10.sem_op = -param_2;
  local_10.sem_num = 0;
  local_10.sem_flg = 0;
  iVar1 = semop(param_1,&local_10,1);
  if (iVar1 == -1) {
    perror("semop");
    return;
  }
  return;
}

