
void FUN_001fab7c(void)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  uint local_3c;
  float local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 local_2c;
  float local_28;
  undefined4 uStack_24;
  undefined1 auStack_20 [15];
  char local_11;
  
  local_11 = '\0';
  memset(&local_3c,0,0x1c);
  local_3c = 0;
  iVar3 = FUN_001faa90();
  if (iVar3 != 0) {
    local_3c = local_3c | 0x10;
    uVar4 = FUN_001faa90();
    FUN_001f34ac((uint)(uVar4),(float *)(&local_38));
    uVar4 = FUN_001faa90();
    local_11 = FUN_001f33a0((uint)(uVar4));
    if ((bool)local_11) {
      local_3c = local_3c | 0x40;
    }
  }
  iVar3 = FUN_001faa00();
  if (iVar3 != 0) {
    local_3c = local_3c | 0x80;
    local_30 = FUN_001faa00();
  }
  cVar1 = FUN_001faa24();
  if (cVar1 != '\0') {
    local_3c = local_3c | 0x100;
  }
  cVar1 = FUN_001faa6c();
  if (cVar1 != '\0') {
    local_3c = local_3c | 0x200;
  }
  iVar3 = FUN_001faab4();
  if (iVar3 != 0) {
    local_3c = local_3c | 0x20;
    local_2c = FUN_001faab4();
  }
  bVar2 = FUN_001d4a4c((uint)(1));
  if (bVar2) {
    local_3c = local_3c | 0x4000;
  }
  bVar2 = FUN_001d4a4c((uint)(2));
  if (bVar2) {
    local_3c = local_3c | 1;
  }
  iVar3 = FUN_001d087e();
  if (iVar3 == 0) {
    iVar3 = FUN_001d0870();
    if ((iVar3 != 0) &&
       (((uVar4 = local_3c | 0x800, (local_3c & 0x10) != 0 && (local_3c = uVar4, local_11 != '\x01')
         ) || ((local_3c = uVar4, bVar2 = FUN_001cf934((uint)(1)), bVar2 &&
               (cVar1 = FUN_001faa48(), cVar1 != '\0')))))) {
      local_3c = local_3c | 0x10;
      FUN_001d089c((undefined4 *)(&local_28));
      local_38 = local_28;
      uStack_34 = uStack_24;
    }
  }
  else {
    local_3c = local_3c | 0xc00;
    FUN_001d089c((undefined4 *)(&local_28));
    if (((local_3c & 0x10) != 0) && (local_11 != '\x01')) {
      local_38 = local_28;
      uStack_34 = uStack_24;
    }
  }
  iVar3 = FUN_001d0870();
  if ((((iVar3 != 0) && (iVar3 = FUN_001d088c(), iVar3 == 0)) &&
      (iVar3 = FUN_001d08fc(), iVar3 != 0)) && (bVar2 = FUN_001d4a4c((uint)(1)), bVar2)) {
    local_3c = local_3c | 4;
  }
  if ((((DAT_004d17bc._1_1_ & 8) != 0) && (iVar3 = FUN_001d0870(), iVar3 != 0)) &&
     (iVar3 = FUN_001d08fc(), iVar3 != 0)) {
    iVar3 = FUN_001d088c();
    if (iVar3 == 0) {
      local_3c = local_3c | 4;
    }
    else {
      local_3c = local_3c | 8;
    }
  }
  FUN_001f1a3c((undefined4)(auStack_20));
  FUN_001faad8((undefined4)(auStack_20),(uint *)(&local_3c));
  return;
}

