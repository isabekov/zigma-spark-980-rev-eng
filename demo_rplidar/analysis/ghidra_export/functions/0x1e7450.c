
undefined4 FUN_001e7450(void)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  float fVar6;
  float local_14;
  
  uVar3 = FUN_001cf7cc((int)((*(int *)&DAT_004d4ca8)));
  if (uVar3 < 0xc9) {
    bVar1 = FUN_001f58b4((uint)(5));
    local_14 = DAT_004d17a4;
    if (DAT_004d17a4 == 0.0) {
      local_14 = 0.04;
    }
    iVar4 = FUN_001e7210();
    if ((iVar4 == 0) || (!bVar1)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if (bVar2) {
      if ((DAT_004d4cbc != '\x01') && (bVar1)) {
        DAT_004d4cb0 = '\0';
      }
      if (DAT_004d4cb0 != '\x01') {
        fVar6 = FUN_000a2ae0();
        bVar2 = FUN_001e731c(fVar6 / 2000.0 + local_14,(float *)((float *)&DAT_004d4ca0),(float *)((float *)&DAT_004d4cac)
                            );
        if (bVar2) {
          DAT_004d4cb0 = '\x01';
        }
        else {
          DAT_004d4cb0 = '\0';
        }
      }
    }
    uVar5 = 1;
    DAT_004d4cbc = bVar1;
  }
  else {
    uVar5 = 0;
  }
  return uVar5;
}

