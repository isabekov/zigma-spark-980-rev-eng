
void FUN_00102038(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  size_t __n;
  undefined4 *puVar7;
  int iVar8;
  bool bVar9;
  
  if ((param_1 == param_2) || (param_2 == param_1 + 4)) {
    return;
  }
  puVar6 = (undefined4 *)(param_1 + 8);
  __n = 0x10;
  do {
    while( true ) {
      puVar7 = (undefined4 *)(puVar6 + -4);
      iVar8 = puVar6[-3];
      HintPreloadData(puVar6 + 9);
      uVar2 = *puVar7;
      uVar3 = puVar6[-3];
      uVar4 = puVar6[-2];
      uVar5 = puVar6[-1];
      if ((int)param_1[1] <= iVar8) break;
      if (__n != 0) {
        memmove((void *)((0x10 - __n) + (int)puVar7),param_1,__n);
      }
      bVar9 = param_2 == puVar6;
      puVar6 = (undefined4 *)(puVar6 + 4);
      __n = __n + 0x10;
      *param_1 = uVar2;
      param_1[1] = uVar3;
      param_1[2] = uVar4;
      param_1[3] = uVar5;
      if (bVar9) {
        return;
      }
    }
    if (iVar8 < (int)puVar6[-7]) {
      puVar1 = (undefined4 *)(puVar6 + -8);
      do {
        puVar7 = (undefined4 *)(puVar1);
        puVar7[4] = *puVar7;
        puVar7[5] = puVar7[1];
        puVar7[6] = puVar7[2];
        puVar7[7] = puVar7[3];
        puVar1 = (undefined4 *)(puVar7 + -4);
      } while (iVar8 < (int)puVar7[-3]);
    }
    bVar9 = param_2 != puVar6;
    puVar6 = (undefined4 *)(puVar6 + 4);
    __n = __n + 0x10;
    *puVar7 = uVar2;
    puVar7[1] = uVar3;
    puVar7[2] = uVar4;
    puVar7[3] = uVar5;
  } while (bVar9);
  return;
}

