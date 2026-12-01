
/* WARNING: Removing unreachable block (ram,0x000a2fde) */
/* WARNING: Removing unreachable block (ram,0x000a2fe6) */

char FUN_000a2fa8(int param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x90));
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar2);
  }
  cVar1 = *(char *)(param_1 + 0xb8);
  if (cVar1 != '\0') {
    uVar3 = *(undefined4 *)(param_1 + 0xac);
    uVar4 = *(undefined4 *)(param_1 + 0xb0);
    uVar5 = *(undefined4 *)(param_1 + 0xb4);
    *param_2 = *(undefined4 *)(param_1 + 0xa8);
    param_2[1] = uVar3;
    param_2[2] = uVar4;
    param_2[3] = uVar5;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x90));
  return cVar1;
}

