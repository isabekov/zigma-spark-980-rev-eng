
undefined4
FUN_00086100(float param_1,float param_2,float param_3,float param_4,float param_5,float param_6,
            int param_7,float *param_8)

{
  int iVar1;
  ostream *poVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  longlong lVar6;
  longlong lVar7;
  ulonglong uVar8;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c [2];
  undefined4 local_44 [2];
  void *local_3c;
  float *local_38;
  float *local_34;
  
  local_3c = (void *)((void *)0x0);
  local_38 = (float *)((float *)0x0);
  local_34 = (float *)((float *)0x0);
  local_60 = param_6;
  local_5c = param_5;
  local_58 = param_4;
  local_54 = param_3;
  local_50 = param_2;
  local_4c[0] = param_1;
  FUN_000347ac((int *)((int *)&local_3c),(undefined4 *)(local_4c));
  if (local_38 == local_34) {
    FUN_000347ac((int *)((int *)&local_3c),(undefined4 *)(&local_50));
  }
  else {
    if (local_38 != (float *)0x0) {
      *local_38 = local_50;
    }
    local_38 = (float *)(local_38 + 1);
  }
  if (local_38 == local_34) {
    FUN_000347ac((int *)((int *)&local_3c),(undefined4 *)(&local_54));
  }
  else {
    if (local_38 != (float *)0x0) {
      *local_38 = local_54;
    }
    local_38 = (float *)(local_38 + 1);
  }
  if (local_38 == local_34) {
    FUN_000347ac((int *)((int *)&local_3c),(undefined4 *)(&local_58));
  }
  else {
    if (local_38 != (float *)0x0) {
      *local_38 = local_58;
    }
    local_38 = (float *)(local_38 + 1);
  }
  if (local_34 == local_38) {
    FUN_000347ac((int *)((int *)&local_3c),(undefined4 *)(&local_5c));
  }
  else {
    if (local_38 != (float *)0x0) {
      *local_38 = local_5c;
    }
    local_38 = (float *)(local_38 + 1);
  }
  if (local_38 == local_34) {
    FUN_000347ac((int *)((int *)&local_3c),(undefined4 *)(&local_60));
  }
  else {
    if (local_38 != (float *)0x0) {
      *local_38 = local_60;
    }
    local_38 = (float *)(local_38 + 1);
  }
  if (*(char *)(param_7 + 0x112c) == '\0') {
    local_44[0] = 0;
    FUN_0007546c((int *)((int *)&local_3c),(undefined4 *)(local_44));
    local_44[0] = 0;
    FUN_0007546c((int *)((int *)&local_3c),(undefined4 *)(local_44));
    local_44[0] = 0;
    FUN_0007546c((int *)((int *)&local_3c),(undefined4 *)(local_44));
  }
  else {
    local_44[0] = 0x3f800000;
    FUN_0007546c((int *)((int *)&local_3c),(undefined4 *)(local_44));
    if (local_38 == local_34) {
      FUN_000347ac((int *)((int *)&local_3c),(undefined4 *)((undefined4 *)(param_7 + 0x1130)));
    }
    else {
      if (local_38 != (float *)0x0) {
        *local_38 = *(float *)(param_7 + 0x1130);
      }
      local_38 = (float *)(local_38 + 1);
    }
    if (local_34 == local_38) {
      FUN_000347ac((int *)((int *)&local_3c),(undefined4 *)((undefined4 *)(param_7 + 0x1134)));
    }
    else {
      if (local_38 != (float *)0x0) {
        *local_38 = *(float *)(param_7 + 0x1134);
      }
      local_38 = (float *)(local_38 + 1);
    }
  }
  local_44[0] = 0;
  FUN_0007546c((int *)((int *)&local_3c),(undefined4 *)(local_44));
  lVar6 = FUN_0004be44();
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_7 + 0xf18));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  fVar5 = FUN_0008528c((undefined4)(param_7),(int *)((int *)(param_7 + 0xe20)),(int *)((int *)&local_3c));
  ceres_24f8a8((undefined4 *)(local_44),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),
               (undefined4)(0x38e7));
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_44)));
  std____ostream_insert_char_std__char_traits_char(poVar2,"  uncovered area t=",0x13);
  lVar7 = FUN_0004be44();
  uVar8 = __aeabi_uldivmod(lVar7 - lVar6,1000);
  std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar8 >> 0x20),poVar2));
  ceres_24ff84((undefined4 *)(local_44));
  iVar1 = *(int *)(param_7 + 0x1cc8);
  if ((iVar1 != *(int *)(param_7 + 0x1cc4)) && (fVar5 < 0.2)) {
    iVar4 = *(int *)(param_7 + 0x1cc4) + 0x40;
    do {
      if (((*(float *)(iVar4 + -0x40) == local_4c[0]) &&
          (HintPreloadData(iVar4), *(float *)(iVar4 + -0x3c) == local_50)) &&
         (0.5 < *(float *)(iVar4 + -0x38))) {
        local_44[0] = 0;
        FUN_0007546c((int *)((int *)&local_3c),(undefined4 *)(local_44));
        local_44[0] = 0;
        FUN_0007546c((int *)((int *)&local_3c),(undefined4 *)(local_44));
      }
      iVar3 = iVar4 + -0x34;
      iVar4 = iVar4 + 0xc;
    } while (iVar1 != iVar3);
  }
  *param_8 = fVar5;
  pthread_mutex_unlock((pthread_mutex_t *)(param_7 + 0xf18));
  if (local_3c != (void *)0x0) {
    operator_delete(local_3c);
  }
  return 1;
}

