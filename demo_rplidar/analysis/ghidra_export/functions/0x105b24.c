
/* WARNING: Removing unreachable block (ram,0x00105b7a) */
/* WARNING: Removing unreachable block (ram,0x00105b8a) */
/* WARNING: Removing unreachable block (ram,0x00105b8c) */
/* WARNING: Removing unreachable block (ram,0x00105b90) */
/* WARNING: Removing unreachable block (ram,0x00105b8e) */
/* WARNING: Removing unreachable block (ram,0x00105bbe) */
/* WARNING: Removing unreachable block (ram,0x00105bb8) */

byte FUN_00105b24(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x39c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  iVar1 = param_2 - *(int *)(param_1 + 0x38c);
  iVar2 = param_3 - *(int *)(param_1 + 0x390);
  if (iVar2 < 0 || iVar1 < 0) {
    bVar3 = 0;
  }
  else if (iVar1 < *(int *)(param_1 + 0x394)) {
    if (iVar2 < *(int *)(param_1 + 0x398)) {
      bVar3 = *(byte *)(iVar2 * *(int *)(param_1 + 0x394) + *(int *)(param_1 + 0x380) + iVar1);
    }
    else {
      bVar3 = 0;
    }
    bVar3 = bVar3 & 1;
  }
  else {
    bVar3 = 0;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x39c));
  return bVar3;
}

