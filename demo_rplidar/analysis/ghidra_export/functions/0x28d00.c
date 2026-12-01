
undefined4
FUN_00028d00(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  
  iVar3 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048ea80);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar3);
  }
  DAT_0048e7a4 = param_5;
  DAT_0048e7a8 = 0xffffffff;
  DAT_0048e794 = param_1;
  DAT_0048e798 = param_2;
  DAT_0048e79c = param_3;
  DAT_0048e7a0 = param_4;
  FUN_00048dfc((int)(0x1f));
  do {
    FUN_0004be64((int)(0x32));
    cVar2 = FUN_00048e58((int)(0x20));
    uVar1 = DAT_0048e7a8;
  } while (cVar2 == '\0');
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048ea80);
  return uVar1;
}

