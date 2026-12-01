
cJSON_bool cJSON_PrintPreallocated(cJSON *item,char *buffer,int length,cJSON_bool format)

{
  cJSON_bool cVar1;
  char *local_3c;
  int local_38;
  undefined4 local_2c;
  cJSON_bool local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  memset(&local_3c,0,0x24);
  if (length < 0) {
    cVar1 = 0;
  }
  else if (buffer == (char *)0x0) {
    cVar1 = 0;
  }
  else {
    local_2c = 1;
    uStack_1c = DAT_0003f618;
    uStack_20 = DAT_0003f614;
    uStack_24 = DAT_0003f610;
    local_3c = buffer;
    local_38 = length;
    local_28 = format;
    cVar1 = FUN_0001cef8(item,&local_3c);
  }
  return cVar1;
}

