
/* WARNING: Removing unreachable block (ram,0x0016710c) */

void FUN_00166e68(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  ostream *poVar1;
  _List_node_base *p_Var2;
  void *pvVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  void *__dest;
  undefined4 uVar4;
  int iVar5;
  bool bVar6;
  uint in_fpscr;
  double dVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 auStack_38 [3];
  
  uVar4 = param_3[1];
  *param_2 = *param_3;
  param_2[1] = uVar4;
  uVar4 = param_4[1];
  param_2[2] = *param_4;
  param_2[3] = uVar4;
  param_2[4] = 0;
  param_2[5] = 0x40c880e0;
  param_2[7] = 0x3e19999a;
  param_2[8] = 0x41000000;
  param_2[6] = 0xbc8efa35;
  lVar8 = FUN_0004be44();
  lVar9 = (lVar8 - *(longlong *)(param_1 + 0xcb58)) + -150000;
  iVar5 = (int)((ulonglong)lVar9 >> 0x20);
  bVar6 = iVar5 == 0;
  if (iVar5 == 0) {
    bVar6 = (char *)lVar9 < "ad_mutex_lock";
  }
  if (!bVar6) {
    ceres_24f8a8((undefined4 *)(auStack_38),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_ydlidar_s2pro.cc"),
                 (undefined4)(0x20b));
    poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_38)));
    std____ostream_insert_char_std__char_traits_char(poVar1,"laser S2PRO unstable, dt=",0x19);
    std__ostream___M_insert_unsigned_long_long(CONCAT44(extraout_r1,poVar1));
    ceres_24ff84((undefined4 *)(auStack_38));
  }
  if (*(int *)(param_1 + 0xcb14) != 0) {
    (**(code **)(param_1 + 0xcb18))(param_1 + 0xcb0c,param_2);
  }
  FUN_0004be44();
  iVar5 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x7c));
  if (iVar5 == 0) {
    p_Var2 = (_List_node_base *)(operator_new(0x1c30));
    memcpy(p_Var2 + 8,param_2,0x1c28);
    std____detail___List_node_base___M_hook(p_Var2);
    *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + 1;
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x7c));
    FUN_0004be44();
    iVar5 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xcb3c));
    if (iVar5 == 0) {
      __dest = (void *)(*(void **)(param_1 + 0xcb34));
      if ((uint)((int)__dest - *(int *)(param_1 + 0xcb30)) < 1000000) {
        if (__dest == *(void **)(param_1 + 0xcb38)) {
          FUN_0002f218((int *)((int *)(param_1 + 0xcb30)),(void *)(param_2));
        }
        else {
          pvVar3 = (void *)((void *)0x0);
          if (__dest != (void *)0x0) {
            pvVar3 = (void *)(memcpy(__dest,param_2,0x1c28));
          }
          *(int *)(param_1 + 0xcb34) = (int)pvVar3 + 0x1c28;
        }
      }
      else {
        DAT_004c302c = DAT_004c302c + 1;
        iVar5 = DAT_004c3028 + 1;
        if (10 < iVar5) {
          iVar5 = DAT_004c3028 + -9;
        }
        DAT_004c3028 = iVar5;
        if (iVar5 == 1) {
          ceres_24f7da((undefined4 *)(auStack_38),
                       (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_adapter.h"),
                       (undefined4)(0x11e),(undefined4)(0),(undefined4)(DAT_004c302c),(undefined4)(FUN_002501f4 + 1),(undefined4)(0));
          poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_38)));
          std____ostream_insert_char_std__char_traits_char
                    (poVar1,"laser write-buffer full, size=",0x1e);
          std__ostream___M_insert_unsigned_long((ulong)poVar1);
          ceres_24ff84((undefined4 *)(auStack_38));
        }
      }
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xcb3c));
      FUN_0004be44();
      *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + 1;
      if (*(int *)(param_1 + 100) == 0 && *(int *)(param_1 + 0x60) == 0) {
        lVar9 = FUN_0004be44();
        *(longlong *)(param_1 + 0x60) = lVar9;
      }
      else {
        lVar9 = FUN_0004be44();
        lVar9 = lVar9 - *(longlong *)(param_1 + 0x60);
        iVar5 = (int)((ulonglong)lVar9 >> 0x20);
        bVar6 = iVar5 == 0;
        if (iVar5 == 0) {
          bVar6 = (undefined1 *)lVar9 < &DAT_004c4b40;
        }
        if (!bVar6) {
          ceres_24f8a8((undefined4 *)(auStack_38),
                       (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_adapter.h"),
                       (undefined4)(0x171));
          poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_38)));
          std____ostream_insert_char_std__char_traits_char(poVar1,"laser running with ",0x13);
          dVar7 = BITCAST(double, VCVT_U32_TO_F64
                                    (*(undefined4 *)(param_1 + 0x68),(byte)(in_fpscr >> 0x16) & 3));
          lVar9 = FUN_0004be44();
          uVar10 = __aeabi_ul2d(lVar9 - *(longlong *)(param_1 + 0x60));
          poVar1 = (ostream *)(std__ostream___M_insert_double
                             ((dVar7 * 1000000.0) /
                              BITCAST(double, ((uVar10 & 0xffffffff00000000) + (uVar10 & 0xffffffff)))));
          std____ostream_insert_char_std__char_traits_char(poVar1,"fps\n",4);
          ceres_24ff84((undefined4 *)(auStack_38));
          lVar9 = FUN_0004be44();
          *(longlong *)(param_1 + 0x60) = lVar9;
          *(undefined4 *)(param_1 + 0x68) = 0;
        }
      }
      ceres_24f8a8((undefined4 *)(auStack_38),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_ydlidar_s2pro.cc")
                   ,(undefined4)(0x217));
      poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_38)));
      std____ostream_insert_char_std__char_traits_char(poVar1,"push ranges, du=",0x10);
      poVar1 = (ostream *)(std__ostream___M_insert_unsigned_long_long(CONCAT44(extraout_r1_00,poVar1)));
      std____ostream_insert_char_std__char_traits_char(poVar1,",dt=",4);
      std__ostream___M_insert_unsigned_long_long(CONCAT44(extraout_r1_01,poVar1));
      ceres_24ff84((undefined4 *)(auStack_38));
      local_50 = (undefined4)lVar8;
      uStack_4c = (undefined4)((ulonglong)lVar8 >> 0x20);
      *(undefined4 *)(param_1 + 0xcb58) = local_50;
      *(undefined4 *)(param_1 + 0xcb5c) = uStack_4c;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  std____throw_system_error(iVar5);
}

