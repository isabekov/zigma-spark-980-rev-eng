
int RoomDynamicSegmentDemo_vf02
              (undefined4 param_1,int *param_2,float *param_3,float *param_4,undefined4 param_5,
              undefined4 param_6,int *param_7,byte param_8)

{
  bool bVar1;
  byte bVar2;
  int *piVar3;
  long lVar4;
  ostream *poVar5;
  float *pfVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint in_fpscr;
  uint uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  int iVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined4 auStack_a0 [2];
  float local_98;
  float local_94;
  int *local_90;
  int local_8c;
  int local_88;
  int local_84;
  undefined4 ******local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int *local_6c;
  int local_68;
  int local_64;
  int local_60;
  undefined4 local_5c;
  int *local_58;
  int *local_54;
  int local_50 [3];
  
  fVar14 = BITCAST(float, param_2[0xf]);
  fVar15 = BITCAST(float, param_2[0xb]);
  iVar8 = param_2[0xe];
  local_70 = *param_2;
  fVar11 = BITCAST(float, param_2[0xc]);
  iVar9 = param_2[0xd];
  fVar18 = BITCAST(float, VCVT_S32_TO_F32((int)fVar15,(byte)(in_fpscr >> 0x16) & 3));
  local_64 = iVar9 * iVar8 + local_70;
  fVar13 = BITCAST(float, VCVT_S32_TO_F32(iVar8 + -1,(byte)(in_fpscr >> 0x16) & 3));
  local_58 = (int *)(&local_78);
  local_80 = (undefined4 ******)((undefined4 ******)0x42ff4000);
  local_7c = 2;
  fVar12 = *param_3 / fVar14 + fVar18;
  uVar7 = in_fpscr & 0xfffffff | (uint)(fVar12 < 0.0) << 0x1f | (uint)(fVar12 == 0.0) << 0x1e;
  uVar10 = uVar7 | (uint)NAN(fVar12) << 0x1c;
  bVar2 = (byte)(uVar7 >> 0x18);
  fVar17 = 0.0;
  if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar10 >> 0x1c) & 1)) {
    fVar17 = fVar12;
  }
  local_6c = (int *)((int *)0x0);
  local_5c = 0;
  local_50[1] = 1;
  local_78 = iVar8;
  local_74 = iVar9;
  local_68 = local_70;
  local_60 = local_64;
  local_54 = (int *)(local_50);
  local_50[0] = iVar9;
  piVar3 = (int *)((int *)lroundf(fVar17));
  fVar17 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar13 - fVar11),(byte)(uVar10 >> 0x16) & 3));
  lVar4 = lroundf(fVar17 - param_3[1] / fVar14);
  if (lVar4 < 1) {
    iVar16 = 0;
  }
  else {
    fVar12 = roundf(fVar17 - param_3[1] / fVar14);
    iVar16 = (int)fVar12;
  }
  fVar20 = param_3[2];
  fVar19 = param_3[3];
  fVar12 = BITCAST(float, lroundf(*param_4 / fVar14 + fVar18));
  fVar17 = BITCAST(float, lroundf(fVar17 - param_4[1] / fVar14));
  uVar7 = (uint)(iVar9 <= BITCAST(int, fVar12)) | BITCAST(uint, fVar12) >> 0x1f | BITCAST(uint, fVar17) >> 0x1f;
  if (iVar8 <= BITCAST(int, fVar17)) {
    uVar7 = 1;
  }
  if (uVar7 == 0) {
    if (10 < iVar9) {
      iVar9 = iVar8;
    }
    if (10 < iVar9) {
      ceres_24f8a8((undefined4 *)(auStack_a0),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_dynamic_segmentation_factory.cpp")
                   ,(undefined4)(0xb6));
      poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_a0)));
      std____ostream_insert_char_std__char_traits_char(poVar5,"dynamic_segment judgeRoom...",0x1c)
      ;
      ceres_24ff84((undefined4 *)(auStack_a0));
      local_88 = (int)(fVar20 / fVar14);
      local_84 = (int)(fVar19 / fVar14);
      local_98 = fVar12;
      local_94 = fVar17;
      local_90 = (int *)(piVar3);
      local_8c = iVar16;
      uVar7 = FUN_0012e954((undefined4 *******)(&local_80),(uint *)((uint *)&local_98),(int *)((int *)&local_90),(int)((uint)param_8));
      if (uVar7 != 0) {
        ceres_24f8a8((undefined4 *)(&local_90),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_dynamic_segmentation_factory.cpp")
                     ,(undefined4)(0xb8));
        poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_90)));
        std____ostream_insert_char_std__char_traits_char
                  (poVar5,"dynamic_segment sparateRooms...",0x1f);
        ceres_24ff84((undefined4 *)(&local_90));
        local_90 = (int *)((int *)0x0);
        local_8c = 0;
        local_88 = 0;
        iVar9 = FUN_00130830((uint *)((uint *)&local_80),(undefined4 *)(&local_90),(int *)(param_2));
        if (iVar9 != 0) {
          ceres_24f8a8((undefined4 *)(&local_98),
                       (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_dynamic_segmentation_factory.cpp")
                       ,(undefined4)(0xc3));
          poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_98)));
          std____ostream_insert_char_std__char_traits_char
                    (poVar5,"dynamic_segment finish...",0x19);
          ceres_24ff84((undefined4 *)(&local_98));
          iVar8 = *local_90;
          if (7 < local_90[1] - iVar8) {
            iVar16 = 0;
            piVar3 = (int *)(local_90);
            do {
              pfVar6 = (float *)((float *)param_7[1]);
              local_98 = BITCAST(float, VCVT_S32_TO_F32(*(int *)(iVar8 + iVar16 * 8) - (int)fVar15,
                                                    (byte)(uVar10 >> 0x16) & 3));
              local_94 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar13 - fVar11) -
                                                    *(int *)(iVar8 + iVar16 * 8 + 4),
                                                    (byte)(uVar10 >> 0x16) & 3));
              local_98 = local_98 * fVar14;
              local_94 = local_94 * fVar14;
              if (pfVar6 == (float *)param_7[2]) {
                FUN_0007a854((int *)(param_7),(undefined4 *)(&local_98));
                piVar3 = (int *)(local_90);
              }
              else {
                if (pfVar6 != (float *)0x0) {
                  *pfVar6 = local_98;
                  pfVar6[1] = local_94;
                }
                param_7[1] = (int)(pfVar6 + 2);
              }
              iVar8 = *piVar3;
              iVar16 = iVar16 + 1;
            } while (iVar16 < piVar3[1] - iVar8 >> 3);
          }
        }
        FUN_00051af0((undefined4 *)(&local_90));
        goto LAB_001322b6;
      }
    }
  }
  iVar9 = 0;
LAB_001322b6:
  if (local_6c != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_6c);
      iVar8 = *local_6c;
      bVar1 = (bool)hasExclusiveAccess(local_6c);
    } while (!bVar1);
    *local_6c = iVar8 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar8 == 1) {
      opencv_28289c((int)((int)&local_80));
    }
  }
  iVar8 = 0;
  local_60 = 0;
  local_64 = 0;
  local_68 = 0;
  local_70 = 0;
  if (0 < local_7c) {
    piVar3 = (int *)(local_58 + -1);
    do {
      piVar3 = (int *)(piVar3 + 1);
      *piVar3 = 0;
      iVar8 = iVar8 + 1;
    } while (iVar8 < local_7c);
  }
  local_6c = (int *)((int *)0x0);
  if (local_54 != local_50) {
    opencv_27f94c((int)((int)local_54));
  }
  return iVar9;
}

