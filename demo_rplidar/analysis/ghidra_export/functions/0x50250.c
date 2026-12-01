
void FUN_00050250(int *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = param_1[7];
  iVar3 = param_1[8];
  iVar2 = iVar4;
  while (iVar2 != iVar3) {
    puVar1 = (undefined4 *)((undefined4 *)(iVar2 + 4));
    iVar2 = iVar2 + 0x10;
    if ((void *)*puVar1 != (void *)0x0) {
      operator_delete((void *)*puVar1);
    }
  }
  param_1[8] = iVar4;
  if (param_2 != *param_1) {
    *param_1 = param_2;
    param_1[5] = param_1[4];
    param_1[2] = param_1[1];
  }
  param_1[0xb] = param_1[10];
  param_1[0xe] = param_1[0xd];
  return;
}

