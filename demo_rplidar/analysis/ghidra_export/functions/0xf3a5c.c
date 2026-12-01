
undefined4 FUN_000f3a5c(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    iVar1 = FUN_0019feb4((uint)(*(uint *)(&DAT_004b0230 + param_1 * 0x2c)),(undefined4)(param_2 + iVar2),(undefined4)(param_3 - iVar2),(undefined4)(0)
                        );
    iVar2 = iVar2 + iVar1;
    if (iVar1 < 0) {
      return 0;
    }
  } while (param_3 != iVar2);
  return 0;
}

