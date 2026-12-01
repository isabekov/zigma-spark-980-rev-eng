
/* WARNING: Removing unreachable block (ram,0x0005f40a) */

void CommVSLAM_vf27(int param_1,undefined4 *param_2)

{
  int iVar1;
  size_t __n;
  uint uVar2;
  void *__dest;
  size_t __n_00;
  void *__src;
  void *pvVar3;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x1008));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  if (param_2 == (undefined4 *)(param_1 + 0xffc)) goto <EXTERNAL>_pthread_mutex_unlock;
  __src = (void *)((void *)*param_2);
  iVar1 = param_2[1];
  __dest = (void *)(*(void **)(param_1 + 0xffc));
  __n_00 = iVar1 - (int)__src;
  uVar2 = (int)__n_00 >> 2;
  if ((uint)(*(int *)(param_1 + 0x1004) - (int)__dest >> 2) < uVar2) {
    pvVar3 = (void *)((void *)0x0);
    if (uVar2 != 0) {
      if (0x3fffffff < uVar2) {
                    /* WARNING: Subroutine does not return */
        std____throw_bad_alloc();
      }
      pvVar3 = (void *)(operator_new(__n_00));
      __dest = (void *)(*(void **)(param_1 + 0xffc));
      if (uVar2 != 0) {
        memcpy(pvVar3,__src,__n_00);
      }
    }
    if (__dest != (void *)0x0) {
      operator_delete(__dest);
    }
    iVar1 = __n_00 + (int)pvVar3;
    *(void **)(param_1 + 0xffc) = (void *)(pvVar3);
    *(int *)(param_1 + 0x1004) = iVar1;
  }
  else {
    pvVar3 = (void *)(*(void **)(param_1 + 0x1000));
    __n = (int)pvVar3 - (int)__dest;
    if ((uint)((int)__n >> 2) < uVar2) {
      if ((int)__n >> 2 != 0) {
        memmove(__dest,__src,__n);
        __dest = (void *)(*(void **)(param_1 + 0xffc));
        pvVar3 = (void *)(*(void **)(param_1 + 0x1000));
        __src = (void *)((void *)*param_2);
        iVar1 = param_2[1];
        __n = (int)pvVar3 - (int)__dest;
      }
      uVar2 = iVar1 - (int)(__n + (int)__src);
      if (uVar2 >> 2 != 0) {
        memmove(pvVar3,(void *)(__n + (int)__src),uVar2);
        __dest = (void *)(*(void **)(param_1 + 0xffc));
      }
    }
    else if (uVar2 != 0) {
      memmove(__dest,__src,__n_00);
      iVar1 = __n_00 + *(int *)(param_1 + 0xffc);
      goto LAB_0005f3a2;
    }
    iVar1 = __n_00 + (int)__dest;
  }
LAB_0005f3a2:
  *(int *)(param_1 + 0x1000) = iVar1;
<EXTERNAL>_pthread_mutex_unlock:
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x1008));
  return;
}

