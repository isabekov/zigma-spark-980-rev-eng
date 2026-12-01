/* REVIEW(float-cast): pcode has 0 int->float and 1 float->int reinterpret casts; rewrote 0 and 0 */

void FUN_000204ec(float *param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  pfVar1 = (float *)((float *)FUN_001cf320());
  fVar2 = *pfVar1;
  fVar4 = param_1[1];
  fVar3 = FUN_0001fa24((pfVar1[1] - param_1[1]) / param_1[3]);
  param_1[1] = fVar4 + fVar3 * param_1[3];
  fVar3 = *param_1;
  fVar2 = FUN_0001fa64((fVar2 - *param_1) / param_1[2]);
  *param_1 = fVar3 + fVar2 * param_1[2];
  mod_01bd98_adapters_gpc_lua_debughooks_log_25ffc
            ((char *)("curpose_in_rect:%f,%f,%f,%f"),"curpose_in_rect:%f,%f,%f,%f",SUB84((double)*param_1,0),
             (int)((ulonglong)(double)*param_1 >> 0x20),(double)param_1[1],(double)param_1[2],
             (double)param_1[3]);
  return;
}

