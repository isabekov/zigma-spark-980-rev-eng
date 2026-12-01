
undefined4 * FUN_001e7ee4(undefined4 *param_1,undefined8 *param_2)

{
  longlong a;
  longlong local_18;
  
  a = FUN_001e7b74((undefined8 *)(param_2));
  local_18 = __aeabi_ldivmod(a,1000000);
  FUN_001e7ec2((undefined4 *)(param_1),(undefined4 *)((undefined4 *)&local_18));
  return (undefined4 *)(param_1);
}

