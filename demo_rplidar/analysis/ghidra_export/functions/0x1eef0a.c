
void FUN_001eef0a(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  void *pvVar2;
  undefined4 *puVar3;
  
  uVar1 = FUN_001ee6b2((undefined4)(param_2));
  pvVar2 = (void *)(operator_new(8));
  FUN_001ee150((undefined4)(pvVar2),(undefined4)(uVar1));
  puVar3 = (undefined4 *)((undefined4 *)FUN_001eef60((undefined4)(param_1)));
  *puVar3 = pvVar2;
  return;
}

