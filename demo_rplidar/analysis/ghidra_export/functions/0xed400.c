
undefined4 *
FUN_000ed400(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  void *pvVar2;
  
  pvVar2 = (void *)((void *)param_1[1]);
  if (pvVar2 != (void *)0x0) {
    FUN_0019e090((int)((int)pvVar2));
    operator_delete_ov2(pvVar2,0x168);
  }
  operator_delete_ov2((void *)*param_1,0x28);
  pcVar1 = (undefined1 *)((code *)param_1[6]);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(param_1 + 4,param_1 + 4,3,pcVar1,param_4);
  }
  return (undefined4 *)(param_1);
}

