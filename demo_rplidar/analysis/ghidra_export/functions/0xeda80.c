
void FUN_000eda80(undefined4 param_1,int param_2,undefined4 param_3,uint param_4,int param_5,
                 undefined4 param_6,undefined4 param_7)

{
  char cVar1;
  byte *__s;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double local_180;
  double local_178;
  undefined4 local_170;
  undefined4 uStack_16c;
  double local_160;
  double local_158;
  double local_150;
  double local_148;
  double local_138;
  code *local_130;
  pthread_mutex_t *local_12c;
  double local_128;
  double local_120;
  float local_114;
  float local_110;
  float local_10c;
  undefined4 auStack_108 [2];
  undefined4 auStack_100 [2];
  int local_f8;
  int iStack_f4;
  undefined4 auStack_ec [2];
  float local_e4 [3];
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 auStack_a8 [17];
  
  if (*(int *)(param_2 + 4) != 0) {
    iVar4 = *(uint *)(param_2 + 0x20) + param_4;
    iVar5 = *(int *)(param_2 + 0x24) + param_5 + (uint)CARRY4(*(uint *)(param_2 + 0x20),param_4);
    __s = (byte *)((byte *)FUN_0019e178((int)(*(int *)(param_2 + 4))));
    memset(__s,0,0x40);
    *(int *)(__s + 0x38) = iVar4;
    *(int *)(__s + 0x3c) = iVar5;
    *(undefined4 *)(__s + 0x28) = param_1;
    *(undefined4 *)(__s + 8) = param_6;
    puVar2 = (undefined4 *)(*(undefined4 **)(param_2 + 4));
    *(undefined4 *)(__s + 0xc) = param_7;
    FUN_0019f108((undefined4 *)(puVar2),(byte *)(__s));
    local_e4[0] = 0.0;
    local_e4[1] = 0.0;
    DataMemoryBarrier(0x1b);
    if ((-1 < (int)((uint)DAT_004a590c << 0x1f)) &&
       (iVar3 = __cxa_guard_acquire(&DAT_004a590c), iVar3 != 0)) {
      DAT_004a5910 = 0x3f800000;
      DAT_004a5914 = DAT_00474eb4;
      DAT_004a5918 = DAT_00474eb8;
      DAT_004a591c = 0x3f800000;
      __cxa_guard_release(&DAT_004a590c);
    }
    local_e4[2] = BITCAST(float, DAT_004a5910);
    local_d8 = DAT_004a5914;
    local_d4 = DAT_004a5918;
    local_d0 = DAT_004a591c;
    DataMemoryBarrier(0x1b);
    if ((-1 < (int)((uint)DAT_004a590c << 0x1f)) &&
       (iVar3 = __cxa_guard_acquire(&DAT_004a590c), iVar3 != 0)) {
      DAT_004a5910 = 0x3f800000;
      DAT_004a591c = 0x3f800000;
      DAT_004a5914 = DAT_00474eb4;
      DAT_004a5918 = DAT_00474eb8;
      __cxa_guard_release(&DAT_004a590c);
    }
    local_d8 = DAT_004a5914;
    local_d4 = DAT_004a5918;
    local_e4[2] = BITCAST(float, DAT_004a5910);
    local_d0 = DAT_004a591c;
    local_e4[0] = 0.0;
    local_e4[1] = 0.0;
    local_cc = 0;
    local_c8 = 0;
    local_c4 = 0;
    local_c0 = 0;
    local_bc = 0;
    local_b8 = 0;
    local_b4 = 0;
    local_b0 = 0;
    local_ac = 0;
    cVar1 = FUN_0019e4b4((int)(*(int *)(param_2 + 4)),(undefined4 *)(local_e4),(undefined4 *)(auStack_100),(undefined4 *)(auStack_ec),(undefined4 *)(auStack_a8),
                         (undefined4 *)(auStack_108));
    if (cVar1 == '\x01') {
      local_12c = (pthread_mutex_t *)((pthread_mutex_t *)(param_2 + 0x2c));
      FUN_0019ef90((undefined4 *)(*(undefined4 **)(param_2 + 4)),(undefined4)(local_12c),(undefined4)(*(undefined4 *)(param_2 + 8)),
                   (undefined4)(*(undefined4 *)(param_2 + 0xc)));
      local_130 = (undefined1 *)(__pthread_key_create);
      iVar3 = pthread_mutex_lock(local_12c);
      if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
        std____throw_system_error(iVar3);
      }
      dVar12 = *(double *)(param_2 + 0x70);
      dVar11 = *(double *)(param_2 + 0x78);
      dVar17 = *(double *)(param_2 + 0x80);
      dVar15 = *(double *)(param_2 + 0x88);
      dVar10 = dVar11 + dVar11;
      dVar8 = dVar17 + dVar17;
      dVar7 = dVar12 * (dVar12 + dVar12);
      dVar9 = (dVar12 + dVar12) * dVar15;
      dVar16 = dVar12 * dVar10 - dVar8 * dVar15;
      dVar13 = 1.0 - (dVar11 * dVar10 + dVar17 * dVar8);
      dVar14 = dVar10 * dVar15 + dVar12 * dVar8;
      dVar6 = atan2(dVar11 * dVar8 - dVar9,1.0 - (dVar7 + dVar11 * dVar10));
      dVar13 = dVar16 * dVar16 + dVar13 * dVar13;
      if (dVar13 < 0.0) {
        sqrt(dVar13);
      }
      if (dVar6 <= 0.0) {
        atan2(-dVar14,SQRT(dVar13));
      }
      else {
        dVar6 = dVar6 - 3.141592653589793;
        atan2(-dVar14,-SQRT(dVar13));
      }
      sincos(dVar6,&local_120,&local_128);
      atan2(local_120 * (dVar12 * dVar8 - dVar10 * dVar15) -
            local_128 * (dVar8 * dVar15 + dVar12 * dVar10),
            local_128 * (1.0 - (dVar7 + dVar17 * dVar8)) - local_120 * (dVar9 + dVar11 * dVar8));
      FUN_000ed9c8((undefined4 *)((undefined4 *)&local_180),(undefined4)(param_2),(undefined4 *)((undefined4 *)(param_2 + 0x50)),(float *)(local_e4));
      dVar9 = local_158 + local_158;
      dVar8 = local_150 + local_150;
      *(double *)(param_2 + 0x70) = local_160;
      dVar10 = (local_160 + local_160) * local_160;
      *(double *)(param_2 + 0x78) = local_158;
      *(double *)(param_2 + 0x88) = local_148;
      dVar7 = (local_160 + local_160) * local_148;
      dVar11 = dVar9 * local_160 - dVar8 * local_148;
      *(double *)(param_2 + 0x80) = local_150;
      local_138 = dVar9 * local_148 + dVar8 * local_160;
      *(double *)(param_2 + 0x50) = local_180;
      *(undefined4 *)(param_2 + 0x60) = local_170;
      *(undefined4 *)(param_2 + 100) = uStack_16c;
      *(double *)(param_2 + 0x58) = local_178;
      dVar13 = 1.0 - (dVar9 * local_158 + dVar8 * local_150);
      dVar6 = atan2(dVar8 * local_158 - dVar7,1.0 - (dVar10 + dVar9 * local_158));
      dVar13 = dVar11 * dVar11 + dVar13 * dVar13;
      if (dVar13 < 0.0) {
        sqrt(dVar13);
      }
      if (dVar6 <= 0.0) {
        atan2(-local_138,SQRT(dVar13));
      }
      else {
        dVar6 = dVar6 - 3.141592653589793;
        atan2(-local_138,-SQRT(dVar13));
      }
      sincos(dVar6,&local_120,&local_128);
      dVar6 = atan2(local_120 * (dVar8 * local_160 - dVar9 * local_148) -
                    local_128 * (dVar8 * local_148 + dVar9 * local_160),
                    local_128 * (1.0 - (dVar10 + dVar8 * local_150)) -
                    local_120 * (dVar7 + dVar8 * local_158));
      *(undefined1 *)(param_2 + 0x28) = 1;
      local_10c = (float)-dVar6;
      if (local_130 != (code *)0x0) {
        pthread_mutex_unlock(local_12c);
      }
      local_114 = (float)local_180;
      local_110 = (float)local_178;
      local_f8 = iVar4;
      iStack_f4 = iVar5;
      if (*(int *)(param_2 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
        std____throw_bad_function_call();
      }
      (**(code **)(param_2 + 0x1c))(param_2 + 0x10,&local_f8,&local_114,&local_110,&local_10c);
      return;
    }
  }
  return;
}

