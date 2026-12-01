
undefined4 FUN_00024bdc(int param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  byte local_d;
  int local_c;
  
  iVar2 = FUN_001c8370();
  FUN_001cfece();
  local_c = 1;
  local_d = 1;
  if (param_1 == 0) {
    mod_01bd98_adapters_gpc_lua_debughooks_log_25ffc((char *)("dock from clean state\r\n"));
    if ((iVar2 == 9) || (iVar2 == 0xe)) {
      uVar3 = FUN_000246bc();
      if (((uVar3 ^ 1) & 0xff) != 0) {
        local_d = 0;
      }
    }
    else {
      uVar3 = FUN_00024704();
      if (((uVar3 ^ 1) & 0xff) != 0) {
        local_d = 0;
      }
    }
  }
  if ((param_1 == 0) || (iVar2 = FUN_00024704(), iVar2 != 0)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
    if (param_1 == 0) {
      uVar4 = 1;
    }
    else {
      uVar4 = 3;
    }
    FUN_001c87b0((undefined4)(uVar4));
  }
  if (local_d != 0) {
    FUN_001c8420((uint)(0xd));
    mod_01bd98_adapters_gpc_lua_debughooks_log_25ffc((char *)("dock enter state:%d \r\n"),param_1);
    FUN_00024bcc();
    local_c = FUN_00025180();
    mod_01bd98_adapters_gpc_lua_debughooks_log_25ffc((char *)("dock() ret:%d \n"),local_c);
  }
  if (local_c == 1) {
    mod_01bd98_adapters_gpc_lua_debughooks_log_25ffc((char *)("ret :%d , is_dock:%d \n"),1,(uint)local_d);
    FUN_00024df0();
  }
  return 0;
}

