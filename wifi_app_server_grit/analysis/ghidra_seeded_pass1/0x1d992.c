
undefined4
cJSON_DetachItemFromArray(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  
  if (param_2 < 0) {
    return 0;
  }
  uVar1 = FUN_0001cca2();
  uVar1 = cJSON_DetachItemViaPointer(extraout_r3,uVar1,extraout_r2,param_4);
  return uVar1;
}

