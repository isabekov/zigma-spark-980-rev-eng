
void FUN_001eedf6(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)((undefined4 *)FUN_001ef0e8((undefined4)(param_2)));
  puVar1 = (undefined4 *)((undefined4 *)*puVar1);
  puVar2 = (undefined4 *)(operator_new(8));
  FUN_001eedd6((undefined4 *)(puVar2),(undefined4 *)(puVar1));
  puVar1 = (undefined4 *)((undefined4 *)FUN_001eedbe((undefined4)(param_1)));
  *puVar1 = puVar2;
  return;
}

