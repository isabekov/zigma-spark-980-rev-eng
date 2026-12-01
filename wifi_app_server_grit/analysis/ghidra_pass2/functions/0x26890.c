
undefined4 sys_sem_init_(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = semctl(param_1,0,0x10,param_2);
  if (iVar1 == -1) {
    perror("semctl");
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

