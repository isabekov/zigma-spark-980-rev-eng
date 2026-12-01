
void FUN_000976b4(int param_1,int param_2)

{
  int iVar1;
  sembuf local_18;
  
  local_18.sem_num = (ushort)param_2;
  local_18.sem_op = 1;
  local_18.sem_flg = 0;
  iVar1 = semop(param_1,&local_18,1);
  if (iVar1 == -1) {
    perror("semop signal: \n");
    iVar1 = semctl(param_1,param_2,0xc,0);
    fprintf(stderr," sem val=%d\n",iVar1);
    return;
  }
  return;
}

