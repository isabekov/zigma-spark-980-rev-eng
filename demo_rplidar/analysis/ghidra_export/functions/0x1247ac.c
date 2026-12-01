
uint FUN_001247ac(byte *param_1,undefined4 *param_2)

{
  uint uVar1;
  void *local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined1 *local_a4 [2];
  undefined1 auStack_9c [16];
  undefined1 *local_8c [2];
  undefined1 auStack_84 [16];
  undefined1 *local_74 [2];
  undefined1 auStack_6c [16];
  int local_5c [17];
  
  uVar1 = std____cxx11__string__rfind((char)param_2,0x2e);
  if ((uint)param_2[1] < uVar1) {
    uVar1 = param_2[1];
  }
  local_a4[0] = (undefined1 *)(auStack_9c);
  FUN_00101944((uint *)((uint *)local_a4),(undefined1 *)((undefined1 *)*param_2),(int)((int)((undefined1 *)*param_2 + uVar1)));
  FUN_00069ad0((uint *)((uint *)local_8c),(undefined4 *)(local_a4),(char *)(".ful"));
  FUN_0010f434((int)((int)param_1),(undefined4 *)(local_8c));
  if (local_8c[0] != auStack_84) {
    operator_delete(local_8c[0]);
  }
  local_5c[0] = 0;
  local_5c[1] = 0;
  local_5c[2] = 0;
  local_5c[3] = 0;
  local_5c[4] = 0;
  local_5c[5] = 0;
  local_5c[6] = 0;
  local_5c[7] = 0;
  local_5c[8] = 0;
  local_b0 = (void *)((void *)0x0);
  local_ac = 0;
  local_a8 = 0;
  FUN_00069ad0((uint *)((uint *)local_74),(undefined4 *)(local_a4),(char *)(".fsplit"));
  FUN_0014fc18((undefined4 *)(local_74),(undefined4 *)(local_5c),(int *)((int *)&local_b0));
  if (local_74[0] != auStack_6c) {
    operator_delete(local_74[0]);
  }
  uVar1 = FUN_00123fb4((byte *)(param_1),(int *)(local_5c),(int *)((int *)(param_1 + 0x148)),(int)(1));
  if (local_b0 != (void *)0x0) {
    operator_delete(local_b0);
  }
  FUN_0002aa44((undefined4 *)(local_5c));
  if (local_a4[0] != auStack_9c) {
    operator_delete(local_a4[0]);
  }
  return ~uVar1 >> 0x1f;
}

