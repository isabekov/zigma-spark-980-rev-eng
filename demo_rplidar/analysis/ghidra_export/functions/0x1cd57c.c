
int FUN_001cd57c(byte param_1)

{
  char cVar1;
  bool bVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  float *pfVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  float local_58;
  undefined4 local_54;
  undefined4 local_50;
  float local_4c;
  float fStack_48;
  float fStack_44;
  float local_40;
  float local_3c;
  float local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  char local_19;
  uint local_18;
  int local_14;
  
  local_14 = 0;
  mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8
            ((char *)("relocation if needed, am_boolean=%d"),(uint)param_1);
  if (DAT_00470dbc == 2) {
    FUN_001cc2a0();
    local_14 = 0x6c;
    local_18 = FUN_001c8370();
    if (local_18 == 7) {
      FUN_001ceef0();
      FUN_001e83d0((undefined4)(3));
      return 0x65;
    }
    cVar1 = FUN_001e837c();
    if ((cVar1 != '\0') || (bVar2 = FUN_001e8bea(), bVar2)) {
      local_19 = '\x01';
    }
    else {
      local_19 = '\0';
    }
    bVar3 = FUN_001e837c();
    bVar2 = FUN_001e8bea();
    mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("has_relo=%d,%d"),(uint)bVar3,(uint)bVar2);
    if (local_19 != '\x01') {
      FUN_001e83d0((undefined4)(3));
    }
    iVar4 = FUN_001c8370();
    if (iVar4 == 0xd) {
      FUN_001cb4b0((char)('\x01'));
      FUN_001cf58c((undefined4)(0x3a),(undefined4)(0));
      local_28 = 2;
      local_24 = 0;
      local_20 = FUN_001f6c88();
      if (local_20 == 0) {
        FUN_001cff44((undefined1)(0x39),(undefined4)(0xd));
        return 0x72;
      }
    }
    if ((local_19 != '\0') || ((8 < local_18 && (local_18 < 0xf)))) {
      if (local_19 == '\0') {
        uVar8 = 10;
      }
      else {
        uVar8 = 1;
      }
      FUN_001cf58c((undefined4)(uVar8),(undefined4)(0));
      FUN_001cc3a8((char)(local_19));
      if (local_19 != '\0') {
        FUN_001e84c8();
      }
    }
    iVar4 = FUN_001e86ac();
    if (iVar4 == 0) {
      FUN_001eb01e((undefined4)(0x33),(int)(0));
    }
    else {
      FUN_001eb01e((undefined4)(0x22),(int)(1));
      while (iVar4 = FUN_001e9086(), iVar4 == 0) {
        mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("wait for hb"));
        FUN_001cb480((uint)(0x32));
      }
      iVar4 = FUN_001e86e0();
      if (iVar4 == 4) {
        FUN_001f6f1c();
        FUN_001e88ac();
      }
      FUN_001f2be0((undefined4 *)(&local_34));
      uVar8 = FUN_001f5640();
      FUN_001e84f0((undefined4)(uVar8));
      FUN_001cb4b0((char)('\0'));
      FUN_001dc932();
      FUN_001f8434((undefined4)(local_34),(undefined4)(local_30),(undefined4)(local_2c),(byte)(1));
      local_14 = 0x66;
    }
    uVar5 = FUN_001e86ac();
    if (((((uVar5 ^ 1) & 0xff) != 0) || (param_1 != 1)) && (local_18 != 0xc)) {
      FUN_001e891c();
    }
    uVar5 = FUN_001e86ac();
    if (((uVar5 ^ 1) & 0xff) != 0) {
      pfVar6 = (float *)((float *)FUN_001c98fc());
      local_40 = *pfVar6;
      local_3c = pfVar6[1];
      local_38 = pfVar6[2];
      FUN_001f8434((undefined4)(local_40),(undefined4)(local_3c),(undefined4)(local_38),(byte)(0));
      FUN_001f98d0((float *)(&local_40));
    }
    iVar4 = FUN_001e86ac();
    if ((iVar4 != 0) && (iVar4 = FUN_001e8a74(), iVar4 != 0)) {
      pfVar6 = (float *)((float *)FUN_001c98fc());
      local_4c = *pfVar6;
      fStack_48 = pfVar6[1];
      fStack_44 = pfVar6[2];
      FUN_001f98d0((float *)(&local_4c));
    }
    DAT_00470dbc = 1;
    if (local_19 == '\0') {
      uVar8 = 0xb;
    }
    else {
      uVar8 = 2;
    }
    uVar7 = FUN_001e86ac();
    FUN_001cf58c((undefined4)(uVar8),(undefined4)(uVar7));
    if ((local_19 == '\0') || (uVar5 = FUN_001e86ac(), ((uVar5 ^ 1) & 0xff) == 0)) {
      if (((local_19 != '\0') && (iVar4 = FUN_001e86e0(), iVar4 == 4)) &&
         (((local_18 == 6 || (local_18 == 0xc)) || (local_18 == 0xb)))) {
        if (local_18 == 0xb) {
          uVar8 = 0x1f;
        }
        else {
          uVar8 = 0x1d;
        }
        FUN_001cf58c((undefined4)(0x11),(undefined4)(uVar8));
      }
    }
    else {
      FUN_001cf58c((undefined4)(0x11),(undefined4)(0x1c));
    }
    if (local_18 != 0xd) {
      FUN_001c87b0((undefined4)(2));
    }
  }
  else {
    FUN_001f18d4((float *)(&local_58));
    FUN_001f8434((undefined4)(local_58),(undefined4)(local_54),(undefined4)(local_50),(byte)(1));
    FUN_001cb4b0((char)('\x01'));
    iVar4 = FUN_001c8370();
    if (iVar4 != 0xd) {
      if (DAT_004d1658 == '\0') {
        uVar8 = 5;
      }
      else {
        uVar8 = 4;
      }
      FUN_001c87b0((undefined4)(uVar8));
    }
  }
  iVar4 = FUN_001e86e0();
  mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8
            ((char *)("relocation=%d ret=%d r=%d\n"),iVar4,local_14,(uint)param_1);
  return local_14;
}

