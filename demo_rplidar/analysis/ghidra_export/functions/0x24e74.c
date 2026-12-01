
undefined4 FUN_00024e74(void)

{
  bool bVar1;
  byte extraout_r0;
  char cVar2;
  int iVar3;
  char *va0;
  int iVar4;
  uint in_fpscr;
  float local_7c;
  float fStack_78;
  undefined4 local_74;
  float local_70;
  float local_6c;
  undefined4 local_68;
  float local_64;
  float local_60;
  undefined4 local_5c;
  undefined1 auStack_58 [8];
  short asStack_50 [21];
  ushort local_26;
  uint local_20;
  int local_1c;
  int local_18;
  byte local_14;
  byte local_13;
  char local_12;
  byte local_11;
  
  local_13 = 0;
  local_64 = 0.0;
  local_60 = 0.0;
  local_5c = 0;
  local_11 = 0;
  FUN_00023eec((int)((int)asStack_50));
  bVar1 = FUN_00024734((int)((int)asStack_50),(int)((int)auStack_58));
  if (bVar1) {
    mod_01bd98_adapters_gpc_lua_debughooks_log_25ffc((char *)("pose list:\n"));
    FUN_00024af4((int)((int)asStack_50));
    for (local_12 = '\0';
        ((int)local_12 < (int)(uint)local_26 &&
        (iVar4 = (int)local_12, iVar3 = FUN_001f9cc0(), iVar4 < iVar3));
        local_12 = local_12 + '\x01') {
      mod_01bd98_adapters_gpc_lua_debughooks_log_25ffc((char *)("dock:attempt [%d]\r\n"),(int)local_12);
      FUN_001d67d8((undefined4)(0));
      if ((local_12 == '\0') && (iVar3 = FUN_001f99a4(), iVar3 != 0)) {
        local_14 = 1;
      }
      else {
        local_14 = 0;
      }
      if (local_14 == 0) {
        local_70 = BITCAST(float, VCVT_S32_TO_F32((int)asStack_50[local_12 * 2],
                                              (byte)(in_fpscr >> 0x16) & 3));
        local_70 = local_70 / 1000.0;
        local_6c = BITCAST(float, VCVT_S32_TO_F32((int)asStack_50[local_12 * 2 + 1],
                                              (byte)(in_fpscr >> 0x16) & 3));
        local_6c = local_6c / 1000.0;
      }
      else {
        FUN_001f99bc((undefined4 *)(&local_70));
      }
      FUN_0002400c((undefined1)(auStack_58[local_12]),(undefined4 *)(&local_70));
      local_7c = local_70;
      fStack_78 = local_6c;
      local_74 = local_68;
      if (local_14 == 0) {
        FUN_001cf420((char)('\0'));
        FUN_001cf58c((undefined4)(0x37),(undefined4)((int)local_12));
      }
      else {
        FUN_001cf420((char)('\x01'));
        FUN_001cf58c((undefined4)(0x35),(undefined4)(0));
      }
      FUN_00025f60((undefined4)(&local_7c),(undefined4)(&local_70),(int)((uint)local_14));
      if (extraout_r0 == 0) {
        va0 = (char *)("failed ");
      }
      else {
        va0 = (char *)("success ");
      }
      local_13 = extraout_r0;
      mod_01bd98_adapters_gpc_lua_debughooks_log_25ffc((char *)("dock discover : %s\r\n"),va0);
      if (local_14 == 0) {
        FUN_001cf58c((undefined4)(0x38),(undefined4)(((uint)local_26 - (int)local_12) + -1));
      }
      else {
        FUN_001cf58c((undefined4)(0x36),(undefined4)((uint)(local_13 == 0)));
      }
      cVar2 = FUN_001cfe38();
      if (cVar2 == '\x01') {
        if (local_13 != 0) {
          FUN_001cff44((undefined1)(0x36),(undefined4)(0));
          mod_01bd98_adapters_gpc_lua_debughooks_log_25ffc((char *)("robot_dock...\n"));
          local_1c = FUN_001f9d04();
          if (local_1c == 0) {
            return 1;
          }
          local_11 = local_13 | local_11;
          local_64 = local_7c;
          local_60 = fStack_78;
          local_5c = local_74;
        }
      }
      else {
        FUN_001cff44((undefined1)(0x36),(undefined4)(0));
        mod_01bd98_adapters_gpc_lua_debughooks_log_25ffc((char *)("robot_dock...\n"));
        local_18 = FUN_001f9d04();
        if (local_18 == 0) {
          return 1;
        }
      }
    }
    cVar2 = FUN_001cfe38();
    if (cVar2 == '\x01') {
      if (local_11 == 0) {
        FUN_00024df0();
        FUN_001cf5b4((undefined4)(0x1b));
      }
      else {
        local_20 = 1;
        mod_01bd98_adapters_gpc_lua_debughooks_log_25ffc((char *)("anfy 14b\r\n"));
        FUN_001cff44((undefined1)(0x35),(undefined4)(0));
        bVar1 = FUN_00024ce8((float *)(&local_64));
        local_20 = (uint)bVar1;
        if (local_20 == 0) {
          mod_01bd98_adapters_gpc_lua_debughooks_log_25ffc((char *)("anfy 15b\r\n"));
          FUN_001cff44((undefined1)(0x39),(undefined4)(0x13));
        }
        else {
          FUN_001cf58c((undefined4)(0x28),(undefined4)(1));
        }
        FUN_001cf5b4((undefined4)(0x1c));
      }
      return 1;
    }
  }
  return 0;
}

