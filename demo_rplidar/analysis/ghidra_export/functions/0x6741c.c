
undefined4 FUN_0006741c(int param_1,void *param_2,uint *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  void *__src;
  uint uVar3;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xf60));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  if (*(char *)(param_1 + 0xea8) == '\0') {
    puts("clean_point_has_not_update\r");
    *param_4 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0xea4);
    if (iVar1 < (*(int *)(param_1 + 0xe9c) - *(int *)(param_1 + 0xe98) >> 2) * -0x55555555) {
      puVar2 = (undefined4 *)(FUN_0002a7a8());
      iVar1 = iVar1 * 0xc;
      FUN_00053d9c((int)((int)puVar2),(int *)((int *)(*(int *)(param_1 + 0xe98) + iVar1)));
      __src = (void *)(*(void **)(*(int *)(param_1 + 0xe98) + iVar1));
      uVar3 = (uint)(*(int *)(*(int *)(param_1 + 0xe98) + iVar1 + 4) - (int)__src >> 2) >> 1;
      *param_3 = uVar3;
      if (uVar3 != 0) {
        memcpy(param_2,__src,uVar3 << 3);
      }
      *param_4 = 0;
      *(int *)(param_1 + 0xea4) = *(int *)(param_1 + 0xea4) + 1;
    }
    else {
      *param_4 = 1;
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xf60));
  return 0;
}

