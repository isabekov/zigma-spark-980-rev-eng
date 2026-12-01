
void FUN_0001befc(undefined4 *param_1,uint param_2)

{
  undefined4 *puVar1;
  void *pvVar2;
  
  puVar1 = (undefined4 *)((undefined4 *)*param_1);
  if (puVar1 != param_1 + 2) {
    if (puVar1 != (undefined4 *)0x0) {
      operator_delete_f71457(puVar1);
    }
    *param_1 = param_1 + 2;
  }
  param_1[1] = param_2;
  if (0x1008 < param_2) {
    pvVar2 = (void *)(operator_new_26d738(param_2));
    *param_1 = pvVar2;
  }
  return;
}

