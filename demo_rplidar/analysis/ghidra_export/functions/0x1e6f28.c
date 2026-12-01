
undefined4 FUN_001e6f28(void)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  
  bVar1 = FUN_001e6da0((uint)(800));
  if (bVar1) {
    if (((*(char *)&DAT_004d4b59) == '\0') && (uVar2 = FUN_001e6dc4(), ((uVar2 ^ 1) & 0xff) == 0)) {
      uVar3 = 0;
    }
    else {
      uVar3 = 1;
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}

