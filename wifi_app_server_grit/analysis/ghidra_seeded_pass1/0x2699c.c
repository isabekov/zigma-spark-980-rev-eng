
undefined4 sys_sem_array_init_(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = semctl(param_1,param_2,0x10,param_3);
  if (iVar1 == -1) {
    perror("semctl");
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

