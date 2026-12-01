
void FUN_00022898(void)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  pthread_mutex_t *va1;
  
  iVar4 = FUN_001e8ddc();
  if (iVar4 != 2) {
    bVar1 = FUN_001e8f80();
    bVar2 = FUN_001e8fb0();
    va1 = (pthread_mutex_t *)(FUN_001eb01e((undefined4)(3),(int)(0)));
    mod_01bd98_adapters_gpc_lua_debughooks_log_25ffc
              ((char *)("switch=%d, clean_tms=%d, switch_tms=%d\n"),(uint)bVar1,(int)va1,(int)(uint)bVar2);
    if ((bVar1 != 0) && ((pthread_mutex_t *)(uint)bVar2 <= va1)) {
      cVar3 = FUN_001eadee();
      if ((cVar3 != '\x01') && (FUN_001ead90((byte)(1)), *(char *)(DAT_00474c68 + 0x7e) != '\x01')) {
        FUN_001eb01e((undefined4)(0x2c),(int)(1));
      }
      FUN_001eb01e((undefined4)(0x10),(int)(0));
    }
  }
  return;
}

