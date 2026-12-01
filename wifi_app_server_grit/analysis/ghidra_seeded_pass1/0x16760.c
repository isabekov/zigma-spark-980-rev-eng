
undefined4 sys_get_md5(undefined4 param_1,int param_2)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  byte abStack_28 [16];
  
  memset(abStack_28,0,0x10);
  iVar3 = MD5File(param_1,abStack_28);
  if (iVar3 == 0) {
    iVar3 = 0;
    do {
      bVar2 = abStack_28[iVar3];
      iVar1 = iVar3 * 2;
      iVar3 = iVar3 + 1;
      snprintf((char *)(param_2 + iVar1),3,"%X%X",(uint)(bVar2 >> 4),bVar2 & 0xf);
      uVar4 = 0;
    } while (iVar3 != 0x10);
  }
  else {
    uVar4 = 0xffffffff;
  }
  return uVar4;
}

