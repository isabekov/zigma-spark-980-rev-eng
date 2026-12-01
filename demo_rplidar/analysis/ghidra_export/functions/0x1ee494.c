
void FUN_001ee494(int *param_1,uint param_2,char param_3)

{
  uint *puVar1;
  int iVar2;
  uint local_30;
  int *local_2c;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  undefined4 *local_14;
  
  local_18 = (param_1[9] - param_1[5] >> 2) + 1;
  local_1c = param_2 + local_18;
  local_30 = param_2;
  local_2c = (int *)(param_1);
  if ((uint)(local_1c * 2) < (uint)param_1[1]) {
    if (param_3 == '\0') {
      iVar2 = 0;
    }
    else {
      iVar2 = param_2 << 2;
    }
    local_14 = (undefined4 *)((undefined4 *)(iVar2 + ((uint)(param_1[1] - local_1c) >> 1) * 4 + *param_1));
    if (local_14 < (undefined4 *)param_1[5]) {
      FUN_001eea40((undefined4)(param_1[5]),(undefined4)(param_1[9] + 4),(undefined4)(local_14));
    }
    else {
      FUN_001eea70((undefined4)(param_1[5]),(undefined4)(param_1[9] + 4),(undefined4)(local_14 + local_18));
    }
  }
  else {
    iVar2 = param_1[1];
    puVar1 = (uint *)(FUN_001dcbf2((uint *)((uint *)(param_1 + 1)),(uint *)(&local_30)));
    local_20 = *puVar1 + iVar2 + 2;
    local_24 = FUN_001ed984((undefined4)(local_2c),(undefined4)(local_20));
    if (param_3 == '\0') {
      iVar2 = 0;
    }
    else {
      iVar2 = local_30 << 2;
    }
    local_14 = (undefined4 *)((undefined4 *)(iVar2 + ((uint)(local_20 - local_1c) >> 1) * 4 + local_24));
    FUN_001eea40((undefined4)(local_2c[5]),(undefined4)(local_2c[9] + 4),(undefined4)(local_14));
    FUN_001ecffc((undefined4)(local_2c),(undefined4)(*local_2c),(undefined4)(local_2c[1]));
    *local_2c = local_24;
    local_2c[1] = local_20;
  }
  FUN_001ed9cc((int)((int)(local_2c + 2)),(undefined4 *)(local_14));
  FUN_001ed9cc((int)((int)(local_2c + 6)),(undefined4 *)(local_14 + local_18 + 0x3fffffff));
  return;
}

