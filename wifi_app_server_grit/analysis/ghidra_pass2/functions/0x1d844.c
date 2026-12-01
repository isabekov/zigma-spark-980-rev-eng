
char * cJSON_PrintBuffered(cJSON *item,int prebuffer,cJSON_bool fmt)

{
  int iVar1;
  char *local_3c;
  int local_38;
  undefined4 local_34;
  undefined4 local_2c;
  cJSON_bool local_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined4 uStack_1c;
  
  memset(&local_3c,0,0x24);
  if ((-1 < prebuffer) && (local_3c = (char *)(*DAT_0003f610)(prebuffer), local_3c != (char *)0x0))
  {
    local_34 = 0;
    local_2c = 0;
    uStack_1c = DAT_0003f618;
    pcStack_20 = DAT_0003f614;
    pcStack_24 = DAT_0003f610;
    local_38 = prebuffer;
    local_28 = fmt;
    iVar1 = FUN_0001cef8(item,&local_3c);
    if (iVar1 != 0) {
      return local_3c;
    }
    (*DAT_0003f614)(local_3c);
  }
  return (char *)0x0;
}

