
/* WARNING: Removing unreachable block (ram,0x000222ec) */

int FUN_00022208(int param_1,undefined4 *param_2,byte param_3,char *param_4)

{
  pthread_mutex_t *local_28;
  
  local_28 = (pthread_mutex_t *)(FUN_001eb01e((undefined4)(9),(int)(param_1)));
  if (((param_3 == 1) || ((int)local_28 < 0)) &&
     ((param_3 == 0 || ((pthread_mutex_t *)param_1 != local_28)))) {
    *param_4 = '\x01';
    FUN_001ead04((int)(param_1));
    local_28 = (pthread_mutex_t *)((pthread_mutex_t *)0xffffffff);
    FUN_00025c2c();
    if (*param_4 != '\0') {
      FUN_001cf3e2();
    }
    FUN_001ead32();
  }
  else {
    mod_01bd98_adapters_gpc_lua_debughooks_log_25ffc((char *)("already in room %d"),(int)local_28);
    *param_4 = '\0';
  }
  return (int)local_28;
}

