
undefined4 FUN_001ebb60(undefined4 param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)((int *)FUN_001ebb1c((undefined4)(param_1)));
  if (*piVar1 != 0) {
    uVar2 = FUN_001ec6ac((undefined4)(param_1));
    FUN_001e95fe((undefined4)(uVar2),(undefined4 *)((undefined4 *)*piVar1));
  }
  *piVar1 = 0;
  return param_1;
}

