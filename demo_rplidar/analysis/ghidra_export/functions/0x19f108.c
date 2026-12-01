
/* WARNING: Removing unreachable block (ram,0x0019f15e) */
/* WARNING: Removing unreachable block (ram,0x0019f28e) */

void FUN_0019f108(undefined4 *param_1,byte *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  pthread_mutex_t *__mutex;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  bool bVar8;
  uint in_fpscr;
  float fVar9;
  undefined4 local_40;
  int local_3c;
  float local_38;
  undefined4 local_30;
  undefined4 uStack_2c;
  byte *local_28;
  
  __mutex = (pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0x54));
  iVar1 = pthread_mutex_lock(__mutex);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  iVar1 = *(int *)(param_2 + 8);
  iVar7 = *(int *)(param_2 + 0xc);
  if (*(char *)(param_1 + 0x12) == '\0') {
    uVar4 = *(undefined4 *)(param_2 + 0x28);
    uVar5 = *(undefined4 *)(param_2 + 0x38);
    uVar6 = *(undefined4 *)(param_2 + 0x3c);
    param_1[0xe] = iVar1;
    param_1[0xf] = iVar7;
    param_1[0x10] = uVar4;
    param_1[0x14] = uVar5;
    param_1[0x15] = uVar6;
    param_1[0x11] = param_2;
    *(undefined1 *)(param_1 + 0x12) = 1;
    pthread_mutex_unlock(__mutex);
    return;
  }
  fVar9 = *(float *)(param_2 + 0x28);
  local_38 = fVar9 - BITCAST(float, param_1[0x10]);
  local_3c = VCVT_S32_TO_F32(iVar7 - param_1[0xf],(byte)(in_fpscr >> 0x16) & 3);
  local_40 = VCVT_S32_TO_F32(iVar1 - param_1[0xe],(byte)(in_fpscr >> 0x16) & 3);
  for (; local_38 < -3.1415927; local_38 = local_38 + 6.2831855) {
  }
  for (; 3.1415927 <= local_38; local_38 = local_38 - 6.2831855) {
  }
  local_30 = *(undefined4 *)(param_2 + 0x38);
  uStack_2c = *(undefined4 *)(param_2 + 0x3c);
  if ((int)((uint)*param_2 << 0x1a) < 0) {
    local_40 = 0;
  }
  iVar3 = (uint)*param_2 << 0x1b;
  bVar8 = iVar3 < 0;
  if (bVar8) {
    iVar3 = 0;
  }
  puVar2 = (undefined4 *)((undefined4 *)param_1[7]);
  if (bVar8) {
    local_3c = iVar3;
  }
  param_1[0xe] = iVar1;
  param_1[0xf] = iVar7;
  param_1[0x10] = fVar9;
  local_28 = (byte *)(param_2);
  if (puVar2 == (undefined4 *)(param_1[9] + -0x20)) {
    FUN_0019eff8((int *)(param_1 + 1),(undefined4 *)(&local_40));
  }
  else {
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = local_40;
      puVar2[4] = local_30;
      puVar2[5] = uStack_2c;
      puVar2[6] = param_2;
      puVar2[1] = local_3c;
      puVar2[2] = local_38;
    }
    param_1[7] = puVar2 + 8;
  }
  if (*(char *)(param_1 + 0x16) != '\0') {
    FUN_0019eda8((undefined4 *)(param_1));
  }
  if ((((*(char *)((int)param_1 + 0x141) == '\0') && (*(char *)(param_1 + 0x12) != '\0')) &&
      (*(char *)(param_1 + 0x50) != '\0')) && (param_1[7] != param_1[3])) {
    bVar8 = (uint)param_1[0x15] <= (uint)param_1[0x2d];
    if (param_1[0x2d] == param_1[0x15]) {
      bVar8 = (uint)param_1[0x14] <= (uint)param_1[0x2c];
    }
    if (bVar8) {
      FUN_0019eb14((undefined4 *)(param_1));
    }
  }
  pthread_mutex_unlock(__mutex);
  return;
}

