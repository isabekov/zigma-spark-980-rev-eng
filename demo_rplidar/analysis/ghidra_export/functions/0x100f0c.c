
void FUN_00100f0c(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  size_t __n;
  undefined4 uVar4;
  bool bVar5;
  float fVar6;
  
  if ((param_1 == param_2) || (param_2 == param_1 + 2)) {
    return;
  }
  puVar3 = (undefined4 *)(param_1 + 4);
  __n = 8;
  do {
    fVar6 = BITCAST(float, puVar3[-1]);
    puVar2 = (undefined4 *)(puVar3 + -2);
    HintPreloadData(puVar3 + 9);
    if (fVar6 < BITCAST(float, param_1[1])) {
      uVar4 = puVar3[-2];
      if (__n != 0) {
        memmove((void *)((8 - __n) + (int)puVar2),param_1,__n);
      }
      *param_1 = uVar4;
      param_1[1] = fVar6;
    }
    else {
      uVar4 = puVar3[-2];
      if (fVar6 < BITCAST(float, puVar3[-3])) {
        puVar1 = (undefined4 *)(puVar3 + -4);
        do {
          puVar2 = (undefined4 *)(puVar1);
          puVar2[2] = *puVar2;
          puVar2[3] = puVar2[1];
          puVar1 = (undefined4 *)(puVar2 + -2);
        } while (fVar6 < BITCAST(float, puVar2[-1]));
      }
      *puVar2 = uVar4;
      puVar2[1] = fVar6;
    }
    bVar5 = param_2 != puVar3;
    puVar3 = (undefined4 *)(puVar3 + 2);
    __n = __n + 8;
  } while (bVar5);
  return;
}

