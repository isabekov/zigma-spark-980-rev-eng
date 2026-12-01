
char FUN_00021900(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00020904((float *)(*(float **)(param_1 + 0x20)));
  if ((char)uVar1 != '\0') {
    mod_01bd98_adapters_gpc_lua_debughooks_log_25ffc((char *)("  term when in rect"));
  }
  return (char)uVar1;
}

