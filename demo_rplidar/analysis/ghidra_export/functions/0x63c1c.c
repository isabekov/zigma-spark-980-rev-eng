
/* WARNING: Removing unreachable block (ram,0x00063d16) */

undefined4 FUN_00063c1c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  float local_30;
  float local_2c [2];
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xf30));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x1154));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  fVar4 = *(float *)(param_1 + 0x1150);
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x1154));
  fVar4 = (fVar4 - 1.5707964) + 3.1415927;
  if (6.2831855 < fVar4) {
    fVar3 = floorf(fVar4 / 6.2831855);
    fVar4 = fVar4 - fVar3 * 6.2831855;
  }
  else if (fVar4 < 0.0) {
    fVar3 = floorf(-fVar4 / 6.2831855);
    fVar4 = fVar4 + (fVar3 + 1.0) * 6.2831855;
  }
  uVar2 = FUN_000aa700(fVar4 - 3.1415927,*(float *)(param_1 + 0x1134),-*(float *)(param_1 + 0x1130),
                       (int)(param_1 + 0xe80),(char)(*(char *)(param_1 + 0x112c)),(float *)(&local_30),(float *)(local_2c));
  if (*(char *)(param_1 + 0x1094) != '\0') {
    FUN_001ea884((undefined4)(local_30),local_2c[0],(undefined4)(uVar2));
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xf30));
  return 1;
}

