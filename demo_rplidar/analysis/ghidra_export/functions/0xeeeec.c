
void adebug_helper_log_eeeec(char *fmt,...)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  undefined4 in_r1;
  undefined4 in_r2;
  undefined4 in_r3;
  undefined1 *puVar5;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_c = in_r1;
  uStack_8 = in_r2;
  uStack_4 = in_r3;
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
    puVar5 = (undefined1 *)((undefined1 *)0x0);
    if ((uVar3 & bVar1 & (uint)bVar2) != 0) {
      DataMemoryBarrier(0x1b);
      if (((int)((uint)DAT_004a5970 << 0x1f) < 0) || (iVar4 = __cxa_guard_acquire(), iVar4 == 0)) {
        puVar5 = (undefined1 *)(&DAT_004a5b80);
      }
      else {
        FUN_000ee2e4((undefined1 *)(&DAT_004a5b80));
        __cxa_guard_release(&DAT_004a5970);
        puVar5 = (undefined1 *)(&DAT_004a5b80);
        __aeabi_atexit(&DAT_004a5b80,0xedf79,&DAT_004687e8);
      }
    }
    iVar4 = pthread_mutex_lock((pthread_mutex_t *)(puVar5 + 0xa8));
    if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
      std____throw_system_error(iVar4);
    }
    vsnprintf(&DAT_004a5978,0x200,fmt,&uStack_c);
    FUN_000f30b4();
    pthread_mutex_unlock((pthread_mutex_t *)(puVar5 + 0xa8));
  }
  return;
}

