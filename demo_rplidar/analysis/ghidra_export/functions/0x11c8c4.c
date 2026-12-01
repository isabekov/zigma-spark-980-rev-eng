
undefined4 FUN_0011c8c4(byte *param_1,undefined4 *param_2,float *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  float local_c0;
  float local_bc;
  float *local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined1 *local_ac [2];
  undefined1 auStack_a4 [16];
  undefined1 *local_94 [2];
  undefined1 auStack_8c [16];
  undefined1 *local_7c [2];
  undefined1 auStack_74 [16];
  int local_64 [18];
  
  uVar1 = std____cxx11__string__rfind((char)param_2,0x2e);
  if ((uint)param_2[1] < uVar1) {
    uVar1 = param_2[1];
  }
  local_ac[0] = (undefined1 *)(auStack_a4);
  FUN_00101944((uint *)((uint *)local_ac),(undefined1 *)((undefined1 *)*param_2),(int)((int)((undefined1 *)*param_2 + uVar1)));
  FUN_00069ad0((uint *)((uint *)local_94),(undefined4 *)(local_ac),(char *)(".dyn"));
  FUN_0011234c((int)((int)param_1),(undefined4 *)(local_94));
  if (local_94[0] != auStack_8c) {
    operator_delete(local_94[0]);
  }
  local_64[0] = 0;
  local_64[1] = 0;
  local_64[2] = 0;
  local_64[3] = 0;
  local_64[4] = 0;
  local_64[5] = 0;
  local_64[6] = 0;
  local_64[7] = 0;
  local_64[8] = 0;
  local_b8 = (float *)((float *)0x0);
  local_b4 = 0;
  local_b0 = 0;
  FUN_00069ad0((uint *)((uint *)local_7c),(undefined4 *)(local_ac),(char *)(".nex"));
  FUN_0014fc18((undefined4 *)(local_7c),(undefined4 *)(local_64),(int *)((int *)&local_b8));
  if (local_7c[0] != auStack_74) {
    operator_delete(local_7c[0]);
  }
  local_c0 = *local_b8;
  local_bc = local_b8[1];
  uVar2 = FUN_0011a414((byte *)(param_1),(int *)(local_64),(float *)(&local_c0),(float *)(param_3));
  if (local_b8 != (float *)0x0) {
    operator_delete(local_b8);
  }
  FUN_0002aa44((undefined4 *)(local_64));
  if (local_ac[0] != auStack_a4) {
    operator_delete(local_ac[0]);
  }
  return uVar2;
}

