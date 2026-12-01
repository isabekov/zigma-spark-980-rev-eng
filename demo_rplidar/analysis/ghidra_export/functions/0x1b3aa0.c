
void FUN_001b3aa0(int *param_1,uint *param_2,uint *param_3,undefined4 *param_4)

{
  undefined4 local_48;
  undefined4 uStack_44;
  void *local_40 [2];
  void *local_38;
  
  if ((uint)((int)param_3 - (int)param_2) >> 2 != 0) {
    FUN_001b3798((int *)(param_1),(uint *)(param_2),(uint *)(param_3),(undefined4 *)(param_4));
    return;
  }
  if (param_1[6] == 0) {
    local_48 = 0;
    uStack_44 = 0;
    FUN_001a8fa8((undefined4 *)(local_40),(undefined4 *)(&local_48),(undefined4 *)((undefined4 *)&DAT_003e1be8));
    FUN_001a9068((int *)(param_1),(int *)((int *)local_40));
  }
  else {
    FUN_001a46d0((int)((int)param_1),(undefined4 *)(local_40));
    FUN_001a8fa8((undefined4 *)(local_40),(undefined4 *)((undefined4 *)(*param_1 + (int)local_40[0] * 8)),
                 (undefined4 *)((undefined4 *)&DAT_003e1be8));
    FUN_001a9068((int *)(param_1),(int *)((int *)local_40));
  }
  operator_delete(local_40[0]);
  operator_delete(local_38);
  return;
}

