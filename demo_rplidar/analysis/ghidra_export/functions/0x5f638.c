
void FUN_0005f638(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined4 *puVar1;
  
  *(undefined1 **)(param_1 + 0xc) = (undefined1 *)(&DAT_00463f70);
  if (*(undefined4 **)(param_1 + 0x20) != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)((undefined4 *)**(undefined4 **)(param_1 + 0x20));
    UNRECOVERED_JUMPTABLE = (undefined1 *)((code *)*puVar1);
    if (UNRECOVERED_JUMPTABLE == (code *)&LAB_0005d094_1) {
      (*(code *)puVar1[2])();
    }
    else {
      (*UNRECOVERED_JUMPTABLE)();
    }
  }
  *(undefined1 ***)(param_1 + 0xc) = (undefined1 **)(&PTR_FUN_0005ec0c_1_00463f44);
  if (*(undefined4 **)(param_1 + 0x10) == (undefined4 *)0x0) {
    return;
  }
  puVar1 = (undefined4 *)((undefined4 *)**(undefined4 **)(param_1 + 0x10));
  UNRECOVERED_JUMPTABLE = (undefined1 *)((code *)*puVar1);
  if (UNRECOVERED_JUMPTABLE == (code *)&LAB_0005d094_1) {
                    /* WARNING: Could not recover jumptable at 0x0005f67a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)puVar1[2])();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0005f682. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

