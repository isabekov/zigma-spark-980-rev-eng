
void FUN_0001fbc8(char param_1)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  pthread_mutex_t *ppVar5;
  undefined4 uVar6;
  
  iVar4 = FUN_001c8370();
  if (iVar4 == 0xd) {
    iVar4 = FUN_001e86ac();
    if ((iVar4 == 0) || (ppVar5 = (pthread_mutex_t *)(FUN_001eb01e((undefined4)(8),(int)(0))), ppVar5 == (pthread_mutex_t *)0x0)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      FUN_001e8da0((undefined4)(2));
      *(undefined1 *)(DAT_00474c68 + 0x7f) = 1;
    }
    else {
      FUN_001e8da0((undefined4)(1));
      *(undefined1 *)(DAT_00474c68 + 0x7f) = 0;
    }
  }
  else if ((iVar4 == 0xc) || (iVar4 == 8)) {
    FUN_001e8da0((undefined4)(0));
  }
  else if (param_1 != '\x01') {
    bVar2 = FUN_001e8f68();
    ppVar5 = (pthread_mutex_t *)(FUN_001eb01e((undefined4)(8),(int)(0)));
    mod_01bd98_adapters_gpc_lua_debughooks_log_25ffc
              ((char *)("offline_has_rooms=%d, default_online=%d"),(uint)(ppVar5 != (pthread_mutex_t *)0x0),
               (uint)bVar2);
    iVar4 = FUN_001e86ac();
    if ((iVar4 == 0) || (ppVar5 == (pthread_mutex_t *)0x0)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      FUN_001e8da0((undefined4)(2));
    }
    else if (bVar2 == 0) {
      FUN_001e8da0((undefined4)(0));
    }
    else {
      FUN_001e8da0((undefined4)(1));
    }
    *(undefined4 *)(DAT_00474c68 + 0x1c) = 0xffffffff;
  }
  cVar3 = FUN_001e8df4();
  if (cVar3 != '\0') {
    uVar6 = FUN_001e8ddc();
    FUN_001eaffe((undefined4)(uVar6));
    FUN_001e8e0c();
  }
  iVar4 = FUN_001e8ddc();
  if (iVar4 == 0) {
    FUN_001dc7c4();
  }
  iVar4 = FUN_001e8ddc();
  if (iVar4 == 2) {
    FUN_001eb01e((undefined4)(2),(int)(0));
  }
  FUN_001eb01e((undefined4)(5),(int)(0));
  FUN_001eb01e((undefined4)(0x2c),(int)(0));
  return;
}

