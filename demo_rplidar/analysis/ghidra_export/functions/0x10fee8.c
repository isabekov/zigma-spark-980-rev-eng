
void FUN_0010fee8(int param_1,int *param_2)

{
  undefined1 *local_30 [2];
  undefined1 auStack_28 [20];
  
  local_30[0] = (undefined1 *)(auStack_28);
  FUN_00101944((uint *)((uint *)local_30),(undefined1 *)("set_constituency_clean_queue"),(int)(0x3da354));
  FUN_00104944((undefined4)(param_1),(undefined4 *)(local_30),(int *)(param_2));
  if (local_30[0] != auStack_28) {
    operator_delete(local_30[0]);
  }
  FUN_0010fb90((int)(param_1),(int *)(param_2));
  return;
}

