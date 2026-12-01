
void FUN_0004a958(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 *param_13)

{
  int iVar1;
  ostream *poVar2;
  undefined4 *puVar3;
  bool bVar4;
  uint in_fpscr;
  undefined8 in_d0;
  double dVar5;
  longlong lVar6;
  ulonglong uVar7;
  undefined4 auStack_68 [2];
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  local_48 = param_7;
  uStack_44 = param_8;
  local_58 = (undefined4)in_d0;
  local_54 = (undefined4)((ulonglong)in_d0 >> 0x20);
  local_40 = param_9;
  uStack_3c = param_10;
  local_38 = param_11;
  local_34 = param_12;
  if (param_13 != (undefined4 *)0x0) {
    local_30 = *param_13;
    local_2c = CONCAT22(local_2c._2_2_,*(undefined2 *)(param_13 + 1));
  }
  local_60 = param_5;
  uStack_5c = param_6;
  local_50 = param_1;
  local_4c = param_2;
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_3 + 0xcab8));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  puVar3 = (undefined4 *)(*(undefined4 **)(param_3 + 0xcab0));
  if ((uint)((int)puVar3 - *(int *)(param_3 + 0xcaac)) < 1000000) {
    if (puVar3 == *(undefined4 **)(param_3 + 0xcab4)) {
      FUN_0004a894((int *)((int *)(param_3 + 0xcaac)),(undefined4 *)(&local_60));
    }
    else {
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = local_60;
        puVar3[1] = uStack_5c;
        puVar3[2] = local_58;
        puVar3[3] = local_54;
        puVar3[4] = local_50;
        puVar3[5] = local_4c;
        puVar3[6] = local_48;
        puVar3[7] = uStack_44;
        puVar3[8] = local_40;
        puVar3[9] = uStack_3c;
        puVar3[10] = local_38;
        puVar3[0xb] = local_34;
        puVar3[0xc] = local_30;
        puVar3[0xd] = local_2c;
      }
      *(undefined4 **)(param_3 + 0xcab0) = (undefined4 *)(puVar3 + 0xe);
    }
  }
  else {
    DAT_0048efc4 = DAT_0048efc4 + 1;
    iVar1 = DAT_0048efc0 + 1;
    if (200 < iVar1) {
      iVar1 = DAT_0048efc0 + -199;
    }
    DAT_0048efc0 = iVar1;
    if (iVar1 == 1) {
      ceres_24f7da((undefined4 *)(auStack_68),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/imu_adapter.h"),(undefined4)(0x76),(undefined4)(0),
                   (undefined4)(DAT_0048efc4),(undefined4)(FUN_002501f4 + 1),(undefined4)(0));
      poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_68)));
      std____ostream_insert_char_std__char_traits_char(poVar2,"imu write-buffer full, size=",0x1c)
      ;
      std__ostream___M_insert_unsigned_long((ulong)poVar2);
      ceres_24ff84((undefined4 *)(auStack_68));
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_3 + 0xcab8));
  if (*(int *)(param_3 + 0x24) != 0) {
    (**(code **)(param_3 + 0x28))(param_3 + 0x1c,&local_60);
  }
  *(int *)(param_3 + 0x18) = *(int *)(param_3 + 0x18) + 1;
  if (*(int *)(param_3 + 0x10) == 0 && *(int *)(param_3 + 0x14) == 0) {
    lVar6 = FUN_0004be44();
    *(longlong *)(param_3 + 0x10) = lVar6;
    return;
  }
  lVar6 = FUN_0004be44();
  lVar6 = lVar6 - *(longlong *)(param_3 + 0x10);
  iVar1 = (int)((ulonglong)lVar6 >> 0x20);
  bVar4 = iVar1 == 0;
  if (iVar1 == 0) {
    bVar4 = (undefined1 *)lVar6 < &DAT_004c4b40;
  }
  if (bVar4) {
    return;
  }
  ceres_24f8a8((undefined4 *)(auStack_68),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/imu_adapter.h"),
               (undefined4)(0x89));
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_68)));
  std____ostream_insert_char_std__char_traits_char(poVar2,"imu running with ",0x11);
  dVar5 = BITCAST(double, VCVT_U32_TO_F64
                            (*(undefined4 *)(param_3 + 0x18),(byte)(in_fpscr >> 0x16) & 3));
  lVar6 = FUN_0004be44();
  uVar7 = __aeabi_ul2d(lVar6 - *(longlong *)(param_3 + 0x10));
  poVar2 = (ostream *)(std__ostream___M_insert_double
                     ((dVar5 * 1000000.0) /
                      BITCAST(double, ((uVar7 & 0xffffffff00000000) + (uVar7 & 0xffffffff)))));
  std____ostream_insert_char_std__char_traits_char(poVar2,"fps\n",4);
  ceres_24ff84((undefined4 *)(auStack_68));
  lVar6 = FUN_0004be44();
  *(longlong *)(param_3 + 0x10) = lVar6;
  *(undefined4 *)(param_3 + 0x18) = 0;
  return;
}

