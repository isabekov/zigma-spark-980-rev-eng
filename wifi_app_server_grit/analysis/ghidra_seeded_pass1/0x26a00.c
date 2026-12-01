
void sys_sem_array_signal_(int param_1,ushort param_2,short param_3)

{
  int iVar1;
  sembuf local_10 [2];
  
  local_10[0].sem_flg = 0;
  local_10[0].sem_num = param_2;
  local_10[0].sem_op = param_3;
  iVar1 = semop(param_1,local_10,1);
  if (iVar1 == -1) {
    perror("semop");
    return;
  }
  return;
}

