
undefined4 FUN_001ec48e(undefined4 param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)((int *)FUN_001ec474((undefined4)(param_1)));
  if (*piVar1 != 0) {
    uVar2 = FUN_001ecf0c((undefined4)(param_1));
    FUN_001ecf26((undefined4)(uVar2),(int *)((int *)*piVar1));
  }
  *piVar1 = 0;
  return param_1;
}

