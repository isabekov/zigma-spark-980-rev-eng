
undefined4 FUN_000ee120(byte *param_1)

{
  int iVar1;
  undefined1 *puVar2;
  ulonglong uVar3;
  
  prctl(0xf,"adb_msg_w",0,0,0);
  if (*param_1 == 0) {
    do {
      iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xe0));
      if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        std____throw_system_error(iVar1);
      }
      puVar2 = (undefined1 *)(FUN_000f329c());
      (**(code **)(puVar2 + 0x8014))();
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xe0));
      FUN_000f30cc();
      FUN_000f3958((int)(10));
      if (DAT_00468cc4 == -1 && DAT_00468cc0 == -1) {
        uVar3 = FUN_0004be44();
        uVar3 = __aeabi_uldivmod(uVar3,1000);
      }
      else {
        uVar3 = FUN_0004be44();
        __aeabi_uldivmod(uVar3,1000);
        uVar3 = CONCAT44(DAT_00468cc4,DAT_00468cc0);
      }
      DAT_00468cc4 = (int)(uVar3 >> 0x20);
      DAT_00468cc0 = (int)uVar3;
      FUN_000f30cc();
    } while (*param_1 == 0);
  }
  return 0;
}

