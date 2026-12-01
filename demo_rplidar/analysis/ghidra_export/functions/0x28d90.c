
undefined1 FUN_00028d90(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined1 uVar2;
  char cVar3;
  int iVar4;
  
  iVar4 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048ea50);
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar4);
  }
  DAT_0048e82c = 0;
  DAT_0048e81c = param_1;
  DAT_0048e820 = param_2;
  FUN_00048dfc((int)(0x13));
  do {
    FUN_0004be64((int)(0x32));
    cVar3 = FUN_00048e58((int)(0x14));
    uVar2 = DAT_0048e82c;
    uVar1 = DAT_0048e828;
  } while (cVar3 == '\0');
  *param_3 = DAT_0048e824;
  param_3[1] = uVar1;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048ea50);
  return uVar2;
}

