
void FUN_001f89a4(void)

{
  char cVar1;
  bool bVar2;
  byte bVar3;
  undefined4 uVar4;
  int iVar5;
  float fVar6;
  ulonglong uVar7;
  float local_68;
  float local_64;
  undefined4 local_60;
  uint local_5c [3];
  float local_50;
  uint local_4c;
  float local_48;
  uint local_44;
  undefined2 uStack_38;
  undefined2 uStack_36;
  int local_34;
  float local_30;
  undefined4 uStack_2c;
  float local_28;
  undefined1 local_23;
  char local_22;
  char local_21;
  float local_20;
  undefined1 local_1a;
  char local_19;
  float local_18;
  byte local_11;
  
  local_11 = 0;
  cVar1 = FUN_001f692c();
  if ((cVar1 != '\0') || (bVar2 = FUN_001f588c(), bVar2)) {
    local_19 = '\x01';
  }
  else {
    local_19 = '\0';
  }
  FUN_001f1a3c((undefined4)(&local_30));
  if ((DAT_004d63b0 != '\x01') && (local_19 != '\0')) {
    uVar4 = FUN_001d087e();
    DAT_004d63b1 = (byte)uVar4;
  }
  if ((DAT_004d63b0 != '\0') && (local_19 != '\x01')) {
    FUN_001f3408((undefined4 *)(&local_4c));
    FUN_001f3f34((undefined4 *)(local_5c));
    local_1a = local_5c[0] < local_4c;
    local_18 = local_50;
    if ((!(bool)local_1a) || (local_18 = local_48, (local_44 & 0x70000) == 0)) {
      local_11 = 1;
    }
    mod_1f5974_mini_eslam_dock_spot_log_1f6898
              ((char *)("dock b:%d,%d,%d,%d\r\n"),(uint)(byte)local_1a,(uint)local_11,local_44,(int)local_18);
  }
  DAT_004d63b0 = local_19;
  cVar1 = FUN_001f6d3c();
  if (((cVar1 != '\0') && (cVar1 = FUN_001f76ec((undefined4 *)(&local_34),(undefined2 *)(&uStack_36),(undefined2 *)(&uStack_38)), cVar1 != '\0')) &&
     (DAT_004d6268 != local_34)) {
    DAT_004d6268 = local_34;
    (*(float *)&DAT_004d6258) = local_30;
    DAT_004d625c = uStack_2c;
    DAT_004d6260 = local_28;
    (*(char *)&DAT_004d6248) = '\x01';
  }
  local_20 = FUN_001fb9d0((float *)(&DAT_004d6258),(float *)(&local_30));
  cVar1 = FUN_001f6d6c();
  if (((cVar1 == '\0') || (local_11 == 0)) || (local_18 != 0.0)) {
    local_21 = '\0';
  }
  else {
    local_21 = '\x01';
  }
  cVar1 = FUN_001f6d3c();
  if (((cVar1 == '\x01') || (fVar6 = FUN_000a2ae0(), fVar6 / 1000.0 <= local_20)) ||
     ((local_11 == 0 || ((local_18 == 0.0 || (DAT_004d63b1 == 0)))))) {
    local_22 = '\0';
  }
  else {
    local_22 = '\x01';
  }
  cVar1 = FUN_001f6d3c();
  if (((cVar1 == '\x01') || (DAT_004d63b2 == '\0')) || (iVar5 = FUN_001d087e(), iVar5 == 0)) {
    local_23 = 0;
  }
  else {
    local_23 = 1;
  }
  if (((*(char *)&DAT_004d6248) != '\0') && ((local_21 != '\0' || (local_22 != '\0')))) {
    if (local_21 == '\0') {
      fVar6 = FUN_000a2ae0();
      fVar6 = fVar6 / 2000.0 + 0.075;
    }
    else {
      fVar6 = FUN_000a2ae0();
      fVar6 = fVar6 / 2000.0;
    }
    FUN_001fbd2c(fVar6,local_28,(float *)(&local_30),(float *)(&local_68));
    FUN_001f6fcc(local_68,local_64,(undefined4)(local_60));
    FUN_001f79f0((float *)(&local_68),(byte)(1));
    bVar3 = FUN_001f6d3c();
    mod_1f5974_mini_eslam_dock_spot_log_1f6898
              ((char *)("dock a:%d,%d,%d,%d\r\n"),(uint)bVar3,(uint)local_11,(int)local_18,
               (int)(local_20 * 1000.0));
  }
  if (local_11 != 0) {
    bVar3 = FUN_001f6d3c();
    uVar7 = FUN_001e9c92();
    mod_1f5974_mini_eslam_dock_spot_log_1f6898
              ((char *)("dock c:%d,%d,%d,%d,%d\r\n"),(uint)bVar3,(int)uVar7 - DAT_004d6268,(int)local_18,
               (int)(local_20 * 1000.0),(uint)DAT_004d63b1);
  }
  DAT_004d63b2 = FUN_001f6d3c();
  return;
}

