
/* WARNING: Removing unreachable block (ram,0x0010365a) */

void FUN_001035f4(int param_1,void *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x100));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  iVar1 = *(int *)(param_1 + 8);
  if ((iVar1 < 0) ||
     (iVar2 = **(int **)(param_1 + 0x9c),
     ((*(int **)(param_1 + 0x9c))[1] - iVar2 >> 2) * -0x57403d5d <= iVar1)) {
    *(undefined4 *)((int)param_2 + 4) = 0;
  }
  else {
    memcpy(param_2,(void *)(iVar1 * 0x42c + iVar2 + 0x108),0x288);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x100));
  return;
}

