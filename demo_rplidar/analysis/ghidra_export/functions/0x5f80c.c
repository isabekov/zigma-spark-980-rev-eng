
int CommVSLAM_vf42(float param_1,int param_2,int param_3)

{
  int iVar1;
  undefined1 auStack_30 [8];
  code *local_28;
  undefined4 local_24;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_2 + 0xf30));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  local_28 = (undefined1 *)((code *)0x0);
  if (*(code **)(param_3 + 8) != (code *)0x0) {
    (**(code **)(param_3 + 8))(auStack_30,param_3,2);
    local_24 = *(undefined4 *)(param_3 + 0xc);
    local_28 = (undefined1 *)(*(code **)(param_3 + 8));
  }
  iVar1 = FUN_000ab87c(param_1,(int)(param_2 + 0xe80),(int)((int)auStack_30));
  if (local_28 != (code *)0x0) {
    (*local_28)(auStack_30,auStack_30,3);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_2 + 0xf30));
  return iVar1;
}

