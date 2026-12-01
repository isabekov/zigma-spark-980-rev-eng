
undefined1 FUN_001f9568(void)

{
  uint uVar1;
  byte local_14;
  ushort uStack_12;
  
  uVar1 = FUN_001ea1ba((undefined4)(0x55),(undefined4)(0),(undefined4)(0));
  local_14 = (byte)uVar1;
  *(byte *)((*(int *)&DAT_004d64d8) + 0x11) = local_14 & 1;
  DAT_004d17bc._0_1_ = (byte)DAT_004d17bc & 0xfe | (byte)((uVar1 & 3) >> 1);
  DAT_004d17d6 = (ushort)(local_14 >> 2);
  (*(ushort *)&DAT_004d17d4) = (ushort)(uVar1 >> 8) & 0xfff;
  (*(ushort *)&DAT_004d17b8)._0_2_ = (ushort)(uVar1 >> 0x14);
  return *(undefined1 *)((*(int *)&DAT_004d64d8) + 0x11);
}

