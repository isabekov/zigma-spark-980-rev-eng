
undefined4 FUN_000212fc(void)

{
  int va0;
  
  FUN_00025a3c();
  mod_01bd98_adapters_gpc_lua_debughooks_log_25ffc((char *)("hoslam_region_cleaning robot_result=%d"),va0);
  if (va0 == 0) {
    *(*(undefined4 **)&DAT_00474c68) = 7;
  }
  else {
    *(*(undefined4 **)&DAT_00474c68) = 0;
  }
  return 1;
}

