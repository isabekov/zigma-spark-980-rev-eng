
/* WARNING: Removing unreachable block (ram,0x0006e8da) */
/* WARNING: Removing unreachable block (ram,0x0006e8e4) */

void FUN_0006e6c4(int param_1)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  float fVar6;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  int local_44;
  undefined4 auStack_40 [5];
  void *local_2c;
  int local_28;
  
  local_54 = 0x4009;
  local_50 = 0xc;
  DataMemoryBarrier(0x1b);
  uVar5 = DAT_0048e548 & 1;
  if (((DAT_0048e548 & 1) == 0) && (iVar3 = __cxa_guard_acquire(&DAT_0048e548), iVar3 != 0)) {
    (*(undefined1 *)&DAT_0048e54c) = 1;
    DAT_0048e550 = 1;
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
  local_4c = DAT_0048e550;
  DataMemoryBarrier(0x1b);
  uVar5 = DAT_0048e548 & 1;
  if (((DAT_0048e548 & 1) == 0) && (iVar3 = __cxa_guard_acquire(&DAT_0048e548), iVar3 != 0)) {
    (*(undefined1 *)&DAT_0048e54c) = 1;
    DAT_0048e550 = 1;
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
  if (DAT_0048e584 == 0) {
    local_48 = *(undefined4 *)(param_1 + 0x2014);
  }
  else {
    if (*(int *)(param_1 + 0xe54) == 0) {
      if ((*(int *)(param_1 + 0xe58) != 0) && (*(char *)(param_1 + 0x1f70) != '\0'))
      goto LAB_0006e7ea;
LAB_0006e720:
      fVar6 = *(float *)(param_1 + 0x1f6c);
    }
    else {
      if (*(char *)(param_1 + 0x1f70) == '\0') goto LAB_0006e720;
LAB_0006e7ea:
      cVar2 = FUN_001c97b8();
      if (cVar2 == '\0') {
        fVar6 = *(float *)(param_1 + 0x1f6c);
      }
      else {
        fVar6 = *(float *)(param_1 + 0xe60);
        if (*(float *)(param_1 + 0xe60) <= *(float *)(param_1 + 0x1f6c)) {
          fVar6 = *(float *)(param_1 + 0x1f6c);
        }
        *(float *)(param_1 + 0x1f6c) = fVar6;
      }
    }
    iVar3 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x1df4));
    if (iVar3 != 0) goto LAB_0006e92a;
    *(float *)(param_1 + 0x2014) = fVar6;
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x1df4));
    local_48 = *(undefined4 *)(param_1 + 0x2014);
  }
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_00481718 << 0x1f)) &&
     (iVar3 = __cxa_guard_acquire(&DAT_00481718), iVar3 != 0)) {
    FUN_00108914((undefined1 *)((undefined1 *)&DAT_00481720));
    __cxa_guard_release(&DAT_00481718);
    __aeabi_atexit(&DAT_00481720,FUN_00108af8 + 1,&DAT_004687e8);
  }
  iVar3 = FUN_00103e00((int)((int)&DAT_00481720));
  if (iVar3 == 0) {
    puVar4 = (undefined1 *)(FUN_00030b88());
    FUN_000af640((undefined4 *)(auStack_40),(int)((int)puVar4));
    iVar3 = (local_28 - (int)local_2c >> 2) * -0x2b1da461;
    if (local_2c != (void *)0x0) {
      operator_delete(local_2c);
    }
  }
  local_44 = iVar3;
  cVar2 = FUN_000e0208();
  uVar1 = DAT_0048f50c;
  if (cVar2 != '\0') {
    iVar3 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048f3f4);
    if (iVar3 != 0) {
LAB_0006e92a:
                    /* WARNING: Subroutine does not return */
      std____throw_system_error(iVar3);
    }
    FUN_000e0214((undefined4)(0),(undefined4)(0),(uint)(0x4009),(int)((int)&local_54),(uint)(0x14),(undefined4)(uVar1));
    DAT_004a58ec = DAT_004a58ec + 1;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048f3f4);
  }
  return;
}

