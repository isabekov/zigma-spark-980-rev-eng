
undefined4 cJSON_ReplaceItemViaPointer(int param_1,int *param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = 0;
  if (param_1 != 0) {
    if (param_3 == (int *)0x0) {
      return 0;
    }
    if (param_2 == (int *)0x0) {
      return 0;
    }
    if (param_3 != param_2) {
      iVar2 = *param_2;
      iVar3 = param_2[1];
      *param_3 = iVar2;
      param_3[1] = iVar3;
      if (iVar2 != 0) {
        *(int **)(iVar2 + 4) = param_3;
      }
      if ((undefined4 *)param_3[1] != (undefined4 *)0x0) {
        *(undefined4 *)param_3[1] = param_3;
      }
      if (param_2 == *(int **)(param_1 + 8)) {
        *(int **)(param_1 + 8) = param_3;
      }
      *param_2 = 0;
      param_2[1] = 0;
      cJSON_Delete(param_2);
    }
    uVar1 = 1;
  }
  return uVar1;
}

