
void FUN_001d0082(undefined4 *param_1,undefined1 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined1 local_10;
  undefined4 local_f;
  
  iVar1 = FUN_001d01a6((undefined4 *)(param_1),(void *)(&local_10));
  if (iVar1 == 0) {
    *param_2 = local_10;
    *param_3 = local_f;
  }
  else {
    *param_2 = 0;
  }
  return;
}

