
void FUN_00034b90(int *param_1,int *param_2,int *param_3,int param_4,char param_5,char param_6)

{
  ostream *poVar1;
  float *pfVar2;
  float *pfVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  uint local_60;
  int iStack_5c;
  uint local_58;
  int iStack_54;
  uint local_50;
  int iStack_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c [2];
  void *local_34;
  float *local_30;
  float *local_2c;
  
  ceres_24f8a8((undefined4 *)(&local_34),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),(undefined4)(0x518))
  ;
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_34)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"sendmap before map",0x12);
  ceres_24ff84((undefined4 *)(&local_34));
  FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)&DAT_0048e74c));
  if (param_4 != 0) {
    lVar7 = FUN_0004be44();
    FUN_0002dc6c((int *)(param_2 + 6),(int *)(param_2));
    FUN_0002fe64((int)((int)param_2));
    lVar8 = FUN_0004be44();
    local_34 = (void *)((void *)0x0);
    local_30 = (float *)((float *)0x0);
    local_2c = (float *)((float *)0x0);
    if (param_6 != '\0') {
      pfVar2 = (float *)((float *)*param_1);
      pfVar3 = (float *)((float *)param_1[1]);
      if (pfVar3 != pfVar2) {
        local_44 = *pfVar2;
        local_3c[0] = pfVar3[-2];
        local_40 = -pfVar3[-1];
        local_48 = -pfVar2[1];
        FUN_000347ac((int *)((int *)&local_34),(undefined4 *)(&local_48));
        if (local_30 == local_2c) {
          FUN_000347ac((int *)((int *)&local_34),(undefined4 *)(&local_44));
        }
        else {
          if (local_30 != (float *)0x0) {
            *local_30 = local_44;
          }
          local_30 = (float *)(local_30 + 1);
        }
        if (local_30 == local_2c) {
          FUN_000347ac((int *)((int *)&local_34),(undefined4 *)(&local_40));
        }
        else {
          if (local_30 != (float *)0x0) {
            *local_30 = local_40;
          }
          local_30 = (float *)(local_30 + 1);
        }
        if (local_2c == local_30) {
          FUN_000347ac((int *)((int *)&local_34),(undefined4 *)(local_3c));
        }
        else {
          if (local_30 != (float *)0x0) {
            *local_30 = local_3c[0];
          }
          local_30 = (float *)(local_30 + 1);
        }
        FUN_0002d570((int)((int)param_2),(int *)((int *)&local_34));
      }
    }
    lVar9 = FUN_0004be44();
    ceres_24f8a8((undefined4 *)(local_3c),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),
                 (undefined4)(0x530));
    poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_3c)));
    std____ostream_insert_char_std__char_traits_char(poVar1,"denoise, t=",0xb);
    local_60 = (uint)lVar7;
    iStack_5c = (int)((ulonglong)lVar7 >> 0x20);
    local_50 = (uint)lVar9;
    iStack_4c = (int)((ulonglong)lVar9 >> 0x20);
    uVar10 = __aeabi_uldivmod(CONCAT44((iStack_4c - iStack_5c) - (uint)(local_50 < local_60),
                                       local_50 - local_60),1000);
    poVar1 = (ostream *)(std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar10 >> 0x20),poVar1)));
    std____ostream_insert_char_std__char_traits_char(poVar1,"(",1);
    local_58 = (uint)lVar8;
    iStack_54 = (int)((ulonglong)lVar8 >> 0x20);
    uVar10 = __aeabi_uldivmod(CONCAT44((iStack_54 - iStack_5c) - (uint)(local_58 < local_60),
                                       local_58 - local_60),1000);
    poVar1 = (ostream *)(std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar10 >> 0x20),poVar1)));
    std____ostream_insert_char_std__char_traits_char(poVar1,"/",1);
    uVar10 = __aeabi_uldivmod(CONCAT44((iStack_4c - iStack_54) - (uint)(local_50 < local_58),
                                       local_50 - local_58),1000);
    poVar1 = (ostream *)(std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar10 >> 0x20),poVar1)));
    std__operator(poVar1,")");
    ceres_24ff84((undefined4 *)(local_3c));
    puVar5 = (undefined4 *)((undefined4 *)param_3[1]);
    for (puVar6 = (undefined4 *)((undefined4 *)*param_3); puVar5 != puVar6; puVar6 = (undefined4 *)(puVar6 + 1)) {
      (**(code **)(*(int *)*puVar6 + 8))((int *)*puVar6,param_2);
    }
    if (local_34 != (void *)0x0) {
      operator_delete(local_34);
    }
  }
  if (param_5 != '\0') {
    ceres_24f8a8((undefined4 *)(&local_34),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),
                 (undefined4)(0x539));
    poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_34)));
    std____ostream_insert_char_std__char_traits_char(poVar1,"sendmap before traj:",0x14);
    poVar1 = (ostream *)(std__ostream___M_insert_double((double)BITCAST(float, param_1[6])));
    std____ostream_insert_char_std__char_traits_char(poVar1,",",1);
    poVar1 = (ostream *)(std__ostream___M_insert_double((double)BITCAST(float, param_1[7])));
    std____ostream_insert_char_std__char_traits_char(poVar1,",",1);
    std__ostream___M_insert_unsigned_long((ulong)poVar1);
    ceres_24ff84((undefined4 *)(&local_34));
    puVar5 = (undefined4 *)((undefined4 *)param_3[1]);
    puVar6 = (undefined4 *)((undefined4 *)*param_3);
    if (puVar5 != (undefined4 *)*param_3) {
      do {
        puVar4 = (undefined4 *)(puVar6 + 1);
        (**(code **)(*(int *)*puVar6 + 0xc))((int *)*puVar6,param_1);
        puVar6 = (undefined4 *)(puVar4);
      } while (puVar5 != puVar4);
      puVar6 = (undefined4 *)((undefined4 *)param_3[1]);
      if (puVar6 != (undefined4 *)*param_3) {
        puVar5 = (undefined4 *)((undefined4 *)*param_3);
        do {
          puVar4 = (undefined4 *)(puVar5 + 1);
          (**(code **)(*(int *)*puVar5 + 0x1c))
                    ((int *)*puVar5,param_1,param_1 + 3,param_1 + 6,param_1 + 7,param_1 + 8);
          puVar5 = (undefined4 *)(puVar4);
        } while (puVar6 != puVar4);
      }
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048e74c);
  return;
}

