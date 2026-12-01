
void FUN_000af9cc(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  *(undefined4 *)(param_1 + 0xe48) = *param_3;
  *(undefined4 *)(param_1 + 0xe4c) = param_3[1];
  *(undefined4 *)(param_1 + 0xe50) = param_3[2];
  *(undefined4 *)(param_1 + 0xe54) = *param_2;
  *(undefined4 *)(param_1 + 0xe58) = param_2[1];
  *(undefined4 *)(param_1 + 0xe5c) = param_2[2];
  *(undefined1 *)(param_1 + 0xe60) = 1;
  return;
}

