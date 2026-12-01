
int FUN_00097608(key_t param_1,int param_2)

{
  int iVar1;
  
  iVar1 = semget(param_1,param_2,0x3b6);
  if (iVar1 == -1) {
    perror("semget: \n");
    return -1;
  }
  return iVar1;
}

