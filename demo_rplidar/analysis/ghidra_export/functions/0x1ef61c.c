
undefined4 *
FUN_001ef61c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 unaff_r8;
  
  *param_1 = 0;
  uVar1 = FUN_001ecb38((undefined4)(param_4));
  uVar2 = FUN_001ef43c((undefined4)(param_5));
  FUN_001ef72a((undefined4 *)(param_1 + 1),(undefined4)(unaff_r8),(undefined4)(0),(undefined4)(param_3),(undefined4)(uVar1),(undefined4)(uVar2));
  uVar1 = FUN_001edd50((int *)(param_1 + 1),(undefined4)(&DAT_00463afc));
  *param_1 = uVar1;
  FUN_001edd84();
  return (undefined4 *)(param_1);
}

