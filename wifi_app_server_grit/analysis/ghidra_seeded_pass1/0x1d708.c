
void cJSON_SetNumberHelper(int param_1)

{
  undefined4 uVar1;
  double in_d0;
  
  if (in_d0 < 2147483647.0) {
    if (-2147483648.0 < in_d0) {
      uVar1 = (undefined4)(longlong)in_d0;
    }
    else {
      uVar1 = 0x80000000;
    }
  }
  else {
    uVar1 = 0x7fffffff;
  }
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  *(double *)(param_1 + 0x18) = in_d0;
  return;
}

