
void FUN_001c5a20(int *param_1,undefined4 param_2)

{
  uint *local_20;
  uint local_1c;
  
  local_20 = (uint *)((uint *)0x0);
  local_1c = 0;
  param_1[1] = *param_1;
  FUN_001c588c((int *)(param_1),(undefined4)(param_2),(undefined4 *)((undefined4 *)*param_1),(uint)(0x1c),(undefined4 *)(&local_20));
  local_20 = (uint *)((uint *)param_1[6]);
  local_1c = param_1[7];
  param_1[8] = (int)local_20;
  param_1[9] = local_1c;
  FUN_000377cc((uint *)((uint *)(param_1 + 6)),(uint *)(local_20),(uint)(local_1c),(uint)(0x1c),(byte)(0));
  *(undefined1 *)(param_1 + 0xe) = 0;
  *(undefined1 *)(param_1 + 0x11) = 0;
  param_1[0xc] = param_1[0xb];
  return;
}

