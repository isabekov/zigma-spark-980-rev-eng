/* REVIEW(float-cast): pcode has 0 int->float and 3 float->int reinterpret casts; rewrote 0 and 0 */

char FUN_00021560(float *param_1,float *param_2,char param_3,undefined1 *param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 extraout_r0;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  ulonglong uVar7;
  float local_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float local_78;
  float fStack_74;
  undefined4 local_6c;
  undefined4 uStack_68;
  undefined4 local_64;
  float local_60;
  float fStack_5c;
  char local_58;
  char local_57;
  float local_54;
  float local_50;
  undefined4 local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  char local_25;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  uint local_18;
  char local_12;
  char local_11;
  
  dVar6 = (double)param_1[2];
  dVar5 = (double)param_1[3];
  dVar4 = (double)*param_2;
  dVar3 = (double)param_2[1];
  mod_01bd98_adapters_gpc_lua_debughooks_log_25ffc
            ((char *)("goto_sub_region(%f,%f)[%f,%f], enter(%f,%f)"),
             "goto_sub_region(%f,%f)[%f,%f], enter(%f,%f)",SUB84((double)*param_1,0),
             (int)((ulonglong)(double)*param_1 >> 0x20),(double)param_1[1],dVar6,dVar5,dVar4,dVar3);
  local_40 = *param_1;
  local_3c = param_1[1];
  local_38 = param_1[2];
  local_34 = param_1[3];
  local_30 = *param_2;
  local_2c = param_2[1];
  local_1c = 1;
  local_48 = *param_2;
  local_44 = param_2[1];
  local_20 = FUN_001ea454((undefined4)(*param_1),(undefined4)(param_1[1]),(undefined4)(param_1[2]),(undefined4)(param_1[3]),(undefined4 *)(&local_48),(undefined4 *)(&local_44));
  local_11 = '\0';
  local_24 = 0x3d4ccccd;
  if (0.05 <= ABS(*param_1 - local_48)) {
    if (ABS((*param_1 + param_1[2]) - local_48) < 0.05) {
      local_48 = (*param_1 + param_1[2]) - 0.05;
      local_11 = '\x01';
    }
  }
  else {
    local_48 = *param_1 + 0.05;
    local_11 = '\x01';
  }
  if (0.05 <= ABS(param_1[1] - local_44)) {
    if (ABS((param_1[1] - param_1[3]) - local_44) < 0.05) {
      local_44 = (param_1[1] - param_1[3]) + 0.05;
      local_11 = '\x01';
    }
  }
  else {
    local_44 = param_1[1] - 0.05;
    local_11 = '\x01';
  }
  FUN_001ea560((int)((int)*param_1),(undefined4)(param_1[1]),(undefined4)(param_1[2]),(undefined4)(param_1[3]),(undefined4)(*param_2),(undefined4)(param_2[1]));
  local_12 = 0;
  if (local_20 == 0) {
    mod_01bd98_adapters_gpc_lua_debughooks_log_25ffc
              ((char *)(" try pp to (%f,%f)")," try pp to (%f,%f)",SUB84((double)local_48,0),
               (int)((ulonglong)(double)local_48 >> 0x20),(double)local_44,dVar6,dVar5,dVar4,dVar3);
    local_4c = 0;
    local_54 = local_48;
    local_50 = local_44;
    uVar1 = FUN_000209c2((float *)(&local_40));
    local_25 = (char)uVar1;
    memset(&local_88,0,0x34);
    local_88 = local_40;
    fStack_84 = local_3c;
    fStack_80 = local_38;
    fStack_7c = local_34;
    local_78 = local_30;
    fStack_74 = local_2c;
    puVar2 = (undefined4 *)((undefined4 *)FUN_001cf320());
    local_6c = *puVar2;
    uStack_68 = puVar2[1];
    uVar7 = FUN_0002bda0();
    local_64 = (undefined4)uVar7;
    local_60 = local_54;
    fStack_5c = local_50;
    local_58 = local_25;
    local_18 = 0;
    if (param_3 != '\0') {
      local_18 = 8;
    }
    if (local_11 != '\0') {
      local_18 = local_18 | 0x44;
    }
    local_18 = local_18 | 0x4200;
    FUN_00025c2c();
    local_12 = local_57;
    local_1c = extraout_r0;
    if ((local_25 != '\x01') && (local_57 != '\0')) {
      *param_4 = 1;
      FUN_001cf3e2();
    }
  }
  else {
    uVar1 = FUN_000209c2((float *)(&local_40));
    local_12 = (char)uVar1;
  }
  FUN_001caf2c();
  FUN_001ea5b4();
  return local_12;
}

