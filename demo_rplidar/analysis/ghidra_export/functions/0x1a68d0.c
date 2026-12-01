
undefined4 FUN_001a68d0(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  void *local_38;
  undefined4 local_34;
  undefined4 local_30;
  void *local_2c [4];
  
  iVar1 = *param_1;
  local_38 = (void *)((void *)0x0);
  local_34 = 0;
  local_30 = 0;
  if (*(code **)(iVar1 + 0xc) == FUN_001a4414 + 1) {
    iVar2 = param_1[1];
  }
  else {
    iVar2 = (**(code **)(iVar1 + 0xc))();
    iVar1 = *param_1;
  }
  iVar1 = (**(code **)(iVar1 + 0x18))(param_1,&local_38,1);
  if (iVar1 == 1) {
    FUN_001a59e0((undefined4 *)(local_2c),(int *)((int *)&local_38));
    uVar3 = FUN_001a6720((int)(iVar2),(int *)((int *)local_2c));
    if (local_2c[0] != (void *)0x0) {
      operator_delete(local_2c[0]);
    }
  }
  else {
    uVar3 = 0;
  }
  if (local_38 != (void *)0x0) {
    operator_delete(local_38);
  }
  return uVar3;
}

