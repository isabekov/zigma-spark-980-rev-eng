
int sys_sem_array_get(int key,int nsems)

{
  int iVar1;
  
  iVar1 = semget(key,nsems,0x1b6);
  if (iVar1 == -1) {
    perror("semget");
  }
  return iVar1;
}

