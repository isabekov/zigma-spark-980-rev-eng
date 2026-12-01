/* REVIEW(float-cast): pcode has 0 int->float and 1 float->int reinterpret casts; rewrote 1 and 0 */

undefined4 FUN_000213c8(int param_1)

{
  bool bVar1;
  int iVar2;
  float *pfVar3;
  uint uVar4;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  ulonglong uVar8;
  float local_2c;
  float fStack_28;
  float local_24;
  undefined4 local_20;
  undefined4 local_1c;
  char local_15;
  float *local_14;
  
  local_14 = (float *)(*(float **)(param_1 + 0x20));
  if ((*(char *)(local_14 + 0xc) == '\x01') || (iVar2 = FUN_000209c2((float *)(local_14)), iVar2 == 0)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    mod_01bd98_adapters_gpc_lua_debughooks_log_25ffc((char *)("  term when in sub rect"));
    *(undefined1 *)((int)local_14 + 0x31) = 1;
    FUN_001d67d8((undefined4)(0x2be));
    uVar5 = 1;
  }
  else {
    pfVar3 = (float *)((float *)FUN_001cf320());
    local_2c = *pfVar3;
    fStack_28 = pfVar3[1];
    fVar6 = FUN_001fb9d0((float *)(&local_2c),(float *)(local_14 + 10));
    fVar7 = FUN_000a2ae0();
    local_15 = fVar6 < fVar7 / 1000.0;
    if (((*(char *)(local_14 + 0xc) == '\0') || (iVar2 = FUN_000209c2((float *)(local_14)), iVar2 == 0)) ||
       (local_15 == '\0')) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      mod_01bd98_adapters_gpc_lua_debughooks_log_25ffc((char *)("  term when in sub rect and near target"));
      *(undefined1 *)((int)local_14 + 0x31) = 1;
      FUN_001d67d8((undefined4)(0x2be));
      uVar5 = 1;
    }
    else {
      local_1c = 0x3f800000;
      local_20 = 300000;
      local_24 = FUN_001fb9d0((float *)(&local_2c),(float *)(local_14 + 7));
      if (1.0 <= local_24) {
        local_14[7] = local_2c;
        local_14[8] = fStack_28;
        uVar8 = FUN_0002bda0();
        local_14[9] = BITCAST(float, uVar8);
      }
      else {
        uVar4 = FUN_0001fa84((int)((int)local_14[9]));
        if (300000 < uVar4) {
          mod_01bd98_adapters_gpc_lua_debughooks_log_25ffc((char *)("  term with stuck"));
          FUN_001d67d8((undefined4)(0x2be));
          return 1;
        }
      }
      uVar5 = 0;
    }
  }
  return uVar5;
}

