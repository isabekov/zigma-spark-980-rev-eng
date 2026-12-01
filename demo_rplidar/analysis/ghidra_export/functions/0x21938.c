/* REVIEW(float-cast): pcode has 0 int->float and 2 float->int reinterpret casts; rewrote 0 and 0 */

char FUN_00021938(float *param_1,float *param_2)

{
  int iVar1;
  int extraout_r0;
  undefined4 uVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  uint local_24;
  undefined4 local_20;
  char local_1a;
  char local_19;
  int local_18;
  undefined4 local_14;
  char local_d;
  int local_c;
  
  dVar6 = (double)param_1[2];
  dVar5 = (double)param_1[3];
  dVar4 = (double)*param_2;
  dVar3 = (double)param_2[1];
  mod_01bd98_adapters_gpc_lua_debughooks_log_25ffc
            ((char *)("goto_defined_rect(%f,%f)[%f,%f], enter(%f,%f)"),
             "goto_defined_rect(%f,%f)[%f,%f], enter(%f,%f)",SUB84((double)*param_1,0),
             (int)((ulonglong)(double)*param_1 >> 0x20),(double)param_1[1],dVar6,dVar5,dVar4,dVar3);
  local_14 = 0x3d4ccccd;
  local_34 = *param_1 + 0.05;
  local_30 = param_1[1] - 0.05;
  local_2c = param_1[2] - 0.1;
  local_28 = param_1[3] - 0.1;
  iVar1 = FUN_00020904((float *)(&local_34));
  if (iVar1 == 0) {
    local_18 = 1;
    local_3c = *param_2;
    local_38 = param_2[1];
    local_c = 0;
    local_19 = '\0';
    local_1a = '\0';
    do {
      local_d = '\0';
      local_20 = 0x3d4ccccd;
      if (0.05 <= ABS(*param_1 - local_3c)) {
        if (ABS((*param_1 + param_1[2]) - local_3c) < 0.05) {
          local_3c = (*param_1 + param_1[2]) - 0.05;
          local_d = '\x01';
        }
      }
      else {
        local_3c = *param_1 + 0.05;
        local_d = '\x01';
      }
      if (0.05 <= ABS(param_1[1] - local_38)) {
        if (ABS((param_1[1] - param_1[3]) - local_38) < 0.05) {
          local_38 = (param_1[1] - param_1[3]) + 0.05;
          local_d = '\x01';
        }
      }
      else {
        local_38 = param_1[1] - 0.05;
        local_d = '\x01';
      }
      mod_01bd98_adapters_gpc_lua_debughooks_log_25ffc
                ((char *)(" try pp to (%f,%f)")," try pp to (%f,%f)",SUB84((double)local_3c,0),
                 (int)((ulonglong)(double)local_3c >> 0x20),(double)local_38,dVar6,dVar5,dVar4,dVar3
                );
      if (local_d == '\0') {
        local_24 = 0;
      }
      else {
        local_24 = 4;
      }
      local_24 = local_24 | 0x16220;
      FUN_00025c2c();
      local_18 = extraout_r0;
      uVar2 = FUN_00020904((float *)(param_1));
      local_19 = (char)uVar2;
      if ((local_19 != '\x01') && (local_18 == 0x73)) {
        mod_01bd98_adapters_gpc_lua_debughooks_log_25ffc((char *)(" no path, exit"));
        break;
      }
      iVar1 = local_c + 1;
      if ((local_c < 3) && (local_19 != '\x01')) {
        local_1a = '\x01';
      }
      else {
        local_1a = '\0';
      }
      local_c = iVar1;
      if (local_1a != '\0') {
        FUN_001cf320();
        FUN_00025970();
      }
    } while (local_1a != '\0');
  }
  else {
    mod_01bd98_adapters_gpc_lua_debughooks_log_25ffc((char *)("  pose in rect"));
    local_19 = '\x01';
  }
  return local_19;
}

