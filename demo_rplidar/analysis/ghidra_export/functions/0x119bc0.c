
undefined4 FUN_00119bc0(byte *param_1)

{
  byte bVar1;
  bool bVar2;
  ostream *poVar3;
  int iVar4;
  undefined4 ***__s;
  undefined4 extraout_r0;
  undefined4 **ppuVar5;
  undefined4 uVar6;
  uint in_fpscr;
  undefined4 **ppuVar7;
  undefined4 **local_f0;
  undefined4 **local_ec;
  undefined4 **local_e8;
  undefined1 *local_e4 [2];
  undefined1 auStack_dc [16];
  undefined1 *local_cc [2];
  undefined1 auStack_c4 [16];
  undefined4 ***local_b4;
  undefined4 ***local_b0;
  undefined4 ***local_ac [4];
  undefined1 *local_9c [2];
  undefined1 auStack_94 [16];
  undefined1 *local_84 [2];
  undefined1 auStack_7c [16];
  int local_6c [18];
  
  ceres_24f8a8((undefined4 *)(local_6c),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
               ,(undefined4)(0xb5c));
  poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_6c)));
  std____ostream_insert_char_std__char_traits_char
            (poVar3,"RoomCleaning::segment_when_map_extended()",0x29);
  ceres_24ff84((undefined4 *)(local_6c));
  FUN_001029e8((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0x100)));
  local_6c[0] = 0;
  local_6c[1] = 0;
  local_6c[2] = 0;
  local_6c[3] = 0;
  local_6c[4] = 0;
  local_6c[5] = 0;
  local_6c[6] = 0;
  local_6c[7] = 0;
  local_6c[8] = 0;
  if ((*(int *)(param_1 + 0xd8) == 0) ||
     (iVar4 = (**(code **)(param_1 + 0xdc))(param_1 + 0xd0,local_6c), iVar4 == 0)) {
    uVar6 = 0xffffffff;
  }
  else {
    if ((*(int *)(param_1 + 0xe8) == 0) ||
       (iVar4 = (**(code **)(param_1 + 0xec))(param_1 + 0xe0,&local_f0), iVar4 == 0)) {
      local_e8 = (undefined4 **)((undefined4 **)0x0);
      local_ec = (undefined4 **)((undefined4 **)0x0);
      local_f0 = (undefined4 **)((undefined4 **)0x0);
    }
    bVar2 = FUN_0004be1c();
    if (bVar2) {
      FUN_0004d808((uint *)((uint *)local_cc));
      FUN_0004bec4((uint *)((uint *)&local_b4));
      FUN_0002c208((int *)((int *)local_e4),(char *)((char *)local_cc),(uint *)((uint *)&local_b4));
      if ((undefined4 ****)local_b4 != local_ac) {
        operator_delete(local_b4);
      }
      if (local_cc[0] != auStack_c4) {
        operator_delete(local_cc[0]);
      }
      local_b4 = (undefined4 ***)((undefined4 ***)0x0);
      local_b0 = (undefined4 ***)((undefined4 ***)0x0);
      local_ac[0] = (undefined4 ***)((undefined4 ***)0x0);
      __s = (undefined4 ***)(operator_new(0x20));
      local_b4 = (undefined4 ***)(__s);
      local_ac[0] = (undefined4 ***)(__s + 8);
      memset(__s,0,0x20);
      bVar1 = param_1[0x168];
      *__s = (undefined4 **)(local_f0);
      ppuVar7 = (undefined4 **)((undefined4 **)VCVT_U32_TO_F32((uint)bVar1,(byte)(in_fpscr >> 0x16) & 3));
      __s[4] = (undefined4 **)(*(undefined4 ***)(param_1 + 0x1b0));
      __s[1] = (undefined4 **)(local_ec);
      __s[2] = (undefined4 **)(local_e8);
      ppuVar5 = (undefined4 **)(*(undefined4 ***)(param_1 + 0x1b4));
      __s[3] = (undefined4 **)(ppuVar7);
      __s[5] = (undefined4 **)(ppuVar5);
      local_b0 = (undefined4 ***)(__s + 8);
      FUN_00069ad0((uint *)((uint *)local_9c),(undefined4 *)(local_e4),(char *)(".fseg_ex"));
      FUN_0014dc64((undefined4 *)(local_9c),(int *)(local_6c),(int *)((int *)&local_b4));
      if (local_9c[0] != auStack_94) {
        operator_delete(local_9c[0]);
      }
      FUN_00069ad0((uint *)((uint *)local_84),(undefined4 *)(local_e4),(char *)(".ful"));
      FUN_00106dbc((byte *)(param_1),(undefined4 *)(local_84));
      if (local_84[0] != auStack_7c) {
        operator_delete(local_84[0]);
      }
      if (local_b4 != (undefined4 ***)0x0) {
        operator_delete(local_b4);
      }
      if (local_e4[0] != auStack_dc) {
        operator_delete(local_e4[0]);
      }
    }
    FUN_00119b34((int)((int)param_1),(int *)(local_6c),(undefined4 *)(&local_f0));
    uVar6 = extraout_r0;
  }
  FUN_0002aa44((undefined4 *)(local_6c));
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x100));
  return uVar6;
}

