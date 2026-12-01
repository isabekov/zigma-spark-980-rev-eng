
void FUN_00024af4(int param_1)

{
  byte local_9;
  
  for (local_9 = 0; (ushort)local_9 < *(ushort *)(param_1 + 0x2a); local_9 = local_9 + 1) {
    mod_01bd98_adapters_gpc_lua_debughooks_log_25ffc
              ((char *)("%d - > [x:%d,y:%d] \n"),(uint)local_9,(int)*(short *)(param_1 + (uint)local_9 * 4),
               (int)*(short *)((uint)local_9 * 4 + param_1 + 2));
  }
  return;
}

