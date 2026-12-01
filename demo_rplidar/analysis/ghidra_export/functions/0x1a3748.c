
undefined4 FUN_001a3748(undefined4 *param_1,double *param_2)

{
  undefined4 uVar1;
  double *pdVar2;
  double *pdVar3;
  
  pdVar3 = (double *)((double *)param_1[1]);
  if (pdVar3 == (double *)*param_1) {
    uVar1 = 0;
  }
  else {
    pdVar2 = (double *)(FUN_001a34f8((double *)((double *)*param_1),(undefined4)(0),(double *)(pdVar3),(double *)(param_2)));
    uVar1 = 0;
    if (pdVar3 != pdVar2) {
      uVar1 = 1;
    }
  }
  return uVar1;
}

