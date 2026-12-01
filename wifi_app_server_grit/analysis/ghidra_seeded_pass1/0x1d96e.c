
int * cJSON_DetachItemViaPointer(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)0x0;
  if (param_1 != 0) {
    if (param_2 != (int *)0x0) {
      piVar1 = (int *)param_2[1];
      if (piVar1 != (int *)0x0) {
        *piVar1 = *param_2;
      }
      iVar2 = *param_2;
      if (iVar2 != 0) {
        *(int **)(iVar2 + 4) = piVar1;
      }
      if (param_2 == *(int **)(param_1 + 8)) {
        *(int *)(param_1 + 8) = iVar2;
      }
      param_2[1] = 0;
      *param_2 = 0;
    }
    piVar1 = param_2;
  }
  return piVar1;
}

