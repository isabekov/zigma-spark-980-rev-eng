
undefined4 * FUN_001ebf04(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  longlong lVar1;
  longlong local_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  
  local_28 = *param_2;
  uStack_24 = param_2[1];
  lVar1 = FUN_001e7b74((undefined8 *)((undefined8 *)&local_28));
  local_20 = *param_3;
  uStack_1c = param_3[1];
  local_30 = FUN_001e7b74((undefined8 *)((undefined8 *)&local_20));
  local_30 = lVar1 - local_30;
  FUN_001e927a((undefined4 *)(param_1),(undefined4 *)((undefined4 *)&local_30));
  return (undefined4 *)(param_1);
}

