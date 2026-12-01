
undefined4 FUN_001f8d48(void)

{
  char cVar1;
  uint uVar2;
  uint extraout_r1;
  
  uVar2 = FUN_001c8370();
  if (((uVar2 < 6) || (uVar2 = FUN_001c8370(), 0x19 < uVar2)) ||
     (cVar1 = FUN_001f6e36(), cVar1 != '\x01')) {
    cVar1 = FUN_001f6e36();
    if (cVar1 != '\0') {
      FUN_001f6e14((char)('\0'));
    }
    return 0;
  }
  if (((ushort)(*(ushort *)&DAT_004d17bc) & 0x3e0) == 0x20) {
    FUN_001f89a4();
  }
  else {
    FUN_001f7ef0((undefined4)(1),(uint)(extraout_r1));
    FUN_001f87b4();
  }
  FUN_001f8400();
  return 1;
}

