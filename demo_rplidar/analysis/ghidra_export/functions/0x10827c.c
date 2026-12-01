
void FUN_0010827c(int *param_1)

{
  void *pvVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)((undefined4 *)*param_1);
  puVar3 = (undefined4 *)((undefined4 *)param_1[1]);
  puVar2 = (undefined4 *)(puVar4);
  while (puVar2 != puVar3) {
    pvVar1 = (void *)((void *)*puVar2);
    puVar2 = (undefined4 *)(puVar2 + 3);
    if (pvVar1 != (void *)0x0) {
      operator_delete(pvVar1);
    }
  }
  param_1[1] = (int)puVar4;
  return;
}

