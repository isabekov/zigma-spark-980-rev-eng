
undefined4 * CommVSLAM_vf28(undefined4 *param_1,int param_2)

{
  int iVar1;
  void *__dest;
  int iVar2;
  uint uVar3;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_2 + 0x1008));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  iVar1 = *(int *)(param_2 + 0xffc);
  iVar2 = *(int *)(param_2 + 0x1000);
  *param_1 = 0;
  param_1[1] = 0;
  uVar3 = iVar2 - iVar1;
  param_1[2] = 0;
  __dest = (void *)((void *)0x0);
  if ((int)uVar3 >> 2 != 0) {
    if (0x3fffffff < (uint)((int)uVar3 >> 2)) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_alloc();
    }
    __dest = (void *)(operator_new(uVar3));
  }
  *param_1 = __dest;
  param_1[2] = uVar3 + (int)__dest;
  param_1[1] = __dest;
  uVar3 = *(int *)(param_2 + 0x1000) - (int)*(void **)(param_2 + 0xffc);
  if (uVar3 >> 2 != 0) {
    __dest = (void *)(memmove(__dest,*(void **)(param_2 + 0xffc),uVar3));
  }
  param_1[1] = (int)__dest + uVar3;
  pthread_mutex_unlock((pthread_mutex_t *)(param_2 + 0x1008));
  return (undefined4 *)(param_1);
}

