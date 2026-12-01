/* REVIEW(float-cast): pcode has 0 int->float and 2 float->int reinterpret casts; rewrote 0 and 1 */

int FUN_00020bb0(float *param_1,float *param_2,undefined4 param_3,undefined1 param_4)

{
  float *pfVar1;
  int iVar2;
  int extraout_r0;
  int extraout_r0_00;
  float fVar3;
  double dVar4;
  double dVar5;
  ulonglong uVar6;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float *local_78;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float fStack_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  undefined4 local_34;
  int local_30;
  undefined4 local_2c;
  uint local_28;
  int local_24;
  int local_20;
  char local_19;
  
  mod_01bd98_adapters_gpc_lua_debughooks_log_25ffc
            ((char *)("goto_nearby_obstacle(%f,%f)[%f,%f], enter(%f,%f)\n"),
             "goto_nearby_obstacle(%f,%f)[%f,%f], enter(%f,%f)\n",SUB84((double)*param_1,0),
             (int)((ulonglong)(double)*param_1 >> 0x20),(double)param_1[1],(double)param_1[2],
             (double)param_1[3],(double)*param_2,(double)param_2[1]);
  local_2c = 4;
  pfVar1 = (float *)((float *)FUN_001cf320());
  local_5c = *pfVar1;
  local_58 = pfVar1[1];
  fStack_54 = pfVar1[2];
  local_19 = '\0';
  local_20 = -1;
  local_24 = 0;
  do {
    if (3 < local_24) {
LAB_00020e14:
      if (local_19 != '\x01') {
        pfVar1 = (float *)((float *)FUN_001cf320());
        local_68 = *pfVar1;
        local_64 = pfVar1[1];
        local_60 = pfVar1[2];
        local_48 = local_5c - local_68;
        local_4c = local_58 - local_64;
        local_50 = atan2f(local_4c,local_48);
        fVar3 = FUN_0001faa0(local_50,local_60);
        fVar3 = FUN_0001fa44(fVar3);
        if (0.34906584 < fVar3) {
          mod_01bd98_adapters_gpc_lua_debughooks_log_25ffc
                    ((char *)("face to target, %d -> %d"),(int)(longlong)((local_60 * 180.0) / 3.1415927),
                     (int)(longlong)((local_50 * 180.0) / 3.1415927));
          FUN_001cef64((undefined4)(local_50));
          mod_01bd98_adapters_gpc_lua_debughooks_log_25ffc((char *)("face to target end"));
        }
      }
      if (local_19 == '\0') {
        iVar2 = -1;
      }
      else {
        iVar2 = 0;
      }
      return iVar2;
    }
    pfVar1 = (float *)((float *)FUN_001cf320());
    local_5c = *pfVar1;
    local_58 = pfVar1[1];
    fStack_54 = pfVar1[2];
    uVar6 = FUN_0002bda0();
    local_30 = (int)uVar6;
    local_34 = 0;
    local_38 = *param_1 - 0.0;
    local_3c = param_1[1] + 0.0;
    local_40 = param_1[2] + 0.0;
    local_44 = param_1[3] + 0.0;
    FUN_001cf44c();
    FUN_001cf79c((uint)(400));
    iVar2 = FUN_001e8ddc();
    if (iVar2 == 2) {
      FUN_00025654();
      local_20 = extraout_r0;
    }
    else {
      FUN_000259a4();
      local_20 = extraout_r0_00;
    }
    if (local_20 != 0) {
      mod_01bd98_adapters_gpc_lua_debughooks_log_25ffc((char *)("get nearby obstacle fail\n"));
      return local_20;
    }
    dVar5 = (double)local_5c;
    dVar4 = (double)local_58;
    iVar2 = FUN_0001fa84((int)(local_30));
    mod_01bd98_adapters_gpc_lua_debughooks_log_25ffc
              ((char *)("try[%d]:near obstacle (%f,%f), t=%d"),local_24,SUB84(dVar5,0),
               (int)(BITCAST(ulonglong, dVar5) >> 0x20),dVar4,iVar2);
    memset(&local_90,0,0x28);
    local_90 = *param_1;
    local_8c = param_1[1];
    local_88 = param_1[2];
    local_84 = param_1[3];
    local_80 = *param_2;
    local_7c = param_2[1];
    local_78 = (float *)(&local_5c);
    local_28 = 0x42;
    iVar2 = FUN_001e8ddc();
    if (iVar2 == 2) {
      local_28 = local_28 | 0x1000;
    }
    FUN_00025c2c();
    iVar2 = FUN_001d6804();
    if (iVar2 == 0x2be) {
      local_19 = '\x01';
      goto LAB_00020e14;
    }
    iVar2 = FUN_001d6804();
    if (iVar2 == 0x326) {
      local_19 = '\x01';
      goto LAB_00020e14;
    }
    local_24 = local_24 + 1;
  } while( true );
}

