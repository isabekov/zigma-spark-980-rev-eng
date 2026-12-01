
undefined4 * FUN_000ae578(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  void *pvVar5;
  void *pvVar6;
  void *pvVar7;
  
  uVar2 = param_2[1];
  uVar3 = param_2[2];
  uVar4 = param_2[3];
  pvVar7 = (void *)((void *)param_1[5]);
  *param_1 = *param_2;
  param_1[1] = uVar2;
  param_1[2] = uVar3;
  param_1[3] = uVar4;
  param_1[4] = param_2[4];
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[5] = 0;
  param_1[5] = param_2[5];
  param_2[5] = 0;
  uVar2 = param_1[6];
  param_1[6] = param_2[6];
  param_2[6] = uVar2;
  uVar2 = param_1[7];
  param_1[7] = param_2[7];
  param_2[7] = uVar2;
  if (pvVar7 != (void *)0x0) {
    operator_delete(pvVar7);
  }
  pvVar7 = (void *)((void *)param_1[8]);
  param_1[10] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[8] = param_2[8];
  param_2[8] = 0;
  uVar2 = param_1[9];
  param_1[9] = param_2[9];
  param_2[9] = uVar2;
  uVar2 = param_1[10];
  param_1[10] = param_2[10];
  param_2[10] = uVar2;
  if (pvVar7 != (void *)0x0) {
    operator_delete(pvVar7);
  }
  pvVar7 = (void *)((void *)param_1[0xb]);
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  param_1[0xb] = param_2[0xb];
  param_2[0xb] = 0;
  uVar2 = param_1[0xc];
  param_1[0xc] = param_2[0xc];
  param_2[0xc] = uVar2;
  uVar2 = param_1[0xd];
  param_1[0xd] = param_2[0xd];
  param_2[0xd] = uVar2;
  if (pvVar7 != (void *)0x0) {
    operator_delete(pvVar7);
  }
  pvVar6 = (void *)((void *)param_1[0xe]);
  param_1[0x10] = 0;
  param_1[0xe] = 0;
  pvVar5 = (void *)((void *)param_1[0xf]);
  param_1[0xf] = 0;
  param_1[0xe] = param_2[0xe];
  param_2[0xe] = 0;
  uVar2 = param_1[0xf];
  param_1[0xf] = param_2[0xf];
  param_2[0xf] = uVar2;
  uVar2 = param_1[0x10];
  param_1[0x10] = param_2[0x10];
  param_2[0x10] = uVar2;
  pvVar7 = (void *)(pvVar6);
  while (pvVar7 != pvVar5) {
    puVar1 = (undefined4 *)((undefined4 *)((int)pvVar7 + 8));
    pvVar7 = (void *)((void *)((int)pvVar7 + 0x14));
    if ((void *)*puVar1 != (void *)0x0) {
      operator_delete((void *)*puVar1);
    }
  }
  if (pvVar6 != (void *)0x0) {
    operator_delete(pvVar6);
  }
  return (undefined4 *)(param_1);
}

