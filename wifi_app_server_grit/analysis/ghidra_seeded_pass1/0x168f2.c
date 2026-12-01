
int sys_str_cnt(int param_1,uint param_2)

{
  int iVar1;
  byte *pbVar2;
  
  pbVar2 = (byte *)(param_1 + -1);
  iVar1 = 0;
  while( true ) {
    pbVar2 = pbVar2 + 1;
    if (*pbVar2 == 0) break;
    if (*pbVar2 == param_2) {
      iVar1 = iVar1 + 1;
    }
  }
  return iVar1;
}

