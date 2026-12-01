
int cJSON_PrintBuffered(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int local_3c;
  int local_38;
  undefined4 local_34;
  undefined4 local_2c;
  undefined4 local_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined4 uStack_1c;
  
  memset(&local_3c,0,0x24);
  if ((-1 < param_2) && (local_3c = (*DAT_0003f610)(param_2), local_3c != 0)) {
    local_34 = 0;
    local_2c = 0;
    uStack_1c = DAT_0003f618;
    pcStack_20 = DAT_0003f614;
    pcStack_24 = DAT_0003f610;
    local_38 = param_2;
    local_28 = param_3;
    iVar1 = FUN_0001cef8(param_1,&local_3c);
    if (iVar1 != 0) {
      return local_3c;
    }
    (*DAT_0003f614)(local_3c);
  }
  return 0;
}

