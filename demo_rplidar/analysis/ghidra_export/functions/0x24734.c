
bool FUN_00024734(int param_1,int param_2)

{
  int iVar1;
  float local_44;
  float local_40;
  int local_38;
  short local_34;
  short local_32;
  float local_30;
  undefined4 local_2c;
  byte local_26;
  byte local_25;
  int local_24;
  uint local_20;
  char local_19;
  
  local_19 = 0;
  local_2c = 0;
  local_20 = 0;
  local_24 = 0;
  local_30 = BITCAST(float, FUN_00023cf4());
  iVar1 = FUN_001f99a4();
  if (iVar1 != 0) {
    mod_01bd98_adapters_gpc_lua_debughooks_log_25ffc((char *)("dock start from dock\r\n"));
    FUN_001f99bc((undefined4 *)(&local_44));
    local_34 = (short)(int)(local_44 * 1000.0);
    local_32 = (short)(int)(local_40 * 1000.0);
    mod_01bd98_adapters_gpc_lua_debughooks_log_25ffc((char *)("[ x:%d,y:%d ]\n"),(int)local_34,(int)local_32);
    FUN_00023e64((int)(param_1),(short *)(&local_34),(int)(param_2),(undefined1)(1));
  }
  mod_01bd98_adapters_gpc_lua_debughooks_log_25ffc((char *)("dock info sum\r\n"));
  local_19 = '\0';
  while ((local_19 < '\x05' && (*(ushort *)(param_1 + 0x2a) < 5))) {
    if (*(short *)(&DAT_00474cba + local_19 * 0x30) != 0) {
      if (local_19 == '\0') {
        local_25 = 0;
        while (((ushort)local_25 < *(ushort *)(&DAT_00474cba + local_19 * 0x30) &&
               (*(ushort *)(param_1 + 0x2a) < 5))) {
          FUN_00023e64((int)(param_1),(short *)((short *)(&DAT_00474c90 + (local_19 * 0xc + (uint)local_25) * 4)),
                       (int)(param_2),(undefined1)(2));
          local_24 = local_24 + 1;
          local_25 = local_25 + 1;
        }
      }
      else {
        if (local_30 < 0.0) {
          local_38 = 0xffff;
          mod_01bd98_adapters_gpc_lua_debughooks_log_25ffc((char *)("compare %d \r\n"),0xffff);
        }
        else {
          local_38 = -0xffff;
          mod_01bd98_adapters_gpc_lua_debughooks_log_25ffc((char *)("compare y plus %d \r\n"),-0xffff);
        }
        local_2c = 0;
        local_20 = 0;
        for (local_26 = 0; (ushort)local_26 < *(ushort *)(&DAT_00474cba + local_19 * 0x30);
            local_26 = local_26 + 1) {
          mod_01bd98_adapters_gpc_lua_debughooks_log_25ffc
                    ((char *)("i=%d [%d %d] %d \r\n"),(uint)local_26,
                     (int)*(short *)(&DAT_00474c90 + (local_19 * 0xc + (uint)local_26) * 4),
                     (int)*(short *)(&DAT_00474c92 + (local_19 * 0xc + (uint)local_26) * 4),
                     *(int *)(&DAT_00474c94 + (local_19 * 0xc + (uint)local_26 + 4) * 4));
          if (local_30 < 0.0) {
            if (*(short *)(&DAT_00474c92 + (local_19 * 0xc + (uint)local_26) * 4) < local_38) {
              local_20 = (uint)local_26;
              local_38 = (int)*(short *)(&DAT_00474c92 + (local_19 * 0xc + (uint)local_26) * 4);
            }
          }
          else if (local_38 < *(short *)(&DAT_00474c92 + (local_19 * 0xc + (uint)local_26) * 4)) {
            local_20 = (uint)local_26;
            local_38 = (int)*(short *)(&DAT_00474c92 + (local_19 * 0xc + (uint)local_26) * 4);
          }
        }
        if (local_24 == 0) {
          FUN_00023d14((int)(param_1),(short *)((short *)(&DAT_00474c90 + (local_19 * 0xc + local_20) * 4)),(int)(param_2),(undefined1)(3))
          ;
        }
        else {
          FUN_00023e64((int)(param_1),(short *)((short *)(&DAT_00474c90 + (local_19 * 0xc + local_20) * 4)),(int)(param_2),(undefined1)(3))
          ;
        }
        local_24 = local_24 + 1;
      }
    }
    local_19 = local_19 + '\x01';
  }
  return *(short *)(param_1 + 0x2a) != 0;
}

