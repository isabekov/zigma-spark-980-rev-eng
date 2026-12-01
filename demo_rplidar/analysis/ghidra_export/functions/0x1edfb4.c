
undefined4 *
FUN_001edfb4(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 unaff_r6;
  
  *param_1 = 0;
  uVar1 = FUN_001ecb38((undefined4)(param_4));
  FUN_001ee32e((undefined4 *)(param_1 + 1),(undefined4)(unaff_r6),(undefined4)(0),(undefined4)(param_3),(undefined4)(uVar1));
  uVar1 = FUN_001edd50((int *)(param_1 + 1),(undefined4)(&DAT_00463afc));
  *param_1 = uVar1;
  FUN_001edd84();
  return (undefined4 *)(param_1);
}

