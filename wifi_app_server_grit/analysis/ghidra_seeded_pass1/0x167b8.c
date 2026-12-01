
bool sys_file_check_md5(undefined4 param_1,char *param_2)

{
  byte bVar1;
  byte *pbVar2;
  bool bVar3;
  int iVar4;
  byte *pbVar5;
  char acStack_90 [64];
  byte local_50 [68];
  
  memset(acStack_90,0,0x40);
  iVar4 = sys_get_md5(param_1,acStack_90);
  if (iVar4 == 0) {
    strncpy((char *)local_50,param_2,0x40);
    pbVar2 = local_50;
    while( true ) {
      pbVar5 = pbVar2;
      bVar1 = *pbVar5;
      if (bVar1 == 0) break;
      pbVar2 = pbVar5 + 1;
      if (bVar1 - 0x61 < 0x1a) {
        *pbVar5 = bVar1 - 0x20;
      }
    }
    iVar4 = strncmp(acStack_90,(char *)local_50,0x20);
    bVar3 = iVar4 == 0;
  }
  else {
    bVar3 = false;
  }
  return bVar3;
}

