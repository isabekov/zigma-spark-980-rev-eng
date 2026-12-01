/* REVIEW(float-cast): pcode has 0 int->float and 1 float->int reinterpret casts; rewrote 0 and 0 */

void FUN_0001ff84(float *param_1)

{
  ulonglong uVar1;
  
  mod_01bd98_adapters_gpc_lua_debughooks_log_25ffc
            ((char *)("regions_clean_init(%f,%f)(%f,%f)"),"regions_clean_init(%f,%f)(%f,%f)",
             SUB84((double)*param_1,0),(int)((ulonglong)(double)*param_1 >> 0x20),(double)param_1[1]
             ,(double)param_1[2],(double)param_1[3]);
  DAT_00474c80 = *param_1;
  DAT_00474c84 = param_1[1];
  DAT_00474c88 = param_1[2];
  DAT_00474c8c = param_1[3];
  uVar1 = FUN_0002bda0();
  DAT_00474c7c = (int)uVar1;
  return;
}

