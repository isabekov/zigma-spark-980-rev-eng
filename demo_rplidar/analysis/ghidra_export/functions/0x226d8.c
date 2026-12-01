/* REVIEW(float-cast): pcode has 0 int->float and 1 float->int reinterpret casts; rewrote 0 and 0 */

bool FUN_000226d8(float *param_1,undefined1 *param_2)

{
  pthread_mutex_t *ppVar1;
  
  ppVar1 = (pthread_mutex_t *)(FUN_001eb01e((undefined4)(0x2b),(int)(0)));
  if (ppVar1 == (pthread_mutex_t *)0x0) {
    *param_2 = 1;
    FUN_001eaf5e();
    mod_01bd98_adapters_gpc_lua_debughooks_log_25ffc
              ((char *)(" dynamic, try pp to (%f,%f)")," dynamic, try pp to (%f,%f)",SUB84((double)*param_1,0)
               ,(int)((ulonglong)(double)*param_1 >> 0x20),(double)param_1[1]);
    FUN_00025c2c();
    FUN_001cf3e2();
    FUN_001eaf80();
  }
  else {
    mod_01bd98_adapters_gpc_lua_debughooks_log_25ffc((char *)("already outside region"));
    *param_2 = 0;
  }
  return ppVar1 != (pthread_mutex_t *)0x0;
}

