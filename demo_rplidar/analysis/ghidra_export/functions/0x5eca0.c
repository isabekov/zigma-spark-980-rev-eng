
undefined4 * FUN_0005eca0(undefined4 *param_1)

{
  undefined4 *puVar1;
  code *pcVar2;
  
  *param_1 = &PTR_FUN_0005ec0c_1_00463f44;
  if ((int *)param_1[1] != (int *)0x0) {
    puVar1 = (undefined4 *)(*(undefined4 **)param_1[1]);
    pcVar2 = (undefined1 *)((code *)*puVar1);
    if (pcVar2 != (code *)&LAB_0005d094_1) {
      (*pcVar2)();
      operator_delete_ov2(param_1,0x14);
      return (undefined4 *)(param_1);
    }
    (*(code *)puVar1[2])();
  }
  operator_delete_ov2(param_1,0x14);
  return (undefined4 *)(param_1);
}

