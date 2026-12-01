
int FUN_001ef270(void *param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  if (iVar1 != 0) {
    memmove((void *)(param_3 + iVar1 * -4),param_1,iVar1 << 2);
  }
  return iVar1 * -4 + param_3;
}

