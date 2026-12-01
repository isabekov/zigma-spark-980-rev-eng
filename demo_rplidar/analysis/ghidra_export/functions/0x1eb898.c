
undefined4 FUN_001eb898(undefined4 param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)((int *)FUN_001eb854((undefined4)(param_1)));
  if (*piVar1 != 0) {
    uVar2 = FUN_001ec558((undefined4)(param_1));
    FUN_001ec58e((undefined4)(uVar2),(void *)((void *)*piVar1));
  }
  *piVar1 = 0;
  return param_1;
}

