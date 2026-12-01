
/* WARNING: Removing unreachable block (ram,0x0005f214) */

void CommVSLAM_vf49(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x1154));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  *param_2 = *(undefined4 *)(param_1 + 0x1148);
  param_2[1] = *(undefined4 *)(param_1 + 0x114c);
  param_2[2] = *(undefined4 *)(param_1 + 0x1150);
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x1154));
  return;
}

