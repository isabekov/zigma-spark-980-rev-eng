
void FUN_001eee30(undefined4 param_1)

{
  undefined4 *puVar1;
  void *pvVar2;
  
  puVar1 = (undefined4 *)((undefined4 *)FUN_001eedbe((undefined4)(param_1)));
  pvVar2 = (void *)((void *)*puVar1);
  if (pvVar2 != (void *)0x0) {
    FUN_001ec128((int)((int)pvVar2));
    operator_delete_ov2(pvVar2,8);
  }
  return;
}

