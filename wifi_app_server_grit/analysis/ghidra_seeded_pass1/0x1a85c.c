
int sys_sem_array_create(key_t param_1,int param_2)

{
  int iVar1;
  
  iVar1 = semget(param_1,param_2,0x7b6);
  if (iVar1 == -1) {
    perror("sem_creat");
  }
  return iVar1;
}

