
void FUN_00024b40(void)

{
  byte local_9;
  
  for (local_9 = 0; local_9 < 5; local_9 = local_9 + 1) {
    mod_01bd98_adapters_gpc_lua_debughooks_log_25ffc((char *)("dock_list:%d: \n"),(uint)local_9);
    FUN_00024af4((int)((int)(&DAT_00474c90 + (uint)local_9 * 0x30)));
  }
  return;
}

