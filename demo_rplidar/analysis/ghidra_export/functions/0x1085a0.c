
undefined4 FUN_001085a0(int param_1,int *param_2)

{
  undefined1 *local_30 [2];
  undefined1 auStack_28 [20];
  
  *(undefined4 *)(param_1 + 0x17c) = *(undefined4 *)(param_1 + 0x178);
  FUN_001084c8((int *)((int *)(param_1 + 0x178)),(int *)(param_2));
  local_30[0] = (undefined1 *)(auStack_28);
  FUN_00101944((uint *)((uint *)local_30),(undefined1 *)("set_selected_clean_rooms"),(int)(0x3da068));
  FUN_00104944((undefined4)(param_1),(undefined4 *)(local_30),(int *)((int *)(param_1 + 0x178)));
  if (local_30[0] != auStack_28) {
    operator_delete(local_30[0]);
  }
  return 0;
}

