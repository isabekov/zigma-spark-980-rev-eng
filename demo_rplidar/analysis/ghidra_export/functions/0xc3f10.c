
void FUN_000c3f10(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  puVar3 = (undefined4 *)(*(undefined4 **)*param_1);
  puVar4 = (undefined4 *)(*(undefined4 **)param_1[1]);
  uVar1 = *puVar3;
  uVar2 = puVar3[1];
  uVar5 = puVar4[1];
  *puVar3 = *puVar4;
  puVar3[1] = uVar5;
  *puVar4 = uVar1;
  puVar4[1] = uVar2;
  uVar5 = puVar4[3];
  uVar1 = puVar3[2];
  uVar2 = puVar3[3];
  puVar3[2] = puVar4[2];
  puVar3[3] = uVar5;
  puVar4[2] = uVar1;
  puVar4[3] = uVar2;
  return;
}

