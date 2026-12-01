
bool FUN_00083600(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5,undefined4 *param_6,undefined4 *param_7)

{
  int iVar1;
  uint uVar2;
  ostream *poVar3;
  bool bVar4;
  longlong lVar5;
  longlong lVar6;
  ulonglong uVar7;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  float local_48 [2];
  undefined4 *local_40;
  int local_3c;
  undefined4 local_38;
  void *local_34;
  undefined4 *local_30;
  undefined4 *local_2c;
  
  local_40 = (undefined4 *)((undefined4 *)0x0);
  local_3c = 0;
  local_38 = 0;
  local_34 = (void *)((void *)0x0);
  local_30 = (undefined4 *)((undefined4 *)0x0);
  local_2c = (undefined4 *)((undefined4 *)0x0);
  local_58 = param_4;
  local_54 = param_3;
  local_50 = param_2;
  local_4c = param_1;
  FUN_000347ac((int *)((int *)&local_34),(undefined4 *)(&local_4c));
  if (local_30 == local_2c) {
    FUN_000347ac((int *)((int *)&local_34),(undefined4 *)(&local_50));
  }
  else {
    if (local_30 != (undefined4 *)0x0) {
      *local_30 = local_50;
    }
    local_30 = (undefined4 *)(local_30 + 1);
  }
  if (local_30 == local_2c) {
    FUN_000347ac((int *)((int *)&local_34),(undefined4 *)(&local_54));
  }
  else {
    if (local_30 != (undefined4 *)0x0) {
      *local_30 = local_54;
    }
    local_30 = (undefined4 *)(local_30 + 1);
  }
  if (local_2c == local_30) {
    FUN_000347ac((int *)((int *)&local_34),(undefined4 *)(&local_58));
  }
  else {
    if (local_30 != (undefined4 *)0x0) {
      *local_30 = local_58;
    }
    local_30 = (undefined4 *)(local_30 + 1);
  }
  if (local_30 == local_2c) {
    FUN_000347ac((int *)((int *)&local_34),(undefined4 *)(param_6));
  }
  else {
    if (local_30 != (undefined4 *)0x0) {
      *local_30 = *param_6;
    }
    local_30 = (undefined4 *)(local_30 + 1);
  }
  if (local_2c == local_30) {
    FUN_000347ac((int *)((int *)&local_34),(undefined4 *)(param_7));
  }
  else {
    if (local_30 != (undefined4 *)0x0) {
      *local_30 = *param_7;
    }
    local_30 = (undefined4 *)(local_30 + 1);
  }
  local_48[0] = FUN_000a2ae0();
  local_48[0] = local_48[0] / 2000.0;
  FUN_0007546c((int *)((int *)&local_34),(undefined4 *)(local_48));
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_5 + 0xf18));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  uVar2 = FUN_0004badc((char *)("HOSLAM_SAVE_CENTER_FREE_INFO"),(uint)(1));
  if (uVar2 != 0) {
    local_48[0] = 0.0;
    FUN_0007546c((int *)((int *)&local_34),(undefined4 *)(local_48));
  }
  lVar5 = FUN_0004be44();
  FUN_00082968((undefined4)(param_5),(int *)((int *)(param_5 + 0xe20)),(int *)((int *)&local_34),(int *)((int *)&local_40));
  ceres_24f8a8((undefined4 *)(local_48),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),
               (undefined4)(0x38c6));
  poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_48)));
  std____ostream_insert_char_std__char_traits_char(poVar3,"  center free t=",0x10);
  lVar6 = FUN_0004be44();
  uVar7 = __aeabi_uldivmod(lVar6 - lVar5,1000);
  std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar7 >> 0x20),poVar3));
  ceres_24ff84((undefined4 *)(local_48));
  bVar4 = local_3c - (int)local_40 >> 2 == 2;
  if (bVar4) {
    *param_6 = *local_40;
    *param_7 = local_40[1];
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_5 + 0xf18));
  if (local_34 != (void *)0x0) {
    operator_delete(local_34);
  }
  if (local_40 != (undefined4 *)0x0) {
    operator_delete(local_40);
  }
  return bVar4;
}

