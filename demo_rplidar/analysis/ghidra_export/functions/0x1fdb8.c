/* REVIEW(float-cast): pcode has 0 int->float and 2 float->int reinterpret casts; rewrote 0 and 0 */

void FUN_0001fdb8(float *param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float local_14;
  
  FUN_001cf79c((uint)(400));
  pfVar1 = (float *)((float *)FUN_001cf320());
  fVar2 = *pfVar1;
  fVar4 = pfVar1[1];
  fVar3 = *param_1;
  fVar5 = param_1[1];
  mod_01bd98_adapters_gpc_lua_debughooks_log_25ffc
            ((char *)("curr_pos=(%f,%f)"),"curr_pos=(%f,%f)",SUB84((double)fVar2,0),
             (int)((ulonglong)(double)fVar2 >> 0x20),(double)fVar4);
  local_14 = param_1[2];
  if (fVar2 < *param_1) {
    local_14 = -param_1[2];
  }
  while ((fVar2 < *param_1 || (*param_1 + param_1[2] <= fVar2))) {
    *param_1 = *param_1 + local_14;
  }
  local_14 = param_1[3];
  if (fVar4 < param_1[1] - param_1[3]) {
    local_14 = -param_1[3];
  }
  while ((fVar4 < param_1[1] - param_1[3] || (param_1[1] <= fVar4))) {
    param_1[1] = param_1[1] + local_14;
  }
  mod_01bd98_adapters_gpc_lua_debughooks_log_25ffc
            ((char *)("first rect(%f,%f)->(%f,%f)"),"first rect(%f,%f)->(%f,%f)",SUB84((double)fVar3,0),
             (int)((ulonglong)(double)fVar3 >> 0x20),(double)fVar5,(double)*param_1,
             (double)param_1[1]);
  return;
}

