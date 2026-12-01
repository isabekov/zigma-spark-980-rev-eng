
void FUN_0006b93c(int param_1)

{
  int iVar1;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  float local_80;
  undefined4 local_7c;
  undefined4 local_78;
  void *local_74;
  undefined4 local_70;
  undefined4 local_6c;
  void *local_68;
  undefined4 local_64;
  undefined4 local_60;
  float local_3c [4];
  float local_2c;
  
  if (*(char *)(param_1 + 0x1094) != '\0') {
    local_c0 = 0;
    uStack_bc = 0;
    local_b8 = 0;
    uStack_b4 = 0;
    local_b0 = 0;
    uStack_ac = 0;
    local_a0 = 0;
    uStack_9c = 0;
    local_98 = 0;
    uStack_94 = 0;
    local_90 = 0;
    uStack_8c = 0;
    local_88 = 0;
    uStack_84 = 0x3ff00000;
    local_74 = (void *)((void *)0x0);
    local_70 = 0;
    local_6c = 0;
    local_68 = (void *)((void *)0x0);
    local_64 = 0;
    local_60 = 0;
    iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xf90));
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      std____throw_system_error(iVar1);
    }
    local_80 = *(float *)(param_1 + 0x1060);
    local_88 = *(undefined4 *)(param_1 + 0x1058);
    uStack_84 = *(undefined4 *)(param_1 + 0x105c);
    local_b8 = *(undefined4 *)(param_1 + 0x1028);
    uStack_b4 = *(undefined4 *)(param_1 + 0x102c);
    local_7c = *(undefined4 *)(param_1 + 0x1064);
    local_b0 = *(undefined4 *)(param_1 + 0x1030);
    uStack_ac = *(undefined4 *)(param_1 + 0x1034);
    local_78 = *(undefined4 *)(param_1 + 0x1068);
    local_a0 = *(undefined4 *)(param_1 + 0x1040);
    uStack_9c = *(undefined4 *)(param_1 + 0x1044);
    local_98 = *(undefined4 *)(param_1 + 0x1048);
    uStack_94 = *(undefined4 *)(param_1 + 0x104c);
    local_90 = *(undefined4 *)(param_1 + 0x1050);
    uStack_8c = *(undefined4 *)(param_1 + 0x1054);
    local_c0 = *(undefined4 *)(param_1 + 0x1020);
    uStack_bc = *(undefined4 *)(param_1 + 0x1024);
    FUN_0006b818((undefined4 *)(&local_74),(undefined4 *)((undefined4 *)(param_1 + 0x106c)));
    FUN_0006b818((undefined4 *)(&local_68),(undefined4 *)((undefined4 *)(param_1 + 0x1078)));
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xf90));
    local_3c[0] = 0.0;
    iVar1 = FUN_000a10d8((float *)(&local_80),(double *)((double *)&local_c0),(float *)(local_3c));
    FUN_001f3894(local_3c[0],(byte)((byte)iVar1));
    local_3c[2] = 1.12104e-44;
    local_3c[3] = -NAN;
    local_3c[1] = 2.29743e-41;
    if (iVar1 != 0) {
      local_3c[3] = 0.0;
      local_2c = local_3c[0];
    }
    FUN_00062d44((undefined4)(0x400b),(undefined4)(local_3c + 1),(uint)(0x10));
    if (local_68 != (void *)0x0) {
      operator_delete(local_68);
    }
    if (local_74 != (void *)0x0) {
      operator_delete(local_74);
      return;
    }
  }
  return;
}

