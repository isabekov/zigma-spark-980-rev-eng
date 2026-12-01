
int * FUN_001ec632(int *param_1,int *param_2)

{
  if (*param_1 != 0) {
    FUN_0006df00((int *)((int *)*param_1));
  }
  *param_1 = *param_2;
  *param_2 = 0;
  return (int *)(param_1);
}

