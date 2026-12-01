
void cJSON_ReplaceItemInArray(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  
  if (param_2 < 0) {
    return;
  }
  uVar1 = FUN_0001cca2();
  cJSON_ReplaceItemViaPointer(extraout_r3,uVar1,extraout_r2,param_4);
  return;
}

