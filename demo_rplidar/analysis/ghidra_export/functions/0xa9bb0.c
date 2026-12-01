
undefined4 FUN_000a9bb0(float param_1,float param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  float fVar3;
  float local_38;
  float local_34 [2];
  int local_2c;
  void *local_28;
  undefined4 local_24;
  undefined4 local_20;
  void *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_28 = (void *)((void *)0x0);
  local_24 = 0;
  local_20 = 0;
  local_38 = param_2;
  local_34[0] = param_1;
  iVar1 = FUN_000a99a0((undefined4)(0),(int)(param_3),(int *)((int *)&local_28));
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  else {
    local_1c = (void *)((void *)0x0);
    local_18 = 0;
    local_14 = 0;
    local_2c = -1;
    FUN_000a98ec((undefined4 *)(&local_1c),(float *)(local_34),(float *)(&local_38));
    fVar3 = FUN_000a2ae0();
    uVar2 = FUN_001fb948(fVar3 / 2000.0,(int *)((int *)&local_1c),(int *)((int *)&local_28),(int *)(&local_2c));
    if (local_1c != (void *)0x0) {
      operator_delete(local_1c);
    }
  }
  if (local_28 != (void *)0x0) {
    operator_delete(local_28);
  }
  return uVar2;
}

