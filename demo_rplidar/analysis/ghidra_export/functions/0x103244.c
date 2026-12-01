
undefined4 FUN_00103244(int param_1,int param_2,float *param_3,float *param_4,undefined4 *param_5)

{
  int iVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x100));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  iVar1 = **(int **)(param_1 + 0x9c);
  if (param_2 < ((*(int **)(param_1 + 0x9c))[1] - iVar1 >> 2) * -0x57403d5d) {
    iVar1 = param_2 * 0x42c + iVar1;
    fVar3 = *(float *)(iVar1 + 0x390);
    fVar5 = *(float *)(iVar1 + 0x398);
    fVar4 = *(float *)(iVar1 + 0x394);
    fVar6 = *(float *)(iVar1 + 0x39c);
    uVar2 = *(undefined4 *)(iVar1 + 0x428);
    *param_3 = fVar3;
    param_3[1] = fVar4;
    *param_4 = fVar5 + fVar3;
    param_4[1] = fVar4 - fVar6;
    *param_5 = uVar2;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x100));
  return 0;
}

