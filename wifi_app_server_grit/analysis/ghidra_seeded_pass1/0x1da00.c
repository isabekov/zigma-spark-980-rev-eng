
int cJSON_InsertItemInArray(int param_1,int param_2)

{
  int iVar1;
  int *extraout_r2;
  undefined4 *puVar2;
  int extraout_r3;
  
  if (-1 < param_2) {
    param_1 = FUN_0001cca2();
    if (param_1 == 0) {
      if ((extraout_r2 == (int *)0x0) || (extraout_r3 == 0)) {
        return 0;
      }
      puVar2 = *(undefined4 **)(extraout_r3 + 8);
      if (*(undefined4 **)(extraout_r3 + 8) == (undefined4 *)0x0) {
        *(int **)(extraout_r3 + 8) = extraout_r2;
      }
      else {
        while ((undefined4 *)*puVar2 != (undefined4 *)0x0) {
          puVar2 = (undefined4 *)*puVar2;
        }
        *puVar2 = extraout_r2;
        extraout_r2[1] = (int)puVar2;
      }
      return 1;
    }
    iVar1 = *(int *)(param_1 + 4);
    *extraout_r2 = param_1;
    extraout_r2[1] = iVar1;
    iVar1 = *(int *)(extraout_r3 + 8);
    *(int **)(param_1 + 4) = extraout_r2;
    if (param_1 == iVar1) {
      *(int **)(extraout_r3 + 8) = extraout_r2;
      return param_1;
    }
    *(int **)extraout_r2[1] = extraout_r2;
  }
  return param_1;
}

