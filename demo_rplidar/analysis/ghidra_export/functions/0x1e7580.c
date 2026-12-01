
undefined4 FUN_001e7580(void)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  float *pfVar5;
  undefined4 uVar6;
  float fVar7;
  ulonglong uVar8;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float fStack_24;
  float local_20;
  short *local_1c;
  float local_18;
  float local_14;
  
  if (((DAT_004d4cb3 == '\x01') && (iVar3 = FUN_001c8370(), iVar3 != 0xd)) &&
     (uVar4 = FUN_001cf7cc((int)((*(int *)&DAT_004d4ca8))), uVar4 < 0xc9)) {
    if (DAT_004d4cb1 != '\x01') {
      pfVar5 = (float *)((float *)FUN_001e7258());
      local_28 = *pfVar5;
      fStack_24 = pfVar5[1];
      local_20 = pfVar5[2];
      local_14 = FUN_00029504(DAT_004d4c9c,local_20);
      local_14 = ABS(local_14);
      local_18 = FUN_001fb9d0((float *)(&local_28),(float *)(&DAT_004d4c94));
      if ((0.7853982 < local_14) || (0.15 < local_18)) {
        DAT_004d4cb1 = '\x01';
      }
    }
    local_1c = (short *)((short *)FUN_001e7234());
    if (((int)local_1c[1] == -(int)*local_1c) && (local_1c[1] != 0)) {
      uVar8 = FUN_001e9c92();
      DAT_004d4cb4 = (int)uVar8;
      DAT_004d4cb2 = '\0';
    }
    else {
      uVar8 = FUN_001e9c92();
      if ((uint)((int)uVar8 - DAT_004d4cb4) < 0xc9) {
        DAT_004d4cb8 = (*(int *)&DAT_004d4ca8);
      }
      else {
        DAT_004d4cb2 = '\x01';
      }
    }
    if ((((DAT_004d4cb2 == '\0') || (DAT_004d4cb8 == (*(int *)&DAT_004d4ca8))) || (DAT_004d4cb1 == '\0')) ||
       (cVar1 = FUN_001d49d4(), cVar1 == '\0')) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if (bVar2) {
      pfVar5 = (float *)((float *)FUN_001e7258());
      local_34 = *pfVar5;
      local_30 = pfVar5[1];
      local_2c = pfVar5[2];
      local_38 = 0.0;
      fVar7 = FUN_000a2ae0();
      bVar2 = FUN_001e731c(fVar7 / 2000.0 + DAT_00470ef8,(float *)((float *)&DAT_004d4ca0),(float *)(&local_38));
      if (bVar2) {
        mod_1e6c0c_mini_eslam_control_log_1e71c4
                  ((char *)("trigger vr bump:%d\n"),(int)(longlong)((local_38 * 180.0) / 3.1415927));
        mod_1e6c0c_mini_eslam_control_log_1e71c4
                  ((char *)("trigger pose:%d,%d,%d\n"),(int)(local_34 * 1000.0),(int)(local_30 * 1000.0),
                   (int)(local_2c * 1000.0));
        uVar6 = FUN_001f37e4(local_38);
        FUN_001cf9fa((undefined4)(uVar6),(undefined4)(200));
        (*(float *)&DAT_004d4c94) = local_34;
        DAT_004d4c98 = local_30;
        DAT_004d4c9c = local_2c;
        DAT_004d4cb1 = 0;
        return 1;
      }
    }
  }
  return 0;
}

