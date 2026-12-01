
void FUN_0003ef78(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar6 = 0;
  iVar1 = *(int *)(param_1[1] + 4);
  iVar2 = *(int *)(param_1[1] + 8);
  puVar3 = (undefined8 *)(*(undefined8 **)*param_1);
  uVar4 = uVar6;
  if (iVar1 == iVar2) {
    uVar4 = 0x3ff0000000000000;
  }
  uVar5 = uVar6;
  if (iVar1 + 1 == iVar2) {
    uVar5 = 0x3ff0000000000000;
  }
  *puVar3 = uVar4;
  uVar4 = 0x3ff0000000000000;
  if (iVar1 + 2 != iVar2) {
    uVar4 = uVar6;
  }
  puVar3[1] = uVar5;
  puVar3[2] = uVar4;
  return;
}

