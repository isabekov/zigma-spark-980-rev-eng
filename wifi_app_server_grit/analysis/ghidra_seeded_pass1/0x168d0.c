
uint sys_strcat(byte *param_1,char *param_2)

{
  byte bVar1;
  byte *__dest;
  
  if ((param_1 == (byte *)0x0) || (param_2 == (char *)0x0)) {
    return 0xffffffff;
  }
  do {
    __dest = param_1;
    bVar1 = *__dest;
    param_1 = __dest + 1;
  } while ((bVar1 & 0xdf) != 0);
  strcpy((char *)__dest,param_2);
  return bVar1 & 0xdf;
}

