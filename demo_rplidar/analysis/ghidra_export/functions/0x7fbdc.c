
undefined4 FUN_0007fbdc(int param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  uint uVar1;
  int iVar2;
  string *psVar3;
  undefined4 uVar4;
  ostream *poVar5;
  longlong lVar6;
  longlong lVar7;
  ulonglong uVar8;
  void *local_94;
  float *local_90;
  float *local_8c;
  undefined1 *local_88 [2];
  undefined1 auStack_80 [16];
  undefined1 *local_70 [2];
  undefined1 auStack_68 [16];
  undefined1 *local_58 [2];
  undefined1 auStack_50 [16];
  undefined1 *local_40 [2];
  undefined1 auStack_38 [20];
  
  local_94 = (void *)((void *)0x0);
  local_90 = (float *)((float *)0x0);
  local_8c = (float *)((float *)0x0);
  FUN_000347ac((int *)((int *)&local_94),(undefined4 *)(param_3));
  if (local_90 == local_8c) {
    FUN_000347ac((int *)((int *)&local_94),(undefined4 *)(param_3 + 1));
  }
  else {
    if (local_90 != (float *)0x0) {
      *local_90 = param_3[1];
    }
    local_90 = (float *)(local_90 + 1);
  }
  local_40[0] = (undefined1 *)(BITCAST(undefined1 *, (*param_4 - *param_3)));
  FUN_0007546c((int *)((int *)&local_94),(undefined4 *)((undefined4 *)local_40));
  local_40[0] = (undefined1 *)(BITCAST(undefined1 *, (param_3[1] - param_4[1])));
  FUN_0007546c((int *)((int *)&local_94),(undefined4 *)((undefined4 *)local_40));
  if (local_90 == local_8c) {
    FUN_000347ac((int *)((int *)&local_94),(undefined4 *)(param_2));
  }
  else {
    if (local_90 != (float *)0x0) {
      *local_90 = *param_2;
    }
    local_90 = (float *)(local_90 + 1);
  }
  if (local_90 == local_8c) {
    FUN_000347ac((int *)((int *)&local_94),(undefined4 *)(param_2 + 1));
  }
  else {
    if (local_90 != (float *)0x0) {
      *local_90 = param_2[1];
    }
    local_90 = (float *)(local_90 + 1);
  }
  uVar1 = FUN_0004badc((char *)("HOSLAM_SAVE_REACHABLE_INFO"),(uint)(1));
  if (uVar1 != 0) {
    local_40[0] = (undefined1 *)((undefined1 *)0x0);
    FUN_0007546c((int *)((int *)&local_94),(undefined4 *)((undefined4 *)local_40));
    local_40[0] = (undefined1 *)((undefined1 *)0x0);
    FUN_0007546c((int *)((int *)&local_94),(undefined4 *)((undefined4 *)local_40));
    iVar2 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xf18));
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      std____throw_system_error(iVar2);
    }
    FUN_0004d808((uint *)((uint *)local_88));
    FUN_0004bec4((uint *)((uint *)local_70));
    FUN_0002c208((int *)((int *)local_58),(char *)((char *)local_88),(uint *)((uint *)local_70));
    psVar3 = (string *)((string *)std____cxx11__string__append((char *)local_58));
    std____cxx11__string__string((string *)local_40,psVar3);
    FUN_0014dc64((undefined4 *)((undefined4 *)local_40),(int *)((int *)(param_1 + 0xe20)),(int *)((int *)&local_94));
    if (local_40[0] != auStack_38) {
      operator_delete(local_40[0]);
    }
    if (local_58[0] != auStack_50) {
      operator_delete(local_58[0]);
    }
    if (local_70[0] != auStack_68) {
      operator_delete(local_70[0]);
    }
    if (local_88[0] != auStack_80) {
      operator_delete(local_88[0]);
    }
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xf18));
  }
  lVar6 = FUN_0004be44();
  uVar4 = FUN_0007efb4((int)(param_1),(int *)((int *)(param_1 + 0xe20)),(pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0xf18)),
                       (int *)((int *)&local_94),(float *)(param_5));
  lVar7 = FUN_0004be44();
  ceres_24f8a8((undefined4 *)((undefined4 *)local_40),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x2e5b));
  poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_40)));
  std____ostream_insert_char_std__char_traits_char
            (poVar5,"GetReachableTargetWithInfo, target=(",0x24);
  poVar5 = (ostream *)(std__ostream___M_insert_double((double)*param_5));
  std____ostream_insert_char_std__char_traits_char(poVar5,",",1);
  poVar5 = (ostream *)(std__ostream___M_insert_double((double)param_5[1]));
  std____ostream_insert_char_std__char_traits_char(poVar5,") t=",4);
  uVar8 = __aeabi_uldivmod(lVar7 - lVar6,1000);
  std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar8 >> 0x20),poVar5));
  ceres_24ff84((undefined4 *)((undefined4 *)local_40));
  if (local_94 != (void *)0x0) {
    operator_delete(local_94);
  }
  return uVar4;
}

