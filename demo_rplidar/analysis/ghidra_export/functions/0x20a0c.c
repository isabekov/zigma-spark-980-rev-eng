
char FUN_00020a0c(int param_1)

{
  char cVar1;
  bool bVar2;
  float *pfVar3;
  undefined4 uVar4;
  int iVar5;
  float fVar6;
  float local_28;
  float fStack_24;
  float fStack_20;
  char local_19;
  float local_18;
  float local_14;
  float *local_10;
  char local_9;
  
  local_10 = (float *)(*(float **)(param_1 + 0x20));
  pfVar3 = (float *)((float *)FUN_001cf320());
  local_28 = *pfVar3;
  fStack_24 = pfVar3[1];
  fStack_20 = pfVar3[2];
  local_14 = FUN_001fb9d0((float *)(&local_28),(float *)(BITCAST(float *, local_10[6])));
  local_18 = FUN_000a2ae0();
  local_18 = local_18 / 1000.0;
  uVar4 = FUN_001dbe88();
  local_19 = (char)uVar4;
  if (((local_14 < local_18) && ((iVar5 = FUN_001cf386(), iVar5 != 0 || (local_19 != '\0'))))
     || (cVar1 = FUN_001d496c(), cVar1 != '\0')) {
    local_9 = '\x01';
  }
  else {
    local_9 = '\0';
  }
  iVar5 = FUN_001e8ddc();
  if ((iVar5 == 1) && (local_19 != '\0')) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  if (bVar2) {
    mod_01bd98_adapters_gpc_lua_debughooks_log_25ffc((char *)("  term out region"));
    local_9 = '\x01';
  }
  if (local_9 == '\0') {
    iVar5 = FUN_001c8370();
    if ((iVar5 == 0xd) && (bVar2 = FUN_001f6d16(), bVar2)) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    if (bVar2) {
      mod_01bd98_adapters_gpc_lua_debughooks_log_25ffc((char *)("term_fd"));
      FUN_001d67d8((undefined4)(0x326));
      local_9 = '\x01';
    }
    else {
      if ((*(char *)(local_10 + 9) == '\x01') || (iVar5 = FUN_001cf386(), iVar5 == 0)) {
        bVar2 = false;
      }
      else {
        bVar2 = true;
      }
      if (bVar2) {
        fVar6 = local_10[8];
        local_10[8] = BITCAST(float, (BITCAST(int, fVar6) + 1));
        if ((BITCAST(uint, fVar6) < 0x15) || (iVar5 = FUN_000209c2((float *)(local_10)), iVar5 == 0)) {
          bVar2 = false;
        }
        else {
          bVar2 = true;
        }
        if (bVar2) {
          FUN_001d67d8((undefined4)(0x2be));
          mod_01bd98_adapters_gpc_lua_debughooks_log_25ffc((char *)("  term_near_obs max bump count"));
          local_9 = '\x01';
        }
      }
    }
  }
  else {
    mod_01bd98_adapters_gpc_lua_debughooks_log_25ffc((char *)("  term_near_obs near"));
    FUN_001d67d8((undefined4)(0x2be));
  }
  iVar5 = FUN_001cf386();
  *(bool *)(local_10 + 9) = iVar5 != 0;
  return local_9;
}

