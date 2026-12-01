
int * FUN_000fac00(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)((undefined4 *)param_1[1]);
  puVar1 = (undefined4 *)((undefined4 *)*param_1);
  if ((undefined4 *)*param_1 != puVar3) {
    do {
      puVar2 = (undefined4 *)(puVar1 + 0x4b);
      FUN_000ffaf8((undefined4 *)(puVar1));
      puVar1 = (undefined4 *)(puVar2);
    } while (puVar3 != puVar2);
    puVar3 = (undefined4 *)((undefined4 *)*param_1);
  }
  if (puVar3 != (undefined4 *)0x0) {
    operator_delete(puVar3);
  }
  return (int *)(param_1);
}

