
int * FUN_001e9d04(int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *param_2;
  *param_1 = iVar1;
  param_1[1] = iVar1 >> 0x1f;
  return (int *)(param_1);
}

