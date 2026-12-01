
void FUN_001a827c(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  size_t __n;
  undefined4 uVar4;
  undefined4 *puVar5;
  bool bVar6;
  
  if ((param_2 == param_1) || (param_2 == param_1 + 2)) {
    return;
  }
  puVar3 = (undefined4 *)(param_1 + 4);
  __n = 8;
  do {
    uVar2 = puVar3[-1];
    puVar5 = (undefined4 *)(puVar3 + -2);
    HintPreloadData(puVar3 + 9);
    if (uVar2 < (uint)param_1[1]) {
      uVar4 = puVar3[-2];
      if (__n != 0) {
        memmove((void *)((8 - __n) + (int)puVar5),param_1,__n);
      }
      *param_1 = uVar4;
      param_1[1] = uVar2;
    }
    else {
      uVar4 = puVar3[-2];
      if (uVar2 < (uint)puVar3[-3]) {
        puVar1 = (undefined4 *)(puVar3 + -4);
        do {
          puVar5 = (undefined4 *)(puVar1);
          puVar5[2] = *puVar5;
          puVar5[3] = puVar5[1];
          puVar1 = (undefined4 *)(puVar5 + -2);
        } while (uVar2 < (uint)puVar5[-1]);
      }
      *puVar5 = uVar4;
      puVar5[1] = uVar2;
    }
    bVar6 = param_2 != puVar3;
    puVar3 = (undefined4 *)(puVar3 + 2);
    __n = __n + 8;
  } while (bVar6);
  return;
}

