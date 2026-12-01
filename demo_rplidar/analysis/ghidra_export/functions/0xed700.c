
void FUN_000ed700(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 8) = param_3;
  *(undefined4 *)(param_1 + 0xc) = param_4;
  FUN_0019ef90((undefined4 *)(*(undefined4 **)(param_1 + 4)),(undefined4)(param_2),(undefined4)(param_3),(undefined4)(param_4));
  return;
}

