
int cJSON_GetArraySize(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (param_1 != 0) {
    iVar1 = 0;
    for (piVar2 = *(int **)(param_1 + 8); piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
      iVar1 = iVar1 + 1;
    }
  }
  return iVar1;
}

