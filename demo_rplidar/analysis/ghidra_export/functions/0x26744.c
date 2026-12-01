
bool FUN_00026744(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(*(int **)*param_1);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xc4))();
  }
  return piVar1 != (int *)0x0;
}

