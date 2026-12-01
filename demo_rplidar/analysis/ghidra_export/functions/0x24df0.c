
uint FUN_00024df0(void)

{
  char cVar1;
  bool bVar2;
  float afStack_18 [2];
  undefined4 local_10;
  uint local_c;
  
  cVar1 = FUN_001f6d84();
  if (cVar1 == '\0') {
    mod_01bd98_adapters_gpc_lua_debughooks_log_25ffc((char *)("anfy 14\r\n"));
    FUN_001cff44((undefined1)(0x61),(undefined4)(0));
    local_c = 1;
    FUN_001f9888();
    FUN_001f9898((undefined4 *)(afStack_18));
    bVar2 = FUN_00024ce8((float *)(afStack_18));
    local_c = (uint)bVar2;
    FUN_001cef64((undefined4)(local_10));
    if (local_c == 0) {
      mod_01bd98_adapters_gpc_lua_debughooks_log_25ffc((char *)("anfy 15\r\n"));
      FUN_001cff44((undefined1)(0x39),(undefined4)(0x13));
    }
    else {
      FUN_001cf58c((undefined4)(0x28),(undefined4)(1));
    }
  }
  else {
    local_c = 0;
  }
  return local_c;
}

