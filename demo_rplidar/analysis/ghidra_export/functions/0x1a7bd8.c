
void FUN_001a7bd8(int *param_1,uint param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *param_1;
  uVar1 = param_1[1] - iVar2 >> 2;
  if (uVar1 < param_2) {
    FUN_001a7b20((int *)(param_1),(uint)(param_2 - uVar1));
    return;
  }
  if (param_2 < uVar1) {
    iVar2 = iVar2 + param_2 * 4;
    param_3 = (int *)(param_1);
  }
  if (param_2 < uVar1) {
    param_3[1] = iVar2;
  }
  return;
}

