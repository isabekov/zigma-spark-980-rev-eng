
void FUN_001dcade(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  FUN_001dcaac((undefined4)(param_1));
  FUN_001dcac2((undefined4)(param_2),(undefined4)(uVar1));
  *(undefined4 *)(param_1 + 4) = param_2;
  return;
}

