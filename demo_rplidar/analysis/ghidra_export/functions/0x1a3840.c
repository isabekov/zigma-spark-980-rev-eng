
bool FUN_001a3840(undefined4 *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = (int *)((int *)param_1[1]);
  if (piVar2 == (int *)*param_1) {
    return false;
  }
  piVar1 = (int *)(FUN_001a3774((int *)((int *)*param_1),(int *)(piVar2),(int *)(param_2)));
  return piVar2 != piVar1;
}

