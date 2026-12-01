
void FUN_0001cca2(int param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != 0) {
    piVar1 = *(int **)(param_1 + 8);
    for (; (piVar1 != (int *)0x0 && (param_2 != 0)); param_2 = param_2 + -1) {
      piVar1 = (int *)*piVar1;
    }
  }
  return;
}

