/* REVIEW(float-cast): pcode has 0 int->float and 1 float->int reinterpret casts; rewrote 0 and 0 */

undefined4 FUN_00022a28(byte param_1)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  pthread_mutex_t *ppVar4;
  int iVar5;
  int va0;
  int va3;
  int va5;
  int va0_00;
  uint uVar6;
  byte local_49;
  float local_44;
  float local_40;
  float local_3c;
  int local_38;
  undefined4 local_34;
  byte local_2f;
  char local_2e;
  char local_2d;
  int local_2c;
  byte local_26;
  char local_25;
  undefined4 local_24;
  
  local_24 = 1;
  local_2c = FUN_001c8370();
  local_25 = '\0';
  ppVar4 = (pthread_mutex_t *)(FUN_001eb01e((undefined4)(0),(int)(0)));
  local_2d = ppVar4 != (pthread_mutex_t *)0x0;
  ppVar4 = (pthread_mutex_t *)(FUN_001eb01e((undefined4)(1),(int)(0)));
  local_2e = ppVar4 != (pthread_mutex_t *)0x0;
  iVar5 = FUN_001e86e0();
  if ((iVar5 == 4) || (((local_2c == 9 && (local_2d != '\0')) && (local_2e != '\0')))) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  local_49 = param_1;
  if (bVar1) {
    local_49 = 0;
  }
  iVar5 = FUN_001c9c90();
  if (iVar5 != 0) {
    FUN_001cf5b4((undefined4)(0xd));
    FUN_001cf20c();
    return 5;
  }
  if (local_2c == 8) {
    FUN_001e87f8();
    FUN_001eb01e((undefined4)(0x22),(int)(1));
    (*(undefined4 *)&DAT_00474c6c) = 0;
    *(*(int **)&DAT_00474c68) = 9;
    return local_24;
  }
  if (local_2c == 0xd) {
    FUN_001eb01e((undefined4)(0x22),(int)(1));
    *(*(int **)&DAT_00474c68) = 10;
    return local_24;
  }
  ppVar4 = (pthread_mutex_t *)(FUN_001eb01e((undefined4)(0x3a),(int)(0)));
  local_2f = ppVar4 != (pthread_mutex_t *)0x0;
  va0 = FUN_001e86e0();
  bVar2 = FUN_001e837c();
  va3 = FUN_001e8398();
  iVar5 = local_2c;
  va5 = FUN_001e83b4();
  mod_01bd98_adapters_gpc_lua_debughooks_log_25ffc
            ((char *)("if goto: %d,%d,%d,%d,%d,%d,%d\n"),va0,(uint)local_49,(uint)bVar2,va3,iVar5,va5,
             (uint)local_2f);
  iVar5 = FUN_001e86e0();
  if (((iVar5 != 3) && (local_49 != 0)) &&
     ((cVar3 = FUN_001e837c(), cVar3 != '\0' &&
      (iVar5 = FUN_001e8398(), iVar5 == local_2c)))) {
    iVar5 = FUN_001e83b4();
    iVar5 = FUN_000229fc((int)(iVar5));
    if ((iVar5 != 0) && (local_2f != 0)) {
      bVar1 = true;
      goto LAB_00022ba0;
    }
  }
  bVar1 = false;
LAB_00022ba0:
  if (bVar1) {
    FUN_001e86fc((undefined4 *)(&local_44));
    FUN_001cf420((char)('\0'));
    mod_01bd98_adapters_gpc_lua_debughooks_log_25ffc
              ((char *)("relocation: goto %f,%f\n"),"relocation: goto %f,%f\n",SUB84((double)local_44,0),
               (int)((ulonglong)(double)local_44 >> 0x20),(double)local_40);
    local_34 = 0x4244;
    FUN_00025c2c();
    local_38 = va0_00;
    mod_01bd98_adapters_gpc_lua_debughooks_log_25ffc((char *)("  result=%d\n"),va0_00);
    FUN_001cf420((char)('\x01'));
    if (local_38 == 0) {
      mod_01bd98_adapters_gpc_lua_debughooks_log_25ffc
                ((char *)("relocation: turn to %d\n"),(int)(longlong)((local_3c * 180.0) / 3.1415927));
      FUN_001cef64((undefined4)(local_3c));
      FUN_001e8720();
      FUN_001cb4b0((char)('\0'));
      FUN_001cf030();
    }
    else {
      mod_01bd98_adapters_gpc_lua_debughooks_log_25ffc((char *)("relocation goto breakpoint failed\n"));
      if (local_2c == 0xc) {
        FUN_001cf5b4((undefined4)(0x16));
        mod_01bd98_adapters_gpc_lua_debughooks_log_25ffc((char *)("relocation goto clean rects failed\n"));
        *(*(int **)&DAT_00474c68) = 0;
        local_25 = '\x01';
      }
      else {
        *(*(int **)&DAT_00474c68) = 9;
      }
    }
  }
  else {
    if ((((local_49 == 1) && (uVar6 = FUN_000229fc((int)(*(*(int **)&DAT_00474c68))), ((uVar6 ^ 1) & 0xff) == 0)) &&
        (iVar5 = FUN_001c8388(), iVar5 == 0x1a)) &&
       (iVar5 = FUN_001c83a0(), iVar5 == local_2c)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      if ((local_2c == 0xc) || (local_2c == 0xb)) {
        local_26 = 0;
        iVar5 = FUN_001e86e0();
        if (iVar5 == 2) {
          local_26 = 1;
          if (local_2c == 0xc) {
            *(*(int **)&DAT_00474c68) = 3;
          }
          else if (local_2c == 0xb) {
            ppVar4 = (pthread_mutex_t *)(FUN_001eb01e((undefined4)(0x17),(int)(0)));
            if (ppVar4 == (pthread_mutex_t *)0x0) {
              *(*(int **)&DAT_00474c68) = 9;
            }
            else {
              local_26 = 0;
            }
          }
          if (local_26 != 0) {
            local_24 = 3;
            *(undefined1 *)((*(int **)&DAT_00474c68) + 0x1f) = 1;
          }
          (*(int **)&DAT_00474c68)[0x1d] = 0;
          (*(int **)&DAT_00474c68)[0x21] = 1;
        }
        mod_01bd98_adapters_gpc_lua_debughooks_log_25ffc((char *)("_result=%d\n"),(uint)local_26);
        if (local_26 != 1) {
          *(*(int **)&DAT_00474c68) = 9;
          (*(int **)&DAT_00474c68)[0x1d] = 0x6c;
          local_25 = '\x01';
        }
      }
      else {
        *(*(int **)&DAT_00474c68) = 9;
      }
      (*(undefined4 *)&DAT_00474c70) = 0;
      FUN_001eaeb6();
    }
    else {
      mod_01bd98_adapters_gpc_lua_debughooks_log_25ffc((char *)("clean %d resume\n"),local_2c);
      iVar5 = FUN_001e8ddc();
      if ((iVar5 == 1) || (iVar5 = FUN_001e8ddc(), iVar5 == 2)) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      if (bVar1) {
        FUN_001cf030();
      }
    }
  }
  FUN_001e87f8();
  if ((local_25 == '\x01') || (uVar6 = FUN_000229fc((int)(*(*(int **)&DAT_00474c68))), ((uVar6 ^ 1) & 0xff) == 0)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    *(*(int **)&DAT_00474c68) = 9;
  }
  if (*(*(int **)&DAT_00474c68) != 9) {
    FUN_001eb01e((undefined4)(0x22),(int)(1));
  }
  return local_24;
}

