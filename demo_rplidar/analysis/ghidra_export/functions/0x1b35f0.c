
undefined4 * FUN_001b35f0(undefined4 *param_1,undefined4 *param_2,byte *param_3)

{
  undefined4 *__s;
  
  __s = (undefined4 *)(param_2);
  if (param_2 < &DAT_00000005) {
    __s = (undefined4 *)((undefined4 *)&DAT_00000005);
  }
  param_1[1] = __s;
  if (param_2 < (undefined4 *)0x6) {
    __s = (undefined4 *)(param_1 + 2);
  }
  *param_1 = param_2;
  if (param_2 < (undefined4 *)0x6) {
    param_1[4] = __s;
  }
  else {
    __s = (undefined4 *)(operator_new_26d738((uint)param_2));
    param_2 = (undefined4 *)((undefined4 *)*param_1);
    param_1[4] = __s;
  }
  if ((undefined4 *)((int)__s + (int)param_2) != __s) {
    memset(__s,(uint)*param_3,((int)__s + (int)param_2) - (int)__s);
  }
  return (undefined4 *)(param_1);
}

