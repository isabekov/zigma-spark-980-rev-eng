
undefined4 cJSON_AddItemToArray(int param_1,int param_2)

{
  int *piVar1;
  
  if ((param_2 == 0) || (param_1 == 0)) {
    return 0;
  }
  piVar1 = *(int **)(param_1 + 8);
  if (*(int **)(param_1 + 8) == (int *)0x0) {
    *(int *)(param_1 + 8) = param_2;
  }
  else {
    while ((int *)*piVar1 != (int *)0x0) {
      piVar1 = (int *)*piVar1;
    }
    *piVar1 = param_2;
    *(int **)(param_2 + 4) = piVar1;
  }
  return 1;
}

