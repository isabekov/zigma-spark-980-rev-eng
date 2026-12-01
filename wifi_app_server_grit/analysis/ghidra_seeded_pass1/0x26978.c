
undefined4 sys_sem_array_delete_(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = semctl(param_1,param_2,0);
  if (iVar1 == -1) {
    perror("semctl");
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

