
void FUN_000ef0c8(void)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  
  uVar3 = FUN_0004badc((char *)("HOSLAM_SAVE_ADEBUG"),(uint)(1));
  bVar1 = FUN_0004be1c();
  bVar2 = FUN_000f2e7c();
  if ((uVar3 & bVar1 & (uint)bVar2) != 0) {
    DataMemoryBarrier(0x1b);
    if ((-1 < (int)((uint)DAT_004a5970 << 0x1f)) && (iVar4 = __cxa_guard_acquire(), iVar4 != 0)) {
      FUN_000ee2e4((undefined1 *)(&DAT_004a5b80));
      __cxa_guard_release(&DAT_004a5970);
      __aeabi_atexit(&DAT_004a5b80,0xedf79,&DAT_004687e8);
    }
    uVar3 = FUN_0004badc((char *)("HOSLAM_SAVE_ADEBUG"),(uint)(1));
    bVar1 = FUN_0004be1c();
    bVar2 = FUN_000f2e7c();
    puVar6 = (undefined1 *)((undefined1 *)0x0);
    if ((uVar3 & bVar1 & (uint)bVar2) != 0) {
      DataMemoryBarrier(0x1b);
      if (((int)((uint)DAT_004a5970 << 0x1f) < 0) || (iVar4 = __cxa_guard_acquire(), iVar4 == 0)) {
        puVar6 = (undefined1 *)(&DAT_004a5b80);
      }
      else {
        FUN_000ee2e4((undefined1 *)(&DAT_004a5b80));
        __cxa_guard_release(&DAT_004a5970);
        puVar6 = (undefined1 *)(&DAT_004a5b80);
        __aeabi_atexit(&DAT_004a5b80,0xedf79,&DAT_004687e8);
      }
    }
    puts("emergency send");
    iVar4 = pthread_mutex_lock((pthread_mutex_t *)(puVar6 + 0xe0));
    if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
      std____throw_system_error(iVar4);
    }
    puVar5 = (undefined1 *)(FUN_000f329c());
    (**(code **)(puVar5 + 0x8014))();
    pthread_mutex_unlock((pthread_mutex_t *)(puVar6 + 0xe0));
  }
  FUN_000f3fcc();
  return;
}

