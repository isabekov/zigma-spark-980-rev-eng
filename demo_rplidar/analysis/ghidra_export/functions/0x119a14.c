
void FUN_00119a14(int param_1,undefined4 *param_2)

{
  float fVar1;
  undefined4 *local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined1 *local_ac [2];
  undefined1 auStack_a4 [16];
  undefined1 *local_94 [2];
  undefined1 auStack_8c [16];
  undefined1 *local_7c [2];
  undefined1 auStack_74 [16];
  int local_64 [18];
  
  local_64[0] = 0;
  local_64[1] = 0;
  local_64[2] = 0;
  local_64[3] = 0;
  local_64[4] = 0;
  local_64[5] = 0;
  local_64[6] = 0;
  local_64[7] = 0;
  local_64[8] = 0;
  local_c4 = (undefined4 *)((undefined4 *)0x0);
  local_c0 = 0;
  local_bc = 0;
  local_ac[0] = (undefined1 *)(auStack_a4);
  FUN_00101944((uint *)((uint *)local_ac),(undefined1 *)((undefined1 *)*param_2),(int)((int)((undefined1 *)*param_2 + param_2[1])));
  FUN_0014fc18((undefined4 *)(local_ac),(undefined4 *)(local_64),(int *)((int *)&local_c4));
  if (local_ac[0] != auStack_a4) {
    operator_delete(local_ac[0]);
  }
  local_b8 = *local_c4;
  local_b4 = local_c4[1];
  fVar1 = BITCAST(float, local_c4[3]);
  local_b0 = local_c4[2];
  *(undefined4 *)(param_1 + 0x1b0) = local_c4[4];
  *(undefined4 *)(param_1 + 0x1b4) = local_c4[5];
  local_94[0] = (undefined1 *)(auStack_8c);
  FUN_00101944((uint *)((uint *)local_94),(undefined1 *)(&DAT_003da000),(int)(0x3da006));
  FUN_0004ad6c((undefined4 *)(local_94));
  if (local_94[0] != auStack_8c) {
    operator_delete(local_94[0]);
  }
  FUN_00118c90((int)(param_1),(int *)(local_64),(undefined4 *)(&local_b8),(int)((int)fVar1));
  local_7c[0] = (undefined1 *)(auStack_74);
  FUN_00101944((uint *)((uint *)local_7c),(undefined1 *)(&DAT_003da008),(int)(0x3da00e));
  FUN_0004ad6c((undefined4 *)(local_7c));
  if (local_7c[0] != auStack_74) {
    operator_delete(local_7c[0]);
  }
  if (local_c4 != (undefined4 *)0x0) {
    operator_delete(local_c4);
  }
  FUN_0002aa44((undefined4 *)(local_64));
  return;
}

