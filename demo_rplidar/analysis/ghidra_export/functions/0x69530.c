
float FUN_00069530(int *param_1)

{
  ostream *poVar1;
  undefined1 *puVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint in_fpscr;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  float unaff_s16;
  float fVar7;
  int local_144;
  int local_140;
  undefined4 auStack_13c [5];
  undefined8 local_128 [4];
  int aiStack_108 [8];
  undefined4 ******local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 *local_c0;
  undefined4 *local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined8 local_b0;
  undefined8 local_a8;
  ulonglong local_a0;
  undefined8 local_98;
  int local_90;
  undefined4 local_8c;
  undefined8 *local_88;
  int *local_84;
  int local_80 [3];
  uint local_74;
  uint local_70;
  undefined4 local_6c;
  int local_68;
  int local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  float local_48;
  float local_44;
  int local_40;
  int local_3c;
  
  local_e8 = (undefined4 ******)((undefined4 ******)0x42ff0000);
  local_c0 = (undefined4 *)(&local_e0);
  local_bc = (undefined4 *)(&local_b8);
  local_dc = 0;
  local_b4 = 0;
  local_b8 = 0;
  local_e0 = 0;
  local_e4 = 0;
  local_c8 = 0;
  local_cc = 0;
  local_d0 = 0;
  local_d8 = 0;
  local_d4 = 0;
  local_c4 = 0;
  local_74 = 0;
  local_70 = 0;
  local_6c = 0;
  local_68 = 0;
  local_64 = 0;
  local_60 = 0;
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  (**(code **)(*param_1 + 0x2c))(param_1,&local_74);
  if (((local_70 == local_74) || (local_40 < 1)) || (19999 < local_3c - 1U || 20000 < local_40)) {
    ceres_24f8a8((undefined4 *)((undefined4 *)local_128),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x4061));
    poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_128)));
    std____ostream_insert_char_std__char_traits_char(poVar1,"GetSlamArea:get_area empty map",0x1e)
    ;
    std__endl_char_std__char_traits_char(poVar1);
    ceres_24ff84((undefined4 *)((undefined4 *)local_128));
  }
  else {
    if (local_68 != local_64) {
      iVar6 = 0;
      iVar5 = local_40;
      do {
        iVar4 = iVar5 - local_40;
        do {
          puVar2 = (undefined1 *)((undefined1 *)(local_74 + iVar4));
          if ((*(byte *)(local_68 + iVar4) & 10) == 0) {
            uVar3 = *(undefined1 *)(local_74 + iVar4);
          }
          else {
            uVar3 = 0;
          }
          iVar4 = iVar4 + 1;
          *puVar2 = uVar3;
        } while (iVar5 != iVar4);
        iVar6 = iVar6 + 1;
        iVar5 = iVar5 + local_40;
      } while (local_3c != iVar6);
    }
    local_90 = local_3c * local_40 + local_74;
    fVar7 = BITCAST(float, VCVT_S32_TO_F32(local_3c,(byte)(in_fpscr >> 0x16) & 3));
    local_80[0] = local_40;
    local_98 = CONCAT44(local_90,local_74);
    local_b0 = 0x242ff4000;
    local_a0 = (ulonglong)local_74;
    local_8c = 0;
    local_80[1] = 1;
    local_88 = (undefined8 *)(&local_a8);
    local_84 = (int *)(local_80);
    opencv_2829f4((undefined4 *)(aiStack_108),(undefined4)(&local_e8));
    opencv_29c588((undefined4)((int)extraout_d0),(undefined4)((int)((ulonglong)extraout_d0 >> 0x20)),
                  (undefined4 *******)((undefined4 *******)&local_b0),(int *)(aiStack_108));
    FUN_00050150((int)((int)&local_b0));
    opencv_28297c((undefined4 *)(aiStack_108),(undefined4)(&local_e8));
    opencv_2829f4((undefined4 *)((undefined4 *)&local_b0),(undefined4)(&local_e8));
    opencv_305fe0((undefined4 *)(aiStack_108),(int *)((int *)&local_b0),(uint)(0));
    opencv_2829f4((undefined4 *)(auStack_13c),(undefined4)(&local_e8));
    local_144 = (int)local_48;
    local_140 = (int)(fVar7 - local_44);
    memset(local_128,0,0x20);
    local_128[0] = 0x4069000000000000;
    memset(aiStack_108,0,0x20);
    memset(&local_b0,0,0x20);
    local_98 = 0;
    local_a0 = 0;
    local_a8 = 0;
    local_b0 = 0;
    opencv_3289f8((undefined4 *)(auStack_13c),(undefined4 *)(&local_144),(undefined8 *)(local_128),(int *)((int *)0x0),(undefined8 *)((undefined8 *)aiStack_108),
                  (undefined4 *)((undefined4 *)&local_b0),(undefined4)(4));
    local_80[1] = 0;
    local_80[0] = 0;
    local_a8 = 0;
    local_b0 = 0x42ff0000;
    local_90 = 0;
    local_98 = 0;
    local_a0 = 0;
    local_8c = 0;
    local_88 = (undefined8 *)(&local_a8);
    local_84 = (int *)(local_80);
    opencv_2829f4((undefined4 *)(aiStack_108),(undefined4)(&local_b0));
    opencv_29c588((undefined4)((int)extraout_d0_00),(undefined4)((int)((ulonglong)extraout_d0_00 >> 0x20)),(undefined4 *******)(&local_e8),(int *)(aiStack_108)
                 );
    opencv_28297c((undefined4 *)((undefined4 *)local_128),(undefined4)(&local_e8));
    opencv_2829f4((undefined4 *)(aiStack_108),(undefined4)(&local_b0));
    opencv_305fe0((undefined4 *)((undefined4 *)local_128),(int *)(aiStack_108),(uint)(0));
    opencv_28297c((undefined4 *)((undefined4 *)local_128),(undefined4)(&local_e8));
    opencv_2829f4((undefined4 *)(aiStack_108),(undefined4)(&local_e8));
    opencv_305fe0((undefined4 *)((undefined4 *)local_128),(int *)(aiStack_108),(uint)(1));
    opencv_28297c((undefined4 *)(auStack_13c),(undefined4)(&local_b0));
    opencv_28297c((undefined4 *)((undefined4 *)local_128),(undefined4)(&local_e8));
    opencv_2829f4((undefined4 *)(aiStack_108),(undefined4)(&local_b0));
    opencv_282bf4();
    opencv_2bcb0c();
    opencv_28297c((undefined4 *)(aiStack_108),(undefined4)(&local_b0));
    iVar6 = opencv_297fdc((undefined4 *)(aiStack_108));
    fVar7 = BITCAST(float, VCVT_S32_TO_F32(iVar6,(byte)(in_fpscr >> 0x16) & 3));
    ceres_24f8a8((undefined4 *)(aiStack_108),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x4078));
    poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)aiStack_108)));
    std____ostream_insert_char_std__char_traits_char(poVar1,"GetSlamArea:",0xc);
    poVar1 = (ostream *)(std__ostream___M_insert_double((double)(fVar7 * 0.05 * 0.05)));
    std__endl_char_std__char_traits_char(poVar1);
    ceres_24ff84((undefined4 *)(aiStack_108));
    FUN_00050150((int)((int)&local_b0));
  }
  FUN_0002aa44((undefined4 *)(&local_74));
  FUN_00050150((int)((int)&local_e8));
  return unaff_s16;
}

