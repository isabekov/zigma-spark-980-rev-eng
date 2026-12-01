
undefined4 FUN_001d1398(undefined4 *param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  float fVar6;
  
  bVar1 = false;
  cVar2 = FUN_001d4684();
  if ((cVar2 == '\0') && (cVar2 = FUN_001d6274(), cVar2 == '\0')) {
    iVar3 = FUN_001dbe88();
    if (iVar3 == 0) {
      iVar3 = FUN_001d0b0c();
      if (iVar3 == 0) {
        iVar3 = FUN_001d0ac8();
        fVar6 = FUN_001d0a54((undefined4)(((*(int *)(iVar3 + 8) - DAT_00574880) +
                             (*(int *)(iVar3 + 4) - DAT_0057487c)) / 2));
        if (fVar6 <= 1.0) {
          fVar6 = BITCAST(float, FUN_001f5640());
          if (ABS(fVar6 - DAT_00574884) <= 3.1415927) {
            uVar4 = FUN_001cf7cc((int)(DAT_00574878));
            if (30000 < uVar4) {
              DAT_0057484c = 0x2c4;
              bVar1 = true;
            }
            goto LAB_001d14c8;
          }
        }
        DAT_0057484c = 0x2c4;
        bVar1 = true;
      }
      else {
        bVar1 = true;
      }
    }
    else {
      DAT_0057484c = 0x2c0;
      bVar1 = true;
      FUN_001dbdac((undefined4)(1));
    }
  }
  else {
    DAT_0057484c = 0x2c0;
    bVar1 = true;
  }
LAB_001d14c8:
  if (bVar1) {
    FUN_001d0800((undefined4)(0x13));
    FUN_001d12cc();
    *param_1 = 0x1d0ea9;
    uVar5 = (*(code *)*param_1)(param_1);
  }
  else {
    uVar5 = 0;
  }
  return uVar5;
}

