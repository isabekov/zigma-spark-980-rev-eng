
undefined4 * FUN_001e9dec(undefined4 *param_1,undefined4 *param_2,undefined8 *param_3)

{
  longlong lVar1;
  longlong local_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined8 uStack_20;
  
  local_28 = *param_2;
  uStack_24 = param_2[1];
  lVar1 = FUN_001e7b74((undefined8 *)((undefined8 *)&local_28));
  FUN_001e9db8((undefined8 *)(&uStack_20),(undefined8 *)(param_3));
  local_30 = FUN_001e7b74((undefined8 *)(&uStack_20));
  local_30 = lVar1 + local_30;
  FUN_001e927a((undefined4 *)(param_1),(undefined4 *)((undefined4 *)&local_30));
  return (undefined4 *)(param_1);
}

