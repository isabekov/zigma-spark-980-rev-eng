
int FUN_000f3168(void)

{
  ushort uVar1;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar1 = DAT_00470cc8._2_2_;
  if (DAT_00470cd0 == 0) {
    return 0;
  }
  uVar5 = (uint)(ushort)DAT_00470cc8;
  uVar3 = (uint)DAT_00470cc8._2_2_;
  if (uVar3 < uVar5) {
    iVar2 = uVar3 + (0x8000 - uVar5);
    if (iVar2 != 0) {
      uVar4 = (uint)**(byte **)(DAT_00470cd0 + 0x10);
      FUN_000f3a94((int)(uVar4));
      FUN_000f3a5c((int)(uVar4),(int)((int)(&DAT_00468cc8 + uVar5)),(int)(0x8000 - uVar5),(undefined4)(extraout_r3_00));
      FUN_000f3a5c((int)(uVar4),(int)(0x468cc8),(int)(uVar3),(undefined4)(extraout_r3_01));
LAB_000f31bc:
      DAT_00470cc8._0_2_ = uVar1;
      FUN_000f3a48((int)(uVar4));
      return iVar2;
    }
  }
  else {
    iVar2 = uVar3 - uVar5;
    if (iVar2 != 0) {
      uVar4 = (uint)**(byte **)(DAT_00470cd0 + 0x10);
      FUN_000f3a94((int)(uVar4));
      FUN_000f3a5c((int)(uVar4),(int)((int)(&DAT_00468cc8 + uVar5)),(int)(iVar2),(undefined4)(extraout_r3));
      goto LAB_000f31bc;
    }
  }
  return 0;
}

