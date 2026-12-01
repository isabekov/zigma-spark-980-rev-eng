
/* WARNING: Removing unreachable block (ram,0x00105af6) */
/* WARNING: Removing unreachable block (ram,0x00105afc) */
/* WARNING: Removing unreachable block (ram,0x00105b04) */

void FUN_00105a5c(char *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_30;
  int local_2c [2];
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x39c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  if ((*param_1 != '\0') && (iVar1 = *(int *)(param_1 + 0x398), 0 < iVar1)) {
    iVar2 = *(int *)(param_1 + 0x394);
    iVar4 = 0;
    iVar3 = 0;
    do {
      if (0 < iVar2) {
        iVar1 = 0;
        do {
          if ((int)((uint)*(byte *)(*(int *)(param_1 + 0x380) + iVar3) << 0x1f) < 0) {
            local_2c[0] = *(int *)(param_1 + 0x390) + iVar4;
            local_30 = *(int *)(param_1 + 0x38c) + iVar1;
            if (*(int *)(param_2 + 8) == 0) {
                    /* WARNING: Subroutine does not return */
              std____throw_bad_function_call();
            }
            (**(code **)(param_2 + 0xc))(param_2,&local_30,local_2c);
            iVar2 = *(int *)(param_1 + 0x394);
          }
          iVar1 = iVar1 + 1;
          iVar3 = iVar3 + 1;
        } while (iVar1 < iVar2);
        iVar1 = *(int *)(param_1 + 0x398);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar1);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x39c));
  return;
}

