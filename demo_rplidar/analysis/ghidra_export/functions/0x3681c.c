
/* WARNING: Removing unreachable block (ram,0x00036a90) */
/* WARNING: Removing unreachable block (ram,0x00036a98) */
/* WARNING: Removing unreachable block (ram,0x00036b10) */
/* WARNING: Removing unreachable block (ram,0x00036b1c) */

void FUN_0003681c(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined8 *param_6,undefined4 *param_7,undefined4 *param_8)

{
  bool bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  void *pvVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  undefined4 uVar31;
  undefined4 uVar32;
  int *piVar33;
  undefined4 uVar34;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  void *local_70;
  int *local_6c;
  undefined4 local_68;
  void *local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_48;
  undefined4 *local_44;
  int *local_40;
  uint local_3c [2];
  undefined1 *local_34;
  pthread_mutex_t *local_30;
  char local_2c;
  
  uVar7 = *(undefined4 *)param_6;
  uVar16 = *(undefined4 *)((int)param_6 + 4);
  uVar2 = *param_6;
  uVar22 = *(undefined4 *)(param_6 + 1);
  uVar27 = *(undefined4 *)((int)param_6 + 0xc);
  uVar3 = param_6[1];
  uVar8 = *(undefined4 *)(param_6 + 2);
  uVar17 = *(undefined4 *)((int)param_6 + 0x14);
  uVar4 = param_6[2];
  local_40 = (int *)(&local_7c);
  uVar9 = *(undefined4 *)(param_6 + 4);
  uVar18 = *(undefined4 *)((int)param_6 + 0x24);
  uVar23 = *(undefined4 *)(param_6 + 5);
  uVar28 = *(undefined4 *)((int)param_6 + 0x2c);
  uVar10 = *(undefined4 *)(param_6 + 6);
  uVar19 = *(undefined4 *)((int)param_6 + 0x34);
  uVar24 = *(undefined4 *)(param_6 + 7);
  uVar29 = *(undefined4 *)((int)param_6 + 0x3c);
  uVar34 = param_7[1];
  uVar30 = *param_7;
  uVar31 = param_7[4];
  uVar25 = param_7[3];
  uVar20 = param_7[2];
  uVar32 = param_7[8];
  uVar11 = param_7[5];
  uVar21 = param_7[6];
  uVar26 = param_7[7];
  param_7[3] = 0;
  param_7[4] = 0;
  param_7[5] = 0;
  param_7[6] = 0;
  param_7[7] = 0;
  param_7[8] = 0;
  local_78 = param_8[1];
  local_70 = (void *)((void *)param_8[3]);
  param_8[3] = 0;
  local_6c = (int *)((int *)param_8[4]);
  param_8[4] = 0;
  local_68 = param_8[5];
  param_8[5] = 0;
  local_64 = (void *)((void *)param_8[6]);
  local_7c = *param_8;
  local_74 = param_8[2];
  local_60 = param_8[7];
  local_5c = param_8[8];
  param_8[6] = 0;
  param_8[7] = 0;
  param_8[8] = 0;
  local_58 = param_1;
  local_3c[0] = param_2;
  puVar12 = (undefined4 *)(operator_new(0xb0));
  uVar6 = local_5c;
  pvVar5 = (void *)(local_70);
  puVar12[1] = 1;
  puVar12[2] = 1;
  *puVar12 = &PTR_FUN_00026934_1_0045f488;
  puVar12[4] = param_4;
  puVar12[5] = param_5;
  puVar12[8] = uVar7;
  puVar12[9] = uVar16;
  puVar12[10] = uVar22;
  puVar12[0xb] = uVar27;
  local_44 = (undefined4 *)(puVar12 + 0x18);
  puVar12[0xc] = uVar8;
  puVar12[0xd] = uVar17;
  *(undefined8 *)(puVar12 + 8) = uVar2;
  *(undefined8 *)(puVar12 + 10) = uVar3;
  *(undefined8 *)(puVar12 + 0xc) = uVar4;
  puVar12[0x10] = uVar9;
  puVar12[0x11] = uVar18;
  puVar12[0x12] = uVar23;
  puVar12[0x13] = uVar28;
  puVar12[0x14] = uVar10;
  puVar12[0x15] = uVar19;
  puVar12[0x16] = uVar24;
  puVar12[0x17] = uVar29;
  *local_44 = uVar30;
  puVar12[0x19] = uVar34;
  puVar12[0x1a] = uVar20;
  puVar12[0x18] = uVar30;
  puVar12[0x19] = uVar34;
  puVar12[0x1a] = uVar20;
  puVar12[0x1b] = uVar25;
  puVar12[0x1c] = uVar31;
  puVar12[0x1e] = uVar21;
  puVar12[0x1f] = uVar26;
  puVar12[0x1d] = uVar11;
  uVar7 = *local_40;
  uVar8 = local_40[1];
  uVar9 = local_40[2];
  local_40 = (int *)(local_6c);
  puVar12[0x20] = uVar32;
  puVar12[0x21] = uVar7;
  puVar12[0x22] = uVar8;
  puVar12[0x23] = uVar9;
  puVar12[0x23] = local_74;
  local_70 = (void *)((void *)0x0);
  puVar12[0x21] = local_7c;
  puVar12[0x22] = local_78;
  puVar12[0x24] = pvVar5;
  puVar12[0x27] = local_64;
  puVar12[0x28] = local_60;
  puVar12[0x25] = local_6c;
  puVar12[0x26] = local_68;
  local_6c = (int *)((int *)0x0);
  local_68 = 0;
  local_64 = (void *)((void *)0x0);
  local_60 = 0;
  local_5c = 0;
  puVar12[0x29] = uVar6;
  puVar12[0x2a] = local_58;
  local_48 = uVar25;
  iVar13 = FUN_00026c38((int)((int)puVar12),(type_info *)((type_info *)&DAT_00463afc));
  if (local_64 != (void *)0x0) {
    operator_delete(local_64);
  }
  if (local_70 != (void *)0x0) {
    operator_delete(local_70);
  }
  local_2c = 0;
  local_34 = (undefined1 *)(&DAT_0048eac8);
  local_30 = (pthread_mutex_t *)((pthread_mutex_t *)&DAT_0048eaf8);
  iVar14 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048eaf8);
  if (iVar14 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar14);
  }
  local_2c = '\x01';
  piVar15 = (int *)(FUN_000367b0((int *)(&DAT_0048eaac),(uint *)(local_3c)));
  piVar33 = (int *)((int *)piVar15[1]);
  *piVar15 = iVar13;
  piVar15[1] = (int)puVar12;
  if (piVar33 != (int *)0x0) {
    piVar15 = (int *)(piVar33 + 1);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar15);
      iVar13 = *piVar15;
      bVar1 = (bool)hasExclusiveAccess(piVar15);
    } while (!bVar1);
    *piVar15 = iVar13 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar13 == 1) {
      local_40 = (int *)(piVar33);
      (**(code **)(*piVar33 + 8))(piVar33);
      DataMemoryBarrier(0x1b);
      piVar15 = (int *)(local_40 + 2);
      do {
        ExclusiveAccess(piVar15);
        iVar13 = *piVar15;
        bVar1 = (bool)hasExclusiveAccess(piVar15);
      } while (!bVar1);
      *piVar15 = iVar13 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar13 == 1) {
        (**(code **)(*local_40 + 0xc))(local_40);
      }
    }
  }
  std__condition_variable__notify_all();
  if (local_2c == '\0') {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(1);
  }
  if (local_30 != (pthread_mutex_t *)0x0) {
    pthread_mutex_unlock(local_30);
  }
  return;
}

