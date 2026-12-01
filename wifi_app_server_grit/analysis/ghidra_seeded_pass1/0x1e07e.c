
undefined4
cJSON_GetStringValue(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int extraout_r2;
  
  iVar1 = cJSON_IsString(param_1,param_2,param_1,param_4,param_4);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(extraout_r2 + 0x10);
  }
  return uVar2;
}

