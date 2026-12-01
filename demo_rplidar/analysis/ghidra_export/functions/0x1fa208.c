
undefined4 * FUN_001fa208(undefined4 *param_1)

{
  void *pvVar1;
  
  *param_1 = &PTR_FUN_001fa334_1_0046488c;
  while (param_1[2] != 0) {
    pvVar1 = (void *)((void *)param_1[2]);
    param_1[2] = *(undefined4 *)(param_1[2] + 0x18);
    operator_delete_ov2(pvVar1,0x1c);
  }
  param_1[3] = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  return (undefined4 *)(param_1);
}

