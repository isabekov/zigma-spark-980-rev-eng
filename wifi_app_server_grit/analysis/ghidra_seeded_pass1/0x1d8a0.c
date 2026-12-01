
undefined4 cJSON_PrintPreallocated(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int local_3c;
  int local_38;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  memset(&local_3c,0,0x24);
  if (param_3 < 0) {
    uVar1 = 0;
  }
  else if (param_2 == 0) {
    uVar1 = 0;
  }
  else {
    local_2c = 1;
    uStack_1c = DAT_0003f618;
    uStack_20 = DAT_0003f614;
    uStack_24 = DAT_0003f610;
    local_3c = param_2;
    local_38 = param_3;
    local_28 = param_4;
    uVar1 = FUN_0001cef8(param_1,&local_3c);
  }
  return uVar1;
}

