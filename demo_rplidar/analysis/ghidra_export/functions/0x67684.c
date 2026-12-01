
undefined4 FUN_00067684(int param_1,float *param_2)

{
  int iVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar4 = *param_2;
  fVar6 = param_2[1];
  fVar5 = (param_2[2] - 1.5707964) + 3.1415927;
  if (6.2831855 < fVar5) {
    fVar3 = floorf(fVar5 / 6.2831855);
    fVar5 = fVar5 - fVar3 * 6.2831855;
  }
  else if (fVar5 < 0.0) {
    fVar3 = floorf(-fVar5 / 6.2831855);
    fVar5 = fVar5 + (fVar3 + 1.0) * 6.2831855;
  }
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xf30));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  uVar2 = FUN_000a9100(fVar6,-fVar4,fVar5 - 3.1415927,(int)(param_1 + 0xe80));
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xf30));
  return uVar2;
}

