
void FUN_00023d14(int param_1,short *param_2,int param_3,undefined1 param_4)

{
  ushort uVar1;
  ulonglong uVar2;
  uint local_c;
  
  if (*(ushort *)(param_1 + 0x2c) < 5) {
    uVar1 = *(ushort *)(param_1 + 0x2c);
    *(ushort *)(param_1 + 0x2c) = uVar1 + 1;
  }
  else {
    *(undefined2 *)(param_1 + 0x2c) = 0;
    uVar1 = *(ushort *)(param_1 + 0x2c);
    *(ushort *)(param_1 + 0x2c) = uVar1 + 1;
    *(undefined1 *)(param_1 + 0x28) = 1;
  }
  local_c = (uint)uVar1;
  if (*(char *)(param_1 + 0x28) == '\0') {
    *(undefined2 *)(param_1 + 0x2a) = *(undefined2 *)(param_1 + 0x2c);
  }
  else {
    *(undefined2 *)(param_1 + 0x2a) = 5;
  }
  *(undefined4 *)(local_c * 4 + param_1) = *(undefined4 *)param_2;
  uVar2 = FUN_0002bda0();
  *(int *)((local_c + 4) * 4 + param_1 + 4) = (int)uVar2;
  if (param_3 != 0) {
    *(undefined1 *)(local_c + param_3) = param_4;
  }
  mod_01bd98_adapters_gpc_lua_debughooks_log_25ffc
            ((char *)("idx:%d,[x:%d,y:%d,ts:%d]\n"),local_c,(int)*param_2,(int)param_2[1],
             *(int *)((local_c + 4) * 4 + param_1 + 4));
  return;
}

