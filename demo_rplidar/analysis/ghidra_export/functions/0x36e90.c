
void FUN_00036e90(void)

{
  uint *puVar1;
  undefined1 *puVar2;
  ostream *poVar3;
  double *pdVar4;
  undefined4 extraout_r1;
  uint *puVar5;
  int iVar6;
  int iVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double adStack_1a0 [8];
  double local_160;
  double local_158;
  double local_140;
  double local_138;
  double local_130;
  double local_128;
  undefined4 auStack_120 [8];
  double adStack_100 [5];
  uint *local_d4;
  undefined1 *local_d0;
  undefined1 *local_cc;
  uint *local_c4;
  uint *local_c0;
  undefined4 local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  double local_a8;
  double local_a0;
  double local_98;
  double local_90;
  double local_88;
  double local_80;
  double local_78;
  double local_70;
  double local_68;
  double local_60;
  
  local_c4 = (uint *)((uint *)0x0);
  local_c0 = (uint *)((uint *)0x0);
  local_bc = 0;
  FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)&DAT_0048e5d4));
  FUN_0002e3dc((int *)((int *)&local_c4),(int *)(&DAT_0048e5c8));
  DAT_0048e5cc = DAT_0048e5c8;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048e5d4);
  ceres_24f8a8((undefined4 *)((undefined4 *)&local_a0),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),(undefined4)(0xd2b))
  ;
  poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_a0)));
  std____ostream_insert_char_std__char_traits_char(poVar3,"apply ",6);
  poVar3 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar3));
  std____ostream_insert_char_std__char_traits_char(poVar3," imu",4);
  ceres_24ff84((undefined4 *)((undefined4 *)&local_a0));
  if (local_c0 != local_c4) {
    local_cc = (undefined1 *)(FUN_0002a810());
    local_d0 = (undefined1 *)(FUN_0002a878());
    DataMemoryBarrier(0x1b);
    if ((-1 < (int)((uint)DAT_0047af70 << 0x1f)) &&
       (iVar6 = __cxa_guard_acquire(&DAT_0047af70), iVar6 != 0)) {
      FUN_000e7c10((undefined4 *)((undefined4 *)&DAT_0047af80));
      __cxa_guard_release(&DAT_0047af70);
      __aeabi_atexit(&DAT_0047af80,FUN_000e5a58 + 1,&DAT_004687e8);
    }
    iVar6 = local_c0[-0xe] + 100000;
    iVar7 = local_c0[-0xd] + (uint)(0xfffe795f < local_c0[-0xe]);
    FUN_000ed700((int)((int)local_cc),(undefined4)(local_c0),(undefined4)(iVar6),(undefined4)(iVar7));
    FUN_000ed700((int)((int)local_d0),(undefined4)(extraout_r1),(undefined4)(iVar6),(undefined4)(iVar7));
    local_d4 = (uint *)(local_c0);
    puVar5 = (uint *)(local_c4);
    puVar1 = (uint *)(local_c4);
    if (local_c4 != local_c0) {
      do {
        puVar2 = (undefined1 *)(local_cc);
        HintPreloadData(puVar1 + 0x27);
        FUN_000eda80((undefined4)((BITCAST(float, puVar1[3]) * 3.1415927) / 180.0),(int)((int)local_cc),(undefined4)(puVar1[10]),(uint)(*puVar1),
                     (int)(puVar1[1]),(undefined4)(puVar1[10]),(undefined4)(puVar1[0xb]));
        FUN_000eda80((undefined4)((BITCAST(float, puVar1[3]) * 3.1415927) / 180.0),(int)((int)local_d0),(undefined4)(puVar1[10]),(uint)(*puVar1),
                     (int)(puVar1[1]),(undefined4)(puVar1[10]),(undefined4)(puVar1[0xb]));
        FUN_000ed67c((undefined4 *)((undefined4 *)&local_160),(int)((int)puVar2));
        dVar9 = local_130 + local_130;
        dVar10 = local_138 + local_138;
        dVar8 = local_140 * (local_140 + local_140);
        local_78 = (local_140 + local_140) * local_128;
        local_68 = local_138 * dVar9 - local_78;
        local_78 = local_78 + local_138 * dVar9;
        local_60 = 1.0 - (dVar8 + local_138 * dVar10);
        local_80 = 1.0 - (dVar8 + local_130 * dVar9);
        local_88 = local_140 * dVar10 - dVar9 * local_128;
        local_a0 = 1.0 - (local_138 * dVar10 + local_130 * dVar9);
        local_98 = dVar9 * local_128 + local_140 * dVar10;
        local_70 = dVar10 * local_128 + local_140 * dVar9;
        local_90 = local_140 * dVar9 - dVar10 * local_128;
        FUN_000278d0((double *)((double *)&local_b8),(double *)(&local_a0));
        local_b0 = (float)local_a8;
        local_b8 = (float)local_160;
        local_b4 = (float)local_158;
        FUN_00035820((double *)(adStack_1a0),(double *)(&local_160),(undefined4 *)(puVar5),(undefined4 *)((undefined4 *)&local_a0));
        FUN_000e80f0((undefined4 *)((undefined4 *)&DAT_0047af80),(float *)(&local_b8),(undefined4)(*puVar1),(undefined4)(puVar1[1]));
        puVar5 = (uint *)(puVar5 + 0xe);
        puVar1 = (uint *)(puVar1 + 0xe);
      } while (local_d4 != puVar5);
    }
    FUN_000ed67c((undefined4 *)(auStack_120),(int)((int)local_cc));
    FUN_000ed67c((undefined4 *)((undefined4 *)adStack_1a0),(int)((int)local_cc));
    pdVar4 = (double *)((double *)FUN_000acbdc());
    FUN_00036d10((undefined4 *)((undefined4 *)&local_160),(double *)(adStack_1a0),(double *)(pdVar4));
    FUN_0002e338((double *)(&local_a0),(double *)(adStack_100));
    FUN_000278d0((double *)((double *)&local_b8),(double *)(&local_a0));
    FUN_0002e338((double *)(&local_a0),(double *)(&local_140));
    FUN_000278d0((double *)((double *)&local_b8),(double *)(&local_a0));
    (**(code **)(*DAT_0048eb34 + 0x24))(0,DAT_0048eb34,&local_160,0);
  }
  if (local_c4 != (uint *)0x0) {
    operator_delete(local_c4);
  }
  return;
}

