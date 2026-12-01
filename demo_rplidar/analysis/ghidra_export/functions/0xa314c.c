
void FUN_000a314c(int *param_1)

{
  undefined1 local_32;
  undefined1 local_31;
  undefined4 local_30;
  int local_2c;
  int local_28 [3];
  int local_1c [2];
  
  if (param_1[0x1e] == 0) {
    return;
  }
  local_28[2] = param_1[3];
  local_1c[0] = (param_1[4] - local_28[2] >> 2) * 0x38e38e39;
  local_28[1] = 2;
  local_31 = 1;
  (*(code *)param_1[0x1f])(param_1 + 0x1c,local_28 + 1,local_28 + 2,local_1c,&local_31);
  local_2c = *param_1;
  local_30 = 1;
  local_32 = 1;
  local_28[0] = (param_1[1] - local_2c >> 2) * -0x33333333;
  if (param_1[0x1e] == 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_bad_function_call();
  }
  (*(code *)param_1[0x1f])(param_1 + 0x1c,&local_30,&local_2c,local_28,&local_32);
  return;
}

