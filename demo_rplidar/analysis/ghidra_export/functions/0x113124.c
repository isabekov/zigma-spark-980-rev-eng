
undefined4 FUN_00113124(char *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint in_fpscr;
  float fVar3;
  undefined4 local_d4;
  void *local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  int *local_c4 [2];
  code *local_bc;
  undefined1 *local_b8;
  undefined1 *local_b4 [2];
  undefined1 auStack_ac [16];
  undefined1 *local_9c [2];
  undefined1 auStack_94 [16];
  undefined1 *local_84 [2];
  undefined1 auStack_7c [16];
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  float local_40;
  float local_3c;
  int local_38;
  int local_34;
  
  uVar2 = std____cxx11__string__rfind((char)param_2,0x2e);
  if ((uint)param_2[1] < uVar2) {
    uVar2 = param_2[1];
  }
  local_b4[0] = (undefined1 *)(auStack_ac);
  FUN_00101944((uint *)((uint *)local_b4),(undefined1 *)((undefined1 *)*param_2),(int)((int)((undefined1 *)*param_2 + uVar2)));
  FUN_00069ad0((uint *)((uint *)local_9c),(undefined4 *)(local_b4),(char *)(".dyn"));
  FUN_0011234c((int)((int)param_1),(undefined4 *)(local_9c));
  if (local_9c[0] != auStack_94) {
    operator_delete(local_9c[0]);
  }
  local_6c = 0;
  local_68 = 0;
  local_64 = 0;
  local_60 = 0;
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  local_50 = 0;
  local_4c = 0;
  local_d0 = (void *)((void *)0x0);
  local_cc = 0;
  local_c8 = 0;
  FUN_00069ad0((uint *)((uint *)local_84),(undefined4 *)(local_b4),(char *)(".dseg"));
  FUN_0014fc18((undefined4 *)(local_84),(undefined4 *)(&local_6c),(int *)((int *)&local_d0));
  if (local_84[0] != auStack_7c) {
    operator_delete(local_84[0]);
  }
  local_d4 = 0;
  local_bc = (undefined1 *)((code *)0x0);
  fVar3 = BITCAST(float, VCVT_S32_TO_F32(local_34 + -1,(byte)(in_fpscr >> 0x16) & 3));
  local_c4[0] = (int *)(operator_new(0x14));
  local_c4[0][4] = (int)(fVar3 - local_3c);
  local_c4[0][1] = local_38;
  local_c4[0][2] = local_34;
  local_c4[0][3] = (int)local_40;
  *local_c4[0] = (int)&local_d4;
  local_b8 = (undefined1 *)(&LAB_00100d24_1);
  local_bc = (undefined1 *)(FUN_001013c4 + 1);
  FUN_0010c3e8((char *)(param_1),(int)((int)local_c4));
  if (local_bc != (code *)0x0) {
    (*local_bc)(local_c4,local_c4,3);
  }
  uVar1 = local_d4;
  if (local_d0 != (void *)0x0) {
    operator_delete(local_d0);
  }
  FUN_0002aa44((undefined4 *)(&local_6c));
  if (local_b4[0] != auStack_ac) {
    operator_delete(local_b4[0]);
  }
  return uVar1;
}

