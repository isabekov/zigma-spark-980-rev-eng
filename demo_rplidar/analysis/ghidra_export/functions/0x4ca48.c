
undefined4 * FUN_0004ca48(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  
  if (param_4 < 2) {
    puVar2 = (undefined4 *)(operator_new(8));
    ceres_24f8a8((undefined4 *)(puVar2),(undefined4)(param_2),(undefined4)(param_3));
    *param_1 = puVar2;
    return (undefined4 *)(param_1);
  }
  puVar1 = (undefined1 *)(FUN_0018ca2c());
  puVar2 = (undefined4 *)(operator_new(8));
  ceres_24f944((undefined4 *)(puVar2),(undefined4)(param_2),(undefined4)(param_3),(undefined4)(0),(undefined4)(puVar1),(char)('\x01'));
  *param_1 = puVar2;
  return (undefined4 *)(param_1);
}

