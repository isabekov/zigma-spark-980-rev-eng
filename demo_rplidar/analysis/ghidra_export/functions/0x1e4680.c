
undefined4 FUN_001e4680(short param_1)

{
  uint uVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  uint in_fpscr;
  uint uVar5;
  float fVar6;
  float fVar7;
  ulonglong uVar8;
  undefined4 auStack_8c [3];
  undefined2 local_80;
  undefined2 local_7e;
  short local_7c [2];
  float local_78;
  float fStack_74;
  short local_70;
  short local_6e;
  undefined4 uStack_6c;
  int local_68;
  int local_64;
  undefined2 local_60;
  undefined2 local_5e;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float fStack_4c;
  short local_48;
  short local_46;
  undefined2 local_44;
  undefined2 local_42;
  float local_40;
  float local_3c;
  short local_36;
  float local_34;
  short local_2e;
  int local_2c;
  uint local_28;
  float local_24;
  
  local_2c = (*(int *)&DAT_004d4700);
  local_44 = 0;
  local_42 = 0;
  if ((DAT_004d482c != (*(int *)&DAT_004d4700)) && (DAT_004d482c = (*(int *)&DAT_004d4700), (*(int *)&DAT_004d4700) != 5)) {
    FUN_001eb424();
  }
  switch(local_2c) {
  case 0:
    DAT_004d4704 = 1;
    (*(int *)&DAT_004d4700) = 5;
    uVar8 = FUN_001e9c92();
    DAT_004d4708 = (int)uVar8;
    FUN_001f4d90((undefined4 *)((undefined4 *)&DAT_004d470c));
  case 5:
    FUN_001cf826((undefined4)(&local_48));
    if ((local_48 != 0) || (local_46 != 0)) {
      FUN_001d47bc((undefined2 *)(&local_44),(undefined2 *)(&DAT_004d471c));
      break;
    }
    FUN_001e24fc((undefined4 *)(&local_5c));
    FUN_001e6688((int)((int)&local_5c),(float *)(&fStack_4c),(float *)(&local_50));
    if ((DAT_004d4724 == 0) || (DAT_004d4704 != 2)) {
LAB_001e4810:
      if ((DAT_004d4724 != 0) && (DAT_004d4704 == 4)) {
        fVar6 = FUN_00029504(local_50,-DAT_004d46e8);
        uVar5 = in_fpscr & 0xfffffff;
        if (0.0 <= fVar6) {
          fVar6 = FUN_00029504(local_50,-DAT_004d46e8);
          uVar5 = uVar5 & 0xfffffff | (uint)(fVar6 < 0.3926991) << 0x1f |
                  (uint)(fVar6 == 0.3926991) << 0x1e;
          in_fpscr = uVar5 | (uint)NAN(fVar6) << 0x1c;
          bVar2 = (byte)(uVar5 >> 0x18);
          if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1))
          goto LAB_001e48b0;
        }
        else {
          fVar6 = FUN_00029504(local_50,-DAT_004d46e8);
          in_fpscr = uVar5 & 0xfffffff;
          if (fVar6 < -0.3926991) {
LAB_001e48b0:
            (*(int *)&DAT_004d4700) = 7;
            fVar7 = -DAT_004d46e8;
            fVar6 = BITCAST(float, FUN_001e24ac());
            mod_19a98c_gpc_opengm_room_segmentation_log_1e3d4c
                      ((char *)("vine_one ROT 2:%d,%d,rs:%d,%d,%d,th:%d\r\n"),
                       (int)((local_50 * 180.0) / 3.1415927),(int)((fVar7 * 180.0) / 3.1415927),
                       (int)(local_5c * 1000.0),(int)(local_58 * 1000.0),(int)(local_54 * 1000.0),
                       (int)(fVar6 * 1000.0));
            goto LAB_001e4a36;
          }
        }
      }
      if ((DAT_004d4704 == 1) || (DAT_004d4724 == 0)) {
        fVar6 = FUN_00029504(local_50,0.0);
        uVar5 = in_fpscr & 0xfffffff;
        if (0.0 <= fVar6) {
          fVar6 = FUN_00029504(local_50,0.0);
          uVar5 = uVar5 & 0xfffffff | (uint)(fVar6 < 0.3926991) << 0x1f |
                  (uint)(fVar6 == 0.3926991) << 0x1e;
          in_fpscr = uVar5 | (uint)NAN(fVar6) << 0x1c;
          bVar2 = (byte)(uVar5 >> 0x18);
          if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1))
          goto LAB_001e49d6;
        }
        else {
          fVar6 = FUN_00029504(local_50,0.0);
          in_fpscr = uVar5 & 0xfffffff;
          if (fVar6 < -0.3926991) {
LAB_001e49d6:
            (*(int *)&DAT_004d4700) = 7;
            mod_19a98c_gpc_opengm_room_segmentation_log_1e3d4c
                      ((char *)("vine_one ROT 3:%d\r\n"),(int)((local_50 * 180.0) / 3.1415927));
            goto LAB_001e4a36;
          }
        }
      }
      (*(int *)&DAT_004d4700) = DAT_004d4704;
      FUN_001e4038((undefined4)(DAT_004d4704),(short)(param_1),(short *)((short *)&DAT_004d4718),(undefined2 *)(&DAT_004d471c),(float *)(&DAT_004d4720));
    }
    else {
      fVar6 = FUN_00029504(local_50,DAT_004d46e8);
      uVar5 = in_fpscr & 0xfffffff;
      if (0.0 <= fVar6) {
        fVar6 = FUN_00029504(local_50,DAT_004d46e8);
        uVar5 = uVar5 & 0xfffffff | (uint)(fVar6 < 0.3926991) << 0x1f |
                (uint)(fVar6 == 0.3926991) << 0x1e;
        in_fpscr = uVar5 | (uint)NAN(fVar6) << 0x1c;
        bVar2 = (byte)(uVar5 >> 0x18);
        if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1))
        goto LAB_001e4810;
      }
      else {
        fVar6 = FUN_00029504(local_50,DAT_004d46e8);
        in_fpscr = uVar5 & 0xfffffff;
        if (-0.3926991 <= fVar6) goto LAB_001e4810;
      }
      (*(int *)&DAT_004d4700) = 7;
      mod_19a98c_gpc_opengm_room_segmentation_log_1e3d4c((char *)("vine_one ROT 1\r\n"));
    }
LAB_001e4a36:
    if (((*(int *)&DAT_004d4700) == 7) || ((*(int *)&DAT_004d4700) == 6)) {
      FUN_001d47bc((undefined2 *)(&local_44),(undefined2 *)(&DAT_004d471c));
    }
    else {
      uVar8 = FUN_001e9c92();
      DAT_004d4708 = (int)uVar8;
      FUN_001f4d90((undefined4 *)((undefined4 *)&DAT_004d470c));
switchD_001e46d8_caseD_1:
      fVar6 = BITCAST(float, VCVT_S32_TO_F32((uint)DAT_004d471e + (uint)(*(ushort *)&DAT_004d471c),
                                         (byte)(in_fpscr >> 0x16) & 3));
      fVar6 = (fVar6 * 1.2) / 2.0;
      local_2e = (ushort)(0.0 < fVar6) * (short)(int)fVar6;
      uVar5 = in_fpscr & 0xfffffff;
      if (0.0 <= (*(float *)&DAT_004d4720) / 1000.0) {
        fVar6 = (*(float *)&DAT_004d4720) / 1000.0;
      }
      else {
        fVar6 = -((*(float *)&DAT_004d4720) / 1000.0);
      }
      bVar3 = FUN_001f5c64(fVar6,(int)(0x4d470c),(ushort)(local_2e - 200));
      if (bVar3) {
        local_60 = 0;
        local_5e = 0;
        DAT_004d4704 = (*(int *)&DAT_004d4700) + 1;
        if (DAT_004d4704 == 5) {
          DAT_004d4704 = 1;
        }
        DAT_004d4724 = DAT_004d4724 + 1;
        (*(int *)&DAT_004d4700) = 5;
        FUN_001f4d90((undefined4 *)(&uStack_6c));
        fVar6 = FUN_001e3de4((undefined4)(local_64 - DAT_004d4714));
        fVar7 = FUN_001e3de4((undefined4)(local_68 - DAT_004d4710));
        uVar5 = uVar5 & 0xfffffff;
        if (0.0 <= (fVar6 + fVar7) / 2.0) {
          fVar6 = FUN_001e3de4((undefined4)(local_64 - DAT_004d4714));
          fVar7 = FUN_001e3de4((undefined4)(local_68 - DAT_004d4710));
          local_34 = (fVar6 + fVar7) / 2.0;
        }
        else {
          fVar6 = FUN_001e3de4((undefined4)(local_64 - DAT_004d4714));
          fVar7 = FUN_001e3de4((undefined4)(local_68 - DAT_004d4710));
          local_34 = -((fVar6 + fVar7) / 2.0);
        }
        local_34 = local_34 * 1000.0;
        if (0.0 <= (*(float *)&DAT_004d4720)) {
          fVar6 = (*(float *)&DAT_004d4720);
        }
        else {
          fVar6 = -(*(float *)&DAT_004d4720);
        }
        uVar1 = uVar5 & 0xfffffff | (uint)(fVar6 < local_34) << 0x1f;
        uVar5 = uVar1 | (uint)(NAN(fVar6) || NAN(local_34)) << 0x1c;
        if ((byte)(uVar1 >> 0x1f) == ((byte)(uVar5 >> 0x1c) & 1)) {
          FUN_001cf826((undefined4)(&local_70));
          local_36 = (short)(((int)local_6e + (int)local_70) / 2);
          uVar5 = uVar5 & 0xfffffff;
          if (0.0 <= (*(float *)&DAT_004d4720)) {
            fVar6 = (*(float *)&DAT_004d4720);
          }
          else {
            fVar6 = -(*(float *)&DAT_004d4720);
          }
          local_3c = BITCAST(float, VCVT_S32_TO_F32((int)local_36,(byte)(uVar5 >> 0x16) & 3));
          local_3c = ((fVar6 - local_34) + (fVar6 - local_34)) / local_3c;
          fVar6 = BITCAST(float, VCVT_S32_TO_F32((int)local_70,(byte)(uVar5 >> 0x16) & 3));
          (*(ushort *)&DAT_004d471c) = (ushort)(0.0 < fVar6 / local_3c) * (short)(int)(fVar6 / local_3c);
          fVar6 = BITCAST(float, VCVT_S32_TO_F32((int)local_6e,(byte)(uVar5 >> 0x16) & 3));
          DAT_004d471e = (ushort)(0.0 < fVar6 / local_3c) * (short)(int)(fVar6 / local_3c);
        }
        FUN_001d47bc((undefined2 *)(&local_60),(undefined2 *)(&DAT_004d471c));
      }
      else {
        FUN_001d47bc((undefined2 *)((undefined2 *)&DAT_004d4718),(undefined2 *)(&DAT_004d471c));
      }
    }
    break;
  case 1:
  case 2:
  case 3:
  case 4:
    goto switchD_001e46d8_caseD_1;
  case 6:
    uVar8 = FUN_001e9c92();
    if ((int)uVar8 != DAT_004d4708) {
      (*(int *)&DAT_004d4700) = DAT_004d4704;
      FUN_001e4038((undefined4)(DAT_004d4704),(short)(param_1),(short *)((short *)&DAT_004d4718),(undefined2 *)(&DAT_004d471c),(float *)(&DAT_004d4720));
    }
    FUN_001d4718((undefined2)(0),(undefined2)(0),(undefined2)(600));
    break;
  case 7:
    local_7c[0] = 0;
    local_7c[1] = 0;
    FUN_001e24fc((undefined4 *)(auStack_8c));
    FUN_001e6688((int)((int)auStack_8c),(float *)(&fStack_74),(float *)(&local_78));
    switch(DAT_004d4704) {
    case 1:
      local_24 = 0.0;
      break;
    case 2:
      local_24 = DAT_004d46e8;
      break;
    case 3:
      local_24 = 0.0;
      break;
    case 4:
      local_24 = -DAT_004d46e8;
    }
    local_40 = FUN_00029504(local_24,local_78);
    local_28 = (uint)(0.0 < local_40);
    iVar4 = FUN_001e60d4(local_40,1.0,1.0,(short *)(local_7c),(int)(local_28),(char)('\0'),(char)('\0'),(undefined2 *)(&local_80));
    if (iVar4 == 0) {
      FUN_001d4718((undefined2)(local_7e),(undefined2)(local_80),(undefined2)(500));
    }
    else {
      FUN_001d4718((undefined2)(0),(undefined2)(0),(undefined2)(41000));
      (*(int *)&DAT_004d4700) = DAT_004d4704;
      FUN_001e4038((undefined4)(DAT_004d4704),(short)(param_1),(short *)((short *)&DAT_004d4718),(undefined2 *)(&DAT_004d471c),(float *)(&DAT_004d4720));
    }
  }
  if ((*(int *)&DAT_004d4700) != local_2c) {
    uVar8 = FUN_001e9c92();
    DAT_004d4708 = (int)uVar8;
    FUN_001f4d90((undefined4 *)((undefined4 *)&DAT_004d470c));
  }
  return 0;
}

