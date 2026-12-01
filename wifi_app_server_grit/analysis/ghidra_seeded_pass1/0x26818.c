
int sys_sem_create_(key_t param_1)

{
  int iVar1;
  
  iVar1 = semget(param_1,1,0x7b6);
  if (iVar1 == -1) {
    perror("sem_creat");
    return -1;
  }
  return iVar1;
}

