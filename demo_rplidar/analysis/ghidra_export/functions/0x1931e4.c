
undefined1 * FUN_001931e4(undefined1 *param_1,undefined1 *param_2,undefined1 *param_3)

{
  int iVar1;
  undefined1 *puVar2;
  
  iVar1 = (int)param_2 - (int)param_1;
  if (0 < iVar1 >> 2) {
    puVar2 = (undefined1 *)(param_1 + (iVar1 >> 2) * 4);
    do {
      iVar1 = (*(code *)param_3)(*param_1);
      if (iVar1 == 0) {
        return (undefined1 *)(param_1);
      }
      iVar1 = (*(code *)param_3)(param_1[1]);
      if (iVar1 == 0) {
        return (undefined1 *)(param_1 + 1);
      }
      iVar1 = (*(code *)param_3)(param_1[2]);
      if (iVar1 == 0) {
        return (undefined1 *)(param_1 + 2);
      }
      iVar1 = (*(code *)param_3)(param_1[3]);
      if (iVar1 == 0) {
        return (undefined1 *)(param_1 + 3);
      }
      param_1 = (undefined1 *)(param_1 + 4);
    } while (puVar2 != param_1);
    iVar1 = (int)param_2 - (int)puVar2;
    param_1 = (undefined1 *)(puVar2);
  }
  if (iVar1 != 2) {
    if (iVar1 != 3) {
      if (iVar1 != 1) {
        return (undefined1 *)(param_2);
      }
      goto LAB_0019324c;
    }
    iVar1 = (*(code *)param_3)(*param_1);
    if (iVar1 == 0) {
      return (undefined1 *)(param_1);
    }
    param_1 = (undefined1 *)(param_1 + 1);
  }
  iVar1 = (*(code *)param_3)(*param_1);
  if (iVar1 == 0) {
    return (undefined1 *)(param_1);
  }
  param_1 = (undefined1 *)(param_1 + 1);
LAB_0019324c:
  iVar1 = (*(code *)param_3)(*param_1);
  if (iVar1 == 0) {
    return (undefined1 *)(param_1);
  }
  return (undefined1 *)(param_2);
}

