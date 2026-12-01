
undefined4 * FUN_0005f698(undefined4 *param_1)

{
  code *pcVar1;
  undefined4 *puVar2;
  
  *param_1 = &DAT_00463f70;
  if ((undefined4 *)param_1[5] != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)(*(undefined4 **)param_1[5]);
    pcVar1 = (undefined1 *)((code *)*puVar2);
    if (pcVar1 == (code *)&LAB_0005d094_1) {
      (*(code *)puVar2[2])();
    }
    else {
      (*pcVar1)();
    }
  }
  *param_1 = &PTR_FUN_0005ec0c_1_00463f44;
  if ((undefined4 *)param_1[1] != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)(*(undefined4 **)param_1[1]);
    pcVar1 = (undefined1 *)((code *)*puVar2);
    if (pcVar1 != (code *)&LAB_0005d094_1) {
      (*pcVar1)();
      operator_delete_ov2(param_1,0x2c);
      return (undefined4 *)(param_1);
    }
    (*(code *)puVar2[2])();
  }
  operator_delete_ov2(param_1,0x2c);
  return (undefined4 *)(param_1);
}

