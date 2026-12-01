
undefined4 cJSON_IsBool(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((param_1 != 0) && (uVar1 = 0, (*(uint *)(param_1 + 0xc) & 3) != 0)) {
    uVar1 = 1;
  }
  return uVar1;
}

