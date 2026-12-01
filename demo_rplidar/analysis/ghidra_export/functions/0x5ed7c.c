
void FUN_0005ed7c(int param_1,int param_2,undefined1 *param_3)

{
  undefined4 *puVar1;
  code *pcVar2;
  undefined4 *local_14;
  
  if (*(int *)(param_2 + 8) == 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_bad_function_call();
  }
  (**(code **)(param_2 + 0xc))(&local_14);
  puVar1 = (undefined4 *)(*(undefined4 **)(param_1 + 4));
  *param_3 = 1;
  *(undefined4 **)(param_1 + 4) = (undefined4 *)(local_14);
  if (puVar1 != (undefined4 *)0x0) {
    pcVar2 = (undefined1 *)(*(code **)*puVar1);
    local_14 = (undefined4 *)(puVar1);
    if (pcVar2 != (code *)&LAB_0005d094_1) {
      (*pcVar2)();
      return;
    }
    (*(code *)((undefined4 *)*puVar1)[2])();
  }
  return;
}

