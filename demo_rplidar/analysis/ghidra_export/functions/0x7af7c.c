
/* WARNING: Removing unreachable block (ram,0x0007b0a6) */
/* WARNING: Removing unreachable block (ram,0x0007b0ae) */

undefined4 FUN_0007af7c(int param_1,ushort *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined4 local_34;
  float local_30;
  float local_2c [2];
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xf48));
  if (iVar1 != 0) {
LAB_0007b0c4:
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  uVar2 = *(undefined4 *)(param_2 + 2);
  uVar3 = *(undefined4 *)(param_2 + 4);
  *(uint *)(param_1 + 0xe68) = (uint)*param_2;
  *(undefined4 *)(param_1 + 0xe6c) = uVar2;
  *(undefined4 *)(param_1 + 0xe70) = uVar3;
  *(uint *)(param_1 + 0xe74) = (uint)(byte)param_2[6];
  *(uint *)(param_1 + 0xe78) = (uint)*(byte *)((int)param_2 + 0xd);
  *(bool *)(param_1 + 0xe7c) = (char)param_2[7] != '\0';
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xf48));
  if (*(int *)(param_1 + 0x1c7c) != 0) {
    iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x1154));
    if (iVar1 != 0) goto LAB_0007b0c4;
    fVar6 = *(float *)(param_1 + 0x1148);
    uVar2 = *(undefined4 *)(param_1 + 0x114c);
    fVar5 = *(float *)(param_1 + 0x1150);
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x1154));
    iVar1 = *(int *)(param_1 + 0x1c7c);
    fVar5 = (fVar5 - 1.5707964) + 3.1415927;
    if (6.2831855 < fVar5) {
      fVar4 = floorf(fVar5 / 6.2831855);
      fVar5 = fVar5 - fVar4 * 6.2831855;
    }
    else if (fVar5 < 0.0) {
      fVar4 = floorf(-fVar5 / 6.2831855);
      fVar5 = fVar5 + (fVar4 + 1.0) * 6.2831855;
    }
    local_2c[0] = fVar5 - 3.1415927;
    local_34 = uVar2;
    local_30 = -fVar6;
    if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_function_call();
    }
    (**(code **)(param_1 + 0x1c80))(param_1 + 0x1c74,&local_34,&local_30,local_2c,param_1 + 0xe68);
  }
  FUN_000647f8((int)(param_1),(int *)((int *)(param_1 + 0xe68)));
  FUN_0007a8f8((int)(param_1),(int *)((int *)(param_1 + 0xe68)));
  return 0;
}

