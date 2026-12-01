
undefined4 FUN_001c87b0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((DAT_004d17bc._2_1_ & 0x40) == 0) {
    uVar2 = 2;
  }
  else {
    DAT_004d1538 = 0;
    iVar1 = FUN_001ea2ac((undefined4)(5),(undefined4)(param_1),(undefined4)(0));
    if (iVar1 == 0) {
      while (DAT_004d1538 == 0) {
        FUN_001c86f0();
      }
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}

