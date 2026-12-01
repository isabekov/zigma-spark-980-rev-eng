
/* WARNING: Removing unreachable block (ram,0x00104bec) */
/* WARNING: Removing unreachable block (ram,0x00104bf0) */
/* WARNING: Removing unreachable block (ram,0x00104bfc) */

int FUN_00104b88(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x100));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  if (-1 < param_2) {
    piVar2 = (int *)((int *)**(undefined4 **)(param_1 + 0x9c));
    piVar3 = (int *)((int *)(*(undefined4 **)(param_1 + 0x9c))[1]);
    if (piVar2 != piVar3) {
      iVar1 = *piVar2;
      while (param_2 != iVar1) {
        piVar2 = (int *)(piVar2 + 0x10b);
        if (piVar2 == piVar3) {
          iVar1 = -1;
          goto LAB_00104bdc;
        }
        iVar1 = *piVar2;
      }
      iVar1 = piVar2[0xec];
      goto LAB_00104bdc;
    }
  }
  iVar1 = -1;
LAB_00104bdc:
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x100));
  return iVar1;
}

