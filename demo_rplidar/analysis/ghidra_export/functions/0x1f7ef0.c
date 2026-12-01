
void FUN_001f7ef0(undefined4 param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  uint va2;
  uint va3;
  uint va4;
  uint va5;
  uint in_fpscr;
  float fVar3;
  float fVar4;
  ulonglong uVar5;
  float local_54;
  float local_50;
  float local_4c;
  undefined4 local_48;
  float local_44;
  short local_40;
  short local_3e;
  int local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float *local_28;
  char local_22;
  char local_21;
  
  local_22 = (*(char *)&DAT_005748ec);
  if ((*(char *)&DAT_005748ec) != '\0') {
    if (((*(char *)&DAT_004d6248) != '\x01') && ((*(char *)&DAT_005748dc) != '\0')) {
      (*(char *)&DAT_004d6248) = '\x01';
      uVar5 = FUN_001e9c92();
      DAT_004d6278 = (undefined4)uVar5;
    }
    if (((*(char *)&DAT_004d6248) != '\0') && ((*(char *)&DAT_005748dc) != '\x01')) {
      if (((*(byte *)&DAT_004d629c) != 1) && ((DAT_004d626c != 0 && (DAT_004d626d != '\0')))) {
        FUN_001f9970((int)(0));
      }
      FUN_001f77b8();
    }
    DAT_004d626c = (*(byte *)&DAT_005748dd);
    DAT_004d624c = DAT_005748e0;
    DAT_004d6250 = DAT_005748e4;
    DAT_004d6254 = DAT_005748e8;
    (*(char *)&DAT_005748ec) = '\0';
  }
  local_21 = '\0';
  if (((DAT_004d626c != 0) &&
      (iVar2 = FUN_001f9470((undefined4)(&local_54),(undefined4)(&DAT_004d624c),(undefined4)(DAT_004d6278)), iVar2 != 0)) &&
     ((DAT_004d626d != '\x01' ||
      ((in_fpscr = in_fpscr & 0xfffffff, DAT_004d6270 != local_54 || (DAT_004d6274 != local_50))))))
  {
    local_21 = '\x01';
    DAT_004d6270 = local_54;
    DAT_004d6274 = local_50;
    DAT_004d626d = '\x01';
  }
  if ((*(byte *)&DAT_004d629c) == 0) {
    local_28 = (float *)((float *)&DAT_004d624c);
  }
  else {
    local_28 = (float *)((float *)&DAT_004d628c);
  }
  if ((local_22 != '\0') || (local_21 != '\0')) {
    if (((*(byte *)&DAT_004d629c) != 1) && ((DAT_004d626c != 0 && (DAT_004d626d != '\0')))) {
      fVar3 = atan2f(DAT_004d6274 - local_28[1],DAT_004d6270 - *local_28);
      local_28[2] = fVar3;
      FUN_001f7b34((undefined4)(*local_28),(undefined4)(local_28[1]),local_28[2]);
      DAT_004d626e = 1;
    }
    if ((((ushort)(*(ushort *)&DAT_004d17bc) & 0x3e0) != 0x40) && (DAT_004d626c != 0)) {
      FUN_001f79f0((float *)(local_28),(byte)((*(byte *)&DAT_004d629c)));
    }
  }
  if (local_22 != '\0') {
    fVar3 = *local_28;
    fVar4 = local_28[1];
    va2 = (uint)DAT_004d626c;
    va3 = (uint)(*(byte *)&DAT_004d629c);
    va4 = (uint)(*(byte *)&DAT_004d629e);
    va5 = (uint)DAT_004d62a4;
    iVar2 = FUN_001cf7cc((int)((*(int *)&DAT_004d6298)));
    mod_1f5974_mini_eslam_dock_spot_log_1f6898
              ((char *)("dpose:dp(%d,%d),ear(%d)%d,%d,%d,%d\r\n"),(int)(fVar3 * 1000.0),(int)(fVar4 * 1000.0),
               va2,va3,va4,va5,iVar2);
  }
  cVar1 = FUN_001f6d3c();
  if (((cVar1 == '\x01') && (cVar1 = FUN_001f76ec((undefined4 *)(&local_3c),(undefined2 *)(&local_3e),(undefined2 *)(&local_40)), cVar1 == '\x01'))
     && (DAT_004d63a8 != local_3c)) {
    DAT_004d63a8 = local_3c;
    fVar3 = BITCAST(float, VCVT_S32_TO_F32((int)local_3e,(byte)(in_fpscr >> 0x16) & 3));
    local_2c = (fVar3 * 3.1415927) / 180.0;
    fVar3 = BITCAST(float, VCVT_S32_TO_F32((int)local_40,(byte)(in_fpscr >> 0x16) & 3));
    local_30 = (fVar3 * 3.1415927) / 180.0;
    FUN_001f1a3c((undefined4)(&local_4c));
    if ((*(char *)&DAT_004d6248) != '\0') {
      local_34 = FUN_001fb9d0((float *)(&local_4c),(float *)(&DAT_004d6258));
      local_38 = FUN_00029504(local_44,DAT_004d6260);
      if (((local_34 <= 0.1) && (local_38 <= 0.43633232)) && ((*(short *)&DAT_004d6264) <= local_40)) {
        return;
      }
      (*(short *)&DAT_004d6264) = local_40;
      (*(float *)&DAT_004d6258) = local_4c;
      DAT_004d625c = local_48;
      DAT_004d6260 = local_44;
    }
    FUN_001eac5c((undefined4)(local_4c),(undefined4)(local_48),(undefined4)(local_44),(undefined4)(local_2c),(undefined4)(local_30));
    mod_1f5974_mini_eslam_dock_spot_log_1f6898((char *)("ds send:d:%d,r:%d\r\n"),(int)local_3e,(int)local_40);
  }
  return;
}

