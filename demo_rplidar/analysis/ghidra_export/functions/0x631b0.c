
undefined4 * FUN_000631b0(undefined4 *param_1,int *param_2)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  size_t sVar5;
  int iVar6;
  
  iVar3 = param_2[1];
  iVar2 = *param_2;
  *param_1 = 0;
  param_1[1] = 0;
  uVar4 = iVar3 - iVar2;
  param_1[2] = 0;
  if (uVar4 == 0) {
    pvVar1 = (void *)((void *)0x0);
  }
  else {
    pvVar1 = (void *)(operator_new(uVar4));
  }
  *param_1 = pvVar1;
  param_1[2] = uVar4 + (int)pvVar1;
  param_1[1] = pvVar1;
  sVar5 = param_2[1] - *param_2;
  if (sVar5 != 0) {
    pvVar1 = (void *)(memmove(pvVar1,(void *)*param_2,sVar5));
  }
  iVar2 = param_2[3];
  param_1[1] = (int)pvVar1 + sVar5;
  iVar3 = param_2[4];
  param_1[3] = 0;
  param_1[4] = 0;
  uVar4 = iVar3 - iVar2;
  param_1[5] = 0;
  if (uVar4 == 0) {
    pvVar1 = (void *)((void *)0x0);
  }
  else {
    pvVar1 = (void *)(operator_new(uVar4));
  }
  param_1[3] = pvVar1;
  param_1[5] = uVar4 + (int)pvVar1;
  param_1[4] = pvVar1;
  sVar5 = param_2[4] - param_2[3];
  if (sVar5 != 0) {
    pvVar1 = (void *)(memmove(pvVar1,(void *)param_2[3],sVar5));
  }
  iVar2 = param_2[6];
  param_1[4] = (int)pvVar1 + sVar5;
  iVar3 = param_2[7];
  param_1[6] = 0;
  param_1[7] = 0;
  uVar4 = iVar3 - iVar2;
  param_1[8] = 0;
  if (uVar4 == 0) {
    pvVar1 = (void *)((void *)0x0);
  }
  else {
    pvVar1 = (void *)(operator_new(uVar4));
  }
  param_1[6] = pvVar1;
  param_1[8] = uVar4 + (int)pvVar1;
  param_1[7] = pvVar1;
  sVar5 = param_2[7] - param_2[6];
  if (sVar5 != 0) {
    pvVar1 = (void *)(memmove(pvVar1,(void *)param_2[6],sVar5));
  }
  iVar2 = param_2[9];
  iVar3 = param_2[10];
  param_1[7] = (int)pvVar1 + sVar5;
  param_1[9] = iVar2;
  param_1[10] = iVar3;
  iVar2 = param_2[0xc];
  iVar6 = param_2[0xf];
  iVar3 = param_2[0x10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = iVar2;
  iVar2 = param_2[0xe];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = iVar2;
  param_1[0xf] = iVar6;
  param_1[0x10] = iVar3;
  return (undefined4 *)(param_1);
}

