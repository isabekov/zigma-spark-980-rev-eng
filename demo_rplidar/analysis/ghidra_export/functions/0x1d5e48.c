
void FUN_001d5e48(void)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  float local_30;
  undefined4 local_2c;
  float local_28;
  undefined4 local_24;
  float local_20;
  undefined4 local_1c;
  int local_18;
  char local_11;
  uint local_10;
  uint local_c;
  
  local_10 = FUN_001c8370();
  local_c = 0;
  local_20 = 0.0;
  local_1c = 0;
  local_28 = 0.0;
  local_24 = 0;
  local_30 = 0.0;
  local_2c = 0;
  cVar1 = FUN_001e2a38((undefined4 *)(&local_20),(undefined4 *)(&local_28));
  if (cVar1 == '\0') {
    cVar1 = FUN_001e2b9c((undefined4 *)(&local_30));
    if (cVar1 == '\0') {
      cVar1 = FUN_001e2cc4((undefined4 *)(&local_20),(undefined4 *)(&local_28));
      if (cVar1 != '\0') {
        local_c = local_c | 0x40;
      }
    }
    else {
      local_c = local_c | 0x20;
    }
  }
  else {
    local_c = local_c | 3;
  }
  iVar3 = FUN_001d5a1c();
  if (iVar3 != 0) {
    local_c = local_c | 4;
  }
  if (((local_10 < 8) || (0xc < local_10)) && (local_10 != 0xe)) {
    if ((local_10 == 0xd) || (local_10 == 0x13)) {
      local_c = local_c | 0x10;
    }
  }
  else {
    bVar2 = FUN_001d4a4c((uint)(1));
    if (bVar2) {
      local_c = local_c | 8;
    }
    else {
      local_c = local_c | 0x10;
    }
  }
  local_11 = DAT_004d2494 != local_c;
  local_18 = FUN_001cf78e();
  if ((local_11 != '\0') || (100 < (uint)(local_18 - DAT_004d25d0))) {
    FUN_001ea976(local_20,(undefined4)(local_1c),local_28,(undefined4)(local_24),local_30,(undefined4)(local_2c),(int)(local_c));
    DAT_004d2494 = local_c;
    DAT_004d25d0 = local_18;
  }
  return;
}

