
int sys_sem_array_create(int key,int nsems)

{
  int iVar1;
  
  iVar1 = semget(key,nsems,0x7b6);
  if (iVar1 == -1) {
    perror("sem_creat");
  }
  return iVar1;
}

