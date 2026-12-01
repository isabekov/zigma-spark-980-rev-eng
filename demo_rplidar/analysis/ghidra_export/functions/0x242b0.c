
void FUN_000242b0(byte param_1,float *param_2)

{
  bool bVar1;
  char cVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  ulonglong uVar6;
  byte local_9;
  
  if (DAT_00474da1 == '\x01') {
    local_9 = 5;
    bVar1 = FUN_00023fb4((byte)(param_1),(byte)(*(byte *)(DAT_00474d84 + 10) | *(byte *)(DAT_00474d84 + 9)));
    if (((bVar1) || (bVar1 = FUN_00023fb4((byte)(param_1),(byte)(*(byte *)(DAT_00474d84 + 0xb))), bVar1)) ||
       ((DAT_00474d98 != 0 &&
        (((DAT_00474d9c != 0 && (uVar3 = FUN_00023cb4((int)(DAT_00474d98)), uVar3 < 0x259)) &&
         (uVar3 = FUN_00023cb4((int)(DAT_00474d9c)), uVar3 < 0x259)))))) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (bVar1) {
      local_9 = 4;
    }
    else {
      bVar1 = FUN_00023fb4((byte)(param_1),(byte)(*(byte *)(DAT_00474d84 + 8)));
      if (bVar1) {
        local_9 = 0;
      }
      else {
        bVar1 = FUN_00023fb4((byte)(param_1),(byte)(*(byte *)(DAT_00474d84 + 9)));
        if ((bVar1) || (bVar1 = FUN_00023fb4((byte)(param_1),(byte)(*(byte *)(DAT_00474d84 + 0xc))), bVar1)) {
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
        if (bVar1) {
          local_9 = 1;
          uVar6 = FUN_0002bda0();
          DAT_00474d98 = (int)uVar6;
        }
        else {
          bVar1 = FUN_00023fb4((byte)(param_1),(byte)(*(byte *)(DAT_00474d84 + 10)));
          if ((bVar1) || (bVar1 = FUN_00023fb4((byte)(param_1),(byte)(*(byte *)(DAT_00474d84 + 0xd))), bVar1)) {
            bVar1 = true;
          }
          else {
            bVar1 = false;
          }
          if (bVar1) {
            local_9 = 2;
            uVar6 = FUN_0002bda0();
            DAT_00474d9c = (int)uVar6;
          }
        }
      }
    }
    if (local_9 < 5) {
      mod_01bd98_adapters_gpc_lua_debughooks_log_25ffc
                ((char *)("beacon index:%d , [ x:%d,y:%d ]\n "),(uint)local_9,(int)(*param_2 * 1000.0),
                 (int)(param_2[1] * 1000.0));
      puVar4 = (undefined4 *)((undefined4 *)FUN_001cf320());
      uVar6 = FUN_0002bda0();
      FUN_001f6974((undefined4 *)(puVar4),(undefined4)((int)uVar6));
      FUN_000241dc((char)(local_9),(undefined4)(puVar4));
      iVar5 = FUN_001c8370();
      if (((iVar5 == 0xd) && (cVar2 = FUN_001f95f4(), cVar2 != '\0')) ||
         (iVar5 = FUN_001c8370(), iVar5 != 0xd)) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      if (bVar1) {
        FUN_00023f58((int)((int)(&DAT_00474c90 + (uint)local_9 * 0x30)),(float *)(param_2));
      }
    }
  }
  return;
}

