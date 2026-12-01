
void CommVSLAM_vf33(int param_1,undefined4 *param_2,double *param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  double local_e0;
  double local_d8;
  undefined8 local_d0;
  double local_c0;
  double local_b8;
  double local_b0;
  double local_a8;
  code *local_94;
  double local_90;
  double local_88;
  int local_7c;
  int local_78;
  float local_74;
  float local_70;
  float local_6c [3];
  int local_60;
  float local_5c;
  float local_58;
  float local_54;
  int local_50;
  undefined4 local_4c;
  
  FUN_0007bc84((int)(param_1),(undefined4 *)(param_2),(double *)(param_3));
  local_94 = (undefined1 *)(__pthread_key_create);
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xf90));
  if (iVar2 != 0) {
LAB_0007c12c:
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar2);
  }
  *(double *)(param_1 + 0x1020) = *param_3;
  *(double *)(param_1 + 0x1028) = param_3[1];
  *(double *)(param_1 + 0x1030) = param_3[2];
  *(double *)(param_1 + 0x1040) = param_3[4];
  *(double *)(param_1 + 0x1048) = param_3[5];
  *(double *)(param_1 + 0x1050) = param_3[6];
  uVar3 = *param_2;
  *(double *)(param_1 + 0x1058) = param_3[7];
  *(undefined4 *)(param_1 + 0x1060) = uVar3;
  *(undefined4 *)(param_1 + 0x1064) = param_2[1];
  *(undefined4 *)(param_1 + 0x1068) = param_2[2];
  FUN_0006b818((undefined4 *)((undefined4 *)(param_1 + 0x106c)),(undefined4 *)(param_2 + 3));
  FUN_0006b818((undefined4 *)((undefined4 *)(param_1 + 0x1078)),(undefined4 *)(param_2 + 6));
  if (local_94 == (code *)0x0) {
    fVar6 = *(float *)(param_1 + 0x1148);
    fVar7 = *(float *)(param_1 + 0x114c);
    fVar5 = *(float *)(param_1 + 0x1150);
  }
  else {
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xf90));
    iVar2 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x1154));
    if (iVar2 != 0) goto LAB_0007c12c;
    fVar6 = *(float *)(param_1 + 0x1148);
    fVar7 = *(float *)(param_1 + 0x114c);
    fVar5 = *(float *)(param_1 + 0x1150);
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x1154));
  }
  fVar5 = (fVar5 - 1.5707964) + 3.1415927;
  if (6.2831855 < fVar5) {
    fVar4 = floorf(fVar5 / 6.2831855);
    fVar5 = fVar5 - fVar4 * 6.2831855;
  }
  else if (fVar5 < 0.0) {
    fVar4 = floorf(-fVar5 / 6.2831855);
    fVar5 = fVar5 + (fVar4 + 1.0) * 6.2831855;
  }
  local_d0 = 0;
  local_e0 = (double)fVar7;
  local_d8 = (double)-fVar6;
  sincos((double)(fVar5 - 3.1415927) * 0.5,&local_88,&local_90);
  local_74 = 0.0;
  local_b0 = local_88;
  local_c0 = local_88 * 0.0;
  local_a8 = local_90;
  local_70 = 0.0;
  local_6c[0] = 0.0;
  local_b8 = local_c0;
  FUN_000a1b88((float *)((float *)param_2),(double *)(param_3),(double *)(&local_e0),(int *)(&local_7c),(int *)(&local_78),(float *)(&local_74),(float *)(&local_70),(float *)(local_6c));
  local_60 = local_7c;
  local_50 = local_78;
  local_5c = local_74;
  local_58 = local_70;
  local_54 = local_6c[0];
  local_6c[1] = 2.29729e-41;
  local_6c[2] = 3.36312e-44;
  local_4c = 0;
  cVar1 = FUN_000e0208();
  uVar3 = DAT_0048f50c;
  if (cVar1 != '\0') {
    if (local_94 == (code *)0x0) {
      FUN_000e0214((undefined4)(0),(undefined4)(0),(uint)(0x400a),(int)((int)(local_6c + 1)),(uint)(0x20),(undefined4)(DAT_0048f50c));
      DAT_004a58ec = DAT_004a58ec + 1;
      return;
    }
    iVar2 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048f3f4);
    if (iVar2 != 0) goto LAB_0007c12c;
    FUN_000e0214((undefined4)(0),(undefined4)(0),(uint)(0x400a),(int)((int)(local_6c + 1)),(uint)(0x20),(undefined4)(uVar3));
    DAT_004a58ec = DAT_004a58ec + 1;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048f3f4);
  }
  return;
}

