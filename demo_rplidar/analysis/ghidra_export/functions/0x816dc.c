
undefined4 FUN_000816dc(int param_1,int param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  ostream *poVar5;
  string *psVar6;
  undefined4 uVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  void *local_1b0;
  undefined4 *local_1ac;
  undefined4 *local_1a8;
  undefined4 *local_1a4;
  int local_1a0;
  undefined4 local_19c;
  void *local_198;
  undefined4 local_194;
  undefined4 local_190;
  undefined1 *local_18c [2];
  undefined1 auStack_184 [16];
  undefined1 *local_174 [2];
  undefined1 auStack_16c [16];
  undefined1 *local_15c [2];
  undefined1 auStack_154 [16];
  undefined1 *local_144 [2];
  undefined1 auStack_13c [16];
  float local_12c [66];
  
  local_1b0 = (void *)((void *)0x0);
  local_1ac = (undefined4 *)((undefined4 *)0x0);
  local_1a8 = (undefined4 *)((undefined4 *)0x0);
  local_1a4 = (undefined4 *)((undefined4 *)0x0);
  local_1a0 = 0;
  local_19c = 0;
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x1154));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  if (local_1ac == local_1a8) {
    FUN_000347ac((int *)((int *)&local_1b0),(undefined4 *)((undefined4 *)(param_1 + 0x1148)));
  }
  else {
    if (local_1ac != (undefined4 *)0x0) {
      *local_1ac = *(undefined4 *)(param_1 + 0x1148);
    }
    local_1ac = (undefined4 *)(local_1ac + 1);
  }
  if (local_1a8 == local_1ac) {
    FUN_000347ac((int *)((int *)&local_1b0),(undefined4 *)((undefined4 *)(param_1 + 0x114c)));
  }
  else {
    if (local_1ac != (undefined4 *)0x0) {
      *local_1ac = *(undefined4 *)(param_1 + 0x114c);
    }
    local_1ac = (undefined4 *)(local_1ac + 1);
  }
  if (local_1a8 == local_1ac) {
    FUN_000347ac((int *)((int *)&local_1b0),(undefined4 *)((undefined4 *)(param_1 + 0x1150)));
  }
  else {
    if (local_1ac != (undefined4 *)0x0) {
      *local_1ac = *(undefined4 *)(param_1 + 0x1150);
    }
    local_1ac = (undefined4 *)(local_1ac + 1);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x1154));
  local_12c[0] = FUN_000a2ae0();
  local_12c[0] = local_12c[0] / 2000.0;
  FUN_0007546c((int *)((int *)&local_1b0),(undefined4 *)(local_12c));
  local_12c[0] = 0.0;
  if (param_4 != 0) {
    local_12c[0] = 1.0;
  }
  FUN_0007546c((int *)((int *)&local_1b0),(undefined4 *)(local_12c));
  local_198 = (void *)((void *)0x0);
  local_194 = 0;
  local_190 = 0;
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xee8));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  FUN_0007a0c0((undefined4 *)(&local_198),(void *)((void *)(param_1 + 4)),(int)(param_1 + 0x5a4));
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xee8));
  puVar2 = (undefined4 *)(FUN_00029eac());
  FUN_00103368((int)((int)puVar2),(int)(param_2),(void *)(local_12c));
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xf18));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  lVar8 = FUN_0004be44();
  uVar3 = FUN_0004badc((char *)("HOSLAM_SAVE_ROOM_OBS_INFO"),(uint)(1));
  if (uVar3 != 0) {
    FUN_0004d808((uint *)((uint *)local_18c));
    FUN_0004bec4((uint *)((uint *)local_174));
    FUN_0002c208((int *)((int *)local_15c),(char *)((char *)local_18c),(uint *)((uint *)local_174));
    psVar6 = (string *)((string *)std____cxx11__string__append((char *)local_15c));
    std____cxx11__string__string((string *)local_144,psVar6);
    FUN_0014f734((undefined4 *)((undefined4 *)local_144),(int *)((int *)(param_1 + 0xe20)),(int *)((int *)&local_198),(int)((int)local_12c),
                 (undefined4 *)(&local_1b0));
    if (local_144[0] != auStack_13c) {
      operator_delete(local_144[0]);
    }
    if (local_15c[0] != auStack_154) {
      operator_delete(local_15c[0]);
    }
    if (local_174[0] != auStack_16c) {
      operator_delete(local_174[0]);
    }
    if (local_18c[0] != auStack_184) {
      operator_delete(local_18c[0]);
    }
  }
  uVar4 = FUN_0007ff28((undefined4)(param_1),(int *)((int *)(param_1 + 0xe20)),(int *)((int *)&local_198),(int *)((int *)local_12c),
                       (int *)((int *)&local_1b0),(int *)((int *)&local_1a4));
  ceres_24f8a8((undefined4 *)(local_144),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),
               (undefined4)(0x3b54));
  poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_144)));
  std____ostream_insert_char_std__char_traits_char(poVar5,"get room obstacle t=",0x14);
  lVar9 = FUN_0004be44();
  uVar10 = __aeabi_uldivmod(lVar9 - lVar8,1000);
  std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar10 >> 0x20),poVar5));
  ceres_24ff84((undefined4 *)(local_144));
  if ((uint)(local_1a0 - (int)local_1a4) < 8) {
    uVar7 = 0;
    *param_3 = 0;
  }
  else {
    *param_3 = *local_1a4;
    uVar7 = local_1a4[1];
  }
  param_3[1] = uVar7;
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xf18));
  if (local_198 != (void *)0x0) {
    operator_delete(local_198);
  }
  if (local_1a4 != (undefined4 *)0x0) {
    operator_delete(local_1a4);
  }
  if (local_1b0 != (void *)0x0) {
    operator_delete(local_1b0);
  }
  return uVar4;
}

