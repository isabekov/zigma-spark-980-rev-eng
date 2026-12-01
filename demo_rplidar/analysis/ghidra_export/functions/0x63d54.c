
void FUN_00063d54(int param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4,
                 undefined1 param_5)

{
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11 [5];
  
  local_11[0] = param_5;
  local_13 = param_3;
  local_12 = param_4;
  if (*(int *)(param_1 + 0xfe4) == 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_bad_function_call();
  }
  (**(code **)(param_1 + 0xfe8))(param_1 + 0xfdc,param_2,&local_13,&local_12,local_11);
  return;
}

