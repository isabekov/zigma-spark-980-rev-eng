
/* WARNING: Removing unreachable block (ram,0x00049084) */
/* WARNING: Removing unreachable block (ram,0x0004908e) */

char FUN_00049034(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048eb70);
  uVar3 = DAT_0048eb90;
  cVar2 = (*(char *)&DAT_0048eb88);
  uVar1 = DAT_0048eb6c;
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar4);
  }
  if ((*(char *)&DAT_0048eb88) != '\0') {
    (*(char *)&DAT_0048eb88) = '\0';
    *param_1 = DAT_0048eb8c;
    *param_2 = uVar3;
    *param_3 = uVar1;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048eb70);
  return cVar2;
}

