
size_t FUN_000f3b44(void *param_1,size_t param_2)

{
  tm *__tp;
  char *pcVar1;
  size_t sVar2;
  size_t sVar3;
  char *__s;
  bool bVar4;
  time_t tStack_124;
  char acStack_120 [256];
  
  DAT_004c03c0 = DAT_004c03c0 + param_2;
  if (DAT_00470d10 != -1) {
    bVar4 = DAT_004c03c0 == 0x73333333;
    if (DAT_004c03c0 < 0x73333334) {
      bVar4 = DAT_004c03c4 == 0;
    }
    if (bVar4) {
      if (DAT_00470d10 < 1) {
        return param_2;
      }
      sVar2 = DAT_004c03bc;
      if (0x7fff < (int)DAT_004c03bc) {
        FUN_0018ff70();
        sVar2 = DAT_004c03bc - 0x8000;
        DAT_004c03bc = sVar2;
        memcpy(&DAT_004b03bc,&DAT_004b83bc,sVar2);
      }
      sVar3 = param_2 + sVar2;
      goto joined_r0x000f3c70;
    }
    if (0 < (int)DAT_004c03bc) {
      FUN_0018ff70();
    }
    FUN_0018ff84();
  }
  __s = (char *)(acStack_120);
  time(&tStack_124);
  __tp = (tm *)(localtime(&tStack_124));
  pcVar1 = (char *)(FUN_000ee2ac((char *)(__s),(int)(0x100)));
  if (pcVar1 == (char *)0x0) {
    sVar2 = 0x100;
  }
  else {
    sVar2 = strlen(__s);
    __s = (char *)(__s + sVar2);
    sVar2 = 0x100 - sVar2;
  }
  sVar3 = strlen(&DAT_004c03c8);
  pcVar1 = (char *)(__s);
  if (0 < (int)sVar3) {
    pcVar1 = (char *)(__s + sVar3);
    memcpy(__s,&DAT_004c03c8,sVar3 + 1);
  }
  strftime(pcVar1,sVar2,"%Y%m%d-%H%M%S.debug",__tp);
  DAT_00470d10 = FUN_0018ff5c();
  DAT_004c03c4 = 0;
  DAT_004c03bc = 0;
  DAT_004c03c0 = 0;
  if (DAT_00470d10 < 1) {
    DAT_004c03bc = 0;
    DAT_004c03c0 = 0;
    DAT_004c03c4 = 0;
    return param_2;
  }
  sVar2 = 0;
  sVar3 = param_2;
joined_r0x000f3c70:
  if (0x10000 < (int)sVar3) {
    printf("buffer exceed %d\n",sVar3);
    sVar3 = param_2 + DAT_004c03bc;
    sVar2 = DAT_004c03bc;
  }
  memcpy(&DAT_004b03bc + sVar2,param_1,param_2);
  DAT_004c03bc = sVar3;
  return param_2;
}

