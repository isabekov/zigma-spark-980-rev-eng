
/* WARNING: Removing unreachable block (ram,0x00103182) */
/* WARNING: Removing unreachable block (ram,0x0010319e) */
/* WARNING: Removing unreachable block (ram,0x001031a0) */

void FUN_00103134(int param_1,int param_2,undefined1 param_3)

{
  int iVar1;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x100));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  iVar1 = **(int **)(param_1 + 0x9c);
  if (param_2 < ((*(int **)(param_1 + 0x9c))[1] - iVar1 >> 2) * -0x57403d5d) {
    *(undefined1 *)(param_2 * 0x42c + iVar1 + 0x3a8) = param_3;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x100));
  return;
}

