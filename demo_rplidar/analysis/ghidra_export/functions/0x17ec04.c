
void FUN_0017ec04(int param_1)

{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  uint uVar4;
  
  iVar1 = *(int *)(param_1 + 0x16c);
  uVar2 = *(int *)(param_1 + 0x170) - iVar1;
  if (uVar2 >> 2 == 0) {
    return;
  }
  uVar4 = 0;
  do {
    pvVar3 = (void *)(*(void **)(iVar1 + uVar4 * 4));
    uVar4 = uVar4 + 1;
    if (pvVar3 != (void *)0x0) {
      if (*(void **)((int)pvVar3 + 0x34) != (void *)0x0) {
        operator_delete(*(void **)((int)pvVar3 + 0x34));
      }
      if (*(void **)((int)pvVar3 + 0x28) != (void *)0x0) {
        operator_delete(*(void **)((int)pvVar3 + 0x28));
      }
      operator_delete_ov2(pvVar3,0x40);
      iVar1 = *(int *)(param_1 + 0x16c);
      uVar2 = *(int *)(param_1 + 0x170) - iVar1;
    }
  } while (uVar4 < (uint)((int)uVar2 >> 2));
  return;
}

