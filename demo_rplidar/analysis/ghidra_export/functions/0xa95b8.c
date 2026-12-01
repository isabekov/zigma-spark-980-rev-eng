
/* WARNING: Removing unreachable block (ram,0x000a96a0) */

void FUN_000a95b8(undefined4 *param_1)

{
  void *pvVar1;
  int iVar2;
  void *__dest;
  size_t __n;
  uint uVar3;
  size_t __n_00;
  void *__src;
  
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048f6bc);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar2);
  }
  (*(undefined4 *)&DAT_0048f6d4) = *param_1;
  DAT_0048f6d8 = param_1[1];
  DAT_0048f6dc = param_1[2];
  DAT_0048f6e0 = param_1[3];
  DAT_0048f6e4 = param_1[4];
  if (param_1 != &DAT_0048f6d4) {
    iVar2 = param_1[6];
    __src = (void *)((void *)param_1[5]);
    __n_00 = iVar2 - (int)__src;
    uVar3 = (int)__n_00 >> 2;
    if ((uint)((int)(*(void **)&DAT_0048f6f0) - (int)(*(void **)&DAT_0048f6e8) >> 2) < uVar3) {
      __dest = (void *)((void *)0x0);
      pvVar1 = (void *)((*(void **)&DAT_0048f6e8));
      if (uVar3 != 0) {
        if (0x3fffffff < uVar3) {
                    /* WARNING: Subroutine does not return */
          std____throw_bad_alloc();
        }
        __dest = (void *)(operator_new(__n_00));
        pvVar1 = (void *)((*(void **)&DAT_0048f6e8));
        if (uVar3 != 0) {
          memmove(__dest,__src,__n_00);
        }
      }
      if (pvVar1 != (void *)0x0) {
        operator_delete(pvVar1);
      }
      (*(void **)&DAT_0048f6ec) = (void *)((void *)(__n_00 + (int)__dest));
      (*(void **)&DAT_0048f6e8) = (void *)(__dest);
      (*(void **)&DAT_0048f6f0) = (void *)((*(void **)&DAT_0048f6ec));
    }
    else {
      __n = (int)(*(void **)&DAT_0048f6ec) - (int)(*(void **)&DAT_0048f6e8);
      if ((uint)((int)__n >> 2) < uVar3) {
        if ((int)__n >> 2 != 0) {
          memmove((*(void **)&DAT_0048f6e8),__src,__n);
          __src = (void *)((void *)param_1[5]);
          iVar2 = param_1[6];
          __n = (int)(*(void **)&DAT_0048f6ec) - (int)(*(void **)&DAT_0048f6e8);
        }
        uVar3 = iVar2 - (int)(__n + (int)__src);
        if (uVar3 >> 2 != 0) {
          memmove((*(void **)&DAT_0048f6ec),(void *)(__n + (int)__src),uVar3);
        }
      }
      else if (uVar3 != 0) {
        memmove((*(void **)&DAT_0048f6e8),__src,__n_00);
        (*(void **)&DAT_0048f6ec) = (void *)((void *)(__n_00 + (int)(*(void **)&DAT_0048f6e8)));
        goto LAB_000a9636;
      }
      (*(void **)&DAT_0048f6ec) = (void *)((void *)(__n_00 + (int)(*(void **)&DAT_0048f6e8)));
    }
  }
LAB_000a9636:
  FUN_000a92e4((int *)(&DAT_0048f6f4),(int *)(param_1 + 8));
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048f6bc);
  return;
}

