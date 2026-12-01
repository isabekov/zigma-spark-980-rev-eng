
undefined4 FUN_001d2cb8(void)

{
  uint uVar1;
  undefined4 uVar2;
  
  if (((DAT_004d1ed0 & 1) == 0) || (uVar1 = FUN_001cf7cc((int)((*(int *)&DAT_004d1ee0))), uVar1 < DAT_004d1ee4)) {
    uVar2 = 0;
  }
  else {
    DAT_004d1f28 = 2;
    uVar2 = 1;
  }
  return uVar2;
}

