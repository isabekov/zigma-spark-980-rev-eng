
/* WARNING: Removing unreachable block (ram,0x00063e24) */

void FUN_00063d90(undefined4 param_1,undefined4 *param_2,int param_3)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  
  DataMemoryBarrier(0x1b);
  uVar5 = DAT_0048e548 & 1;
  if (((DAT_0048e548 & 1) == 0) && (iVar3 = __cxa_guard_acquire(&DAT_0048e548), iVar3 != 0)) {
    (*(undefined1 *)&DAT_0048e54c) = 1;
    (*(int *)&DAT_0048e550) = 1;
    DAT_0048e54d = (undefined1)uVar5;
    DAT_0048e558 = DAT_0048e54d;
    DAT_0048e55c = uVar5;
    DAT_0048e560 = uVar5;
    DAT_0048e564 = uVar5;
    DAT_0048e568 = uVar5;
    DAT_0048e56c = uVar5;
    DAT_0048e570 = uVar5;
    DAT_0048e57c = uVar5;
    DAT_0048e584 = uVar5;
    DAT_0048e588 = uVar5;
    DAT_0048e58d = DAT_0048e54d;
    __cxa_guard_release(&DAT_0048e548);
    __aeabi_atexit(&DAT_0048e54c,FUN_000260b8 + 1,&DAT_004687e8);
  }
  if ((*(int *)&DAT_0048e550) == 4) {
    pcVar4 = (char *)(FUN_000298bc());
    FUN_0009bd90((char *)(pcVar4),(int)(8));
  }
  *param_2 = 0x411a;
  param_2[1] = param_3;
  cVar2 = FUN_000e0208();
  uVar1 = DAT_0048f50c;
  if (0x800 < param_3 + 8U || cVar2 == '\0') {
    return;
  }
  iVar3 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048f3f4);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar3);
  }
  FUN_000e0214((undefined4)(0),(undefined4)(0),(uint)(0x411a),(int)((int)param_2),(uint)(param_3 + 8U),(undefined4)(uVar1));
  DAT_004a58ec = DAT_004a58ec + 1;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048f3f4);
  return;
}

