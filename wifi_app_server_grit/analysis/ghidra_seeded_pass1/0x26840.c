
int sys_sem_get_(key_t param_1)

{
  int iVar1;
  
  iVar1 = semget(param_1,0,0x1b6);
  if (iVar1 == -1) {
    perror("semget");
    return -1;
  }
  return iVar1;
}

