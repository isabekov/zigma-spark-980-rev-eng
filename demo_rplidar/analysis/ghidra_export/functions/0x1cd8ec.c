
undefined4 FUN_001cd8ec(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  
  DAT_00574404 = *param_1;
  DAT_00574408 = param_1[1];
  DAT_0057440c = param_1[2];
  DAT_00574400 = param_2;
  iVar1 = FUN_001c8370();
  if (iVar1 == 0xd) {
    FUN_001f69fc((undefined4 *)(&DAT_00574404),(undefined4)(DAT_00574400));
  }
  return 1;
}

