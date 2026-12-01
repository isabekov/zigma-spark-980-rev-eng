
undefined4 FUN_000227a4(void)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 uVar3;
  float afStack_1c [2];
  undefined1 local_11;
  int local_10;
  char local_9;
  
  FUN_001dc7c4();
  local_9 = '\0';
  local_11 = 0;
  local_10 = 0;
  do {
    if (local_9 != '\0') {
LAB_00022836:
      FUN_00021ca0();
      *(undefined1 *)((int)(*(undefined4 **)&DAT_00474c68) + 0x35) = local_11;
      if (local_9 == '\0') {
        uVar3 = 0x12;
      }
      else {
        uVar3 = 0xe;
      }
      *(*(undefined4 **)&DAT_00474c68) = uVar3;
      return 1;
    }
    local_11 = 0;
    iVar2 = local_10 + 1;
    if (8 < local_10) {
      local_10 = iVar2;
      mod_01bd98_adapters_gpc_lua_debughooks_log_25ffc((char *)("dynamic goto fail, c=%d"),iVar2);
      goto LAB_00022836;
    }
    local_10 = iVar2;
    puVar1 = (undefined1 *)(FUN_001cf320());
    iVar2 = FUN_001cf138((undefined4)(puVar1),(undefined4)(afStack_1c));
    if (iVar2 == 0) goto LAB_00022836;
    local_9 = FUN_000226d8((float *)(afStack_1c),(undefined1 *)(&local_11));
    if (local_9 != '\x01') {
      FUN_001eaf96((undefined4)(0),(undefined4 *)(afStack_1c));
    }
  } while( true );
}

