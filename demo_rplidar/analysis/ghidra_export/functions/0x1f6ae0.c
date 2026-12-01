
int FUN_001f6ae0(void)

{
  int iVar1;
  
  iVar1 = FUN_001e5e78((float *)((float *)&DAT_004d6230),(undefined4)(&LAB_001f6aa0_1),(undefined4)(0),(uint)(1),(char)('\0'),(undefined4)(0x603),(uint)((*(uint *)&DAT_004d6240)));
  if (DAT_004d623c == 3) {
    if (iVar1 == 0) {
      FUN_001cef64((undefined4)(DAT_004d6238));
      DAT_004d623c = 1;
    }
    else {
      DAT_004d623c = 2;
    }
    FUN_001ea2ac((undefined4)(0x52),(undefined4)(DAT_004d623c),(undefined4)(0));
  }
  DAT_004d622c = 0;
  return iVar1;
}

