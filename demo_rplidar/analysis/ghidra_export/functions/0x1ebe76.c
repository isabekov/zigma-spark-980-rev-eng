
void FUN_001ebe76(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if (param_1[1] == param_1[2]) {
    piVar2 = (int *)((int *)FUN_001ebe60((undefined4)(param_2)));
    FUN_0006e0a4((undefined4 *)(param_1),(int *)(piVar2));
  }
  else {
    uVar3 = param_1[1];
    uVar1 = FUN_001ebe60((undefined4)(param_2));
    FUN_001ec790((undefined4)(param_1),(undefined4)(uVar3),(undefined4)(uVar1));
    param_1[1] = param_1[1] + 4;
  }
  return;
}

