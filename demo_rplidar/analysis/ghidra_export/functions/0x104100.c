
undefined4 FUN_00104100(int param_1)

{
  int iVar1;
  float fVar2;
  void *local_54;
  undefined4 local_50;
  undefined4 local_4c;
  void *local_48;
  undefined4 local_44;
  undefined4 local_40;
  void *local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_14;
  
  local_54 = (void *)((void *)0x0);
  local_50 = 0;
  local_4c = 0;
  local_48 = (void *)((void *)0x0);
  local_44 = 0;
  local_40 = 0;
  local_3c = (void *)((void *)0x0);
  local_38 = 0;
  local_34 = 0;
  if (*(int *)(param_1 + 0xd8) != 0) {
    iVar1 = (**(code **)(param_1 + 0xdc))(param_1 + 0xd0,&local_54);
    if (iVar1 != 0) {
      fVar2 = FUN_00103ed8((undefined4)(param_1),(undefined4 *)(&local_54));
      *(int *)(param_1 + 0x174) = *(int *)(param_1 + 0x174) + 1;
      if (*(float *)(param_1 + 0x16c) < fVar2) {
        *(float *)(param_1 + 0x16c) = fVar2;
      }
      if (*(float *)(param_1 + 0x170) < local_14) {
        *(float *)(param_1 + 0x170) = local_14;
      }
    }
    if (local_3c != (void *)0x0) {
      operator_delete(local_3c);
    }
    if (local_48 != (void *)0x0) {
      operator_delete(local_48);
    }
  }
  if (local_54 != (void *)0x0) {
    operator_delete(local_54);
  }
  return 1;
}

