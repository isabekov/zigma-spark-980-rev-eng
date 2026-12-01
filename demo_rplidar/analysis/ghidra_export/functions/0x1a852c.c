
void FUN_001a852c(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  if (param_1 == param_2) {
    return;
  }
  do {
    puVar1 = (undefined4 *)(param_1 + 10);
    operator_delete((void *)*param_1);
    operator_delete((void *)param_1[2]);
    param_1 = (undefined4 *)(puVar1);
  } while (param_2 != puVar1);
  return;
}

