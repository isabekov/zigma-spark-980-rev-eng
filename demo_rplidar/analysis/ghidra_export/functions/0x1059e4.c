
/* WARNING: Removing unreachable block (ram,0x00105a46) */

void FUN_001059e4(int param_1,void *param_2)

{
  int iVar1;
  void *__src;
  int iVar2;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x39c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0xc);
  if (-1 < iVar1) {
    iVar2 = (*(int *)(param_1 + 0x78) - *(int *)(param_1 + 0x74) >> 3) * 0x781948b1;
    if (iVar1 <= iVar2) {
      if (iVar1 < iVar2) {
        __src = (void *)((void *)(iVar1 * 0x288 + *(int *)(param_1 + 0x74)));
      }
      else {
        __src = (void *)((void *)(param_1 + 0x98));
      }
      memcpy(param_2,__src,0x288);
      goto <EXTERNAL>_pthread_mutex_unlock;
    }
  }
  *(undefined4 *)((int)param_2 + 4) = 0;
<EXTERNAL>_pthread_mutex_unlock:
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x39c));
  return;
}

