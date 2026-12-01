
void FUN_000266ec(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int *piVar1;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  piVar1 = (int *)(*(int **)*param_1);
  if (piVar1 != (int *)0x0) {
    local_20 = *param_3;
    local_1c = *param_4;
    local_24 = *param_2;
    (**(code **)(*piVar1 + 0xb8))(piVar1,0x14,0,&local_24,3);
  }
  return;
}

