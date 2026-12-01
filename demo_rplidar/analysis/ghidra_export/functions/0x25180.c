
undefined4 FUN_00025180(void)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  int local_c;
  
  cVar1 = FUN_001f6d84();
  if (cVar1 == '\0') {
    FUN_001cff44((undefined1)(0x48),(undefined4)(0));
    local_c = 3;
    FUN_001f5a24();
    FUN_001f57f4();
    FUN_001d6824();
    bVar2 = FUN_001f9568();
    if ((bVar2 != 0) || (DAT_00474da2 != 0)) {
      mod_01bd98_adapters_gpc_lua_debughooks_log_25ffc
                ((char *)("docking state, again=%d, wf=%d\n"),(uint)bVar2,(uint)DAT_00474da2);
      DAT_00474da2 = 0;
      local_c = FUN_001f9d04();
      if (local_c == 0) {
        return 0;
      }
    }
    uVar3 = FUN_00024704();
    if (((uVar3 ^ 1) & 0xff) != 0) {
      mod_01bd98_adapters_gpc_lua_debughooks_log_25ffc((char *)("dock_search_dock\n"));
      FUN_001cf58c((undefined4)(0x3a),(undefined4)(0));
      iVar4 = FUN_001f9d04();
      if (iVar4 == 0) {
        return 0;
      }
    }
    do {
      if (local_c == 0) {
        return 0;
      }
      iVar4 = FUN_00024e74();
      if (iVar4 != 0) {
        FUN_001cff44((undefined1)(0x39),(undefined4)(0xd));
        return 0;
      }
      FUN_00024b40();
      FUN_001f5a24();
      FUN_001cf420((char)('\0'));
      FUN_001cf58c((undefined4)(0x39),(undefined4)(0));
      cVar1 = FUN_001cf488();
      FUN_001cf58c((undefined4)(0x3a),(undefined4)((uint)(cVar1 == '\0')));
      if (cVar1 != '\x01') {
        return 1;
      }
      FUN_001cff44((undefined1)(0x36),(undefined4)(0));
      mod_01bd98_adapters_gpc_lua_debughooks_log_25ffc((char *)("robot_dock...\n"));
      local_c = FUN_001f9d04();
    } while (local_c != 0);
    FUN_001cff44((undefined1)(0x39),(undefined4)(0xd));
  }
  else {
    FUN_001f9544();
    DAT_00474da2 = 0;
  }
  return 0;
}

