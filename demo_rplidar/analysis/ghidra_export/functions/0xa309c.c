
/* WARNING: Removing unreachable block (ram,0x000a3136) */
/* WARNING: Removing unreachable block (ram,0x000a30e6) */
/* WARNING: Removing unreachable block (ram,0x000a30ee) */
/* WARNING: Removing unreachable block (ram,0x000a313e) */

char FUN_000a309c(float param_1,float param_2,int param_3)

{
  int iVar1;
  char cVar2;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_3 + 0x90));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  cVar2 = *(char *)(param_3 + 0xb8);
  if ((cVar2 != '\0') && (*(float *)(param_3 + 0xa8) <= param_1)) {
    if ((*(float *)(param_3 + 0xa8) + *(float *)(param_3 + 0xb0) < param_1) ||
       (*(float *)(param_3 + 0xac) < param_2)) {
      cVar2 = '\x01';
    }
    else {
      cVar2 = param_2 < *(float *)(param_3 + 0xac) - *(float *)(param_3 + 0xb4);
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_3 + 0x90));
  return cVar2;
}

