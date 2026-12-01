
undefined4 FUN_001d7504(void)

{
  bool bVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)((undefined4 *)FUN_001d6e04());
  DAT_004d26dc = *puVar2;
  DAT_004d26e0 = puVar2[1];
  DAT_004d26e4 = puVar2[2];
  DAT_00470e84 = 1;
  DAT_00470e85 = 1;
  DAT_004d26e8 = 0;
  DAT_004d26e9 = 0;
  DAT_004d26ea = 0;
  DAT_004d26eb = 0;
  DAT_004d26ee = 0;
  DAT_004d26d8 = 0;
  DAT_00470e86 = 0xb4;
  FUN_001f5a24();
  FUN_001f5974((uint)(6),(int)(0));
  FUN_001f1a3c((undefined4)(&DAT_004d26cc));
  FUN_001d4a20((uint)(1));
  FUN_001d5b56((undefined4)(&LAB_001d6f68_1),(undefined4)(0),(undefined1)(1));
  while (bVar1 = FUN_001d5c54(), !bVar1) {
    FUN_001c86f0();
  }
  FUN_001f5a24();
  FUN_001cff44((undefined1)(0x39),(undefined4)(8));
  return 0;
}

