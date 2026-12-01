
void FUN_00023e64(int param_1,short *param_2,int param_3,undefined1 param_4)

{
  bool bVar1;
  uint local_c;
  
  local_c = 0;
  while( true ) {
    if (*(ushort *)(param_1 + 0x2a) <= local_c) {
      FUN_00023d14((int)(param_1),(short *)(param_2),(int)(param_3),(undefined1)(param_4));
      return;
    }
    bVar1 = FUN_00023de0((short *)((short *)(local_c * 4 + param_1)),(short *)(param_2));
    if (bVar1) break;
    local_c = local_c + 1;
  }
  mod_01bd98_adapters_gpc_lua_debughooks_log_25ffc
            ((char *)("old [%d,%d]new[%d,%d] similar\r\n"),(int)*(short *)(param_1 + local_c * 4),
             (int)*(short *)(local_c * 4 + param_1 + 2),(int)*param_2,(int)param_2[1]);
  return;
}

