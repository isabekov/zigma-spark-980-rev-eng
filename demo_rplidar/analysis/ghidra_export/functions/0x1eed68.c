
void FUN_001eed68(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  void *pvVar2;
  undefined4 *puVar3;
  
  uVar1 = FUN_001ee414((undefined4)(param_2));
  pvVar2 = (void *)(operator_new(8));
  FUN_001ee024((undefined4)(pvVar2),(undefined4)(uVar1));
  puVar3 = (undefined4 *)((undefined4 *)FUN_001eedbe((undefined4)(param_1)));
  *puVar3 = pvVar2;
  return;
}

