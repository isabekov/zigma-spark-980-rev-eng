
long FUN_0004bb24(char *param_1,long param_2)

{
  long lVar1;
  char *__nptr;
  
  __nptr = (char *)(getenv(param_1));
  if (__nptr == (char *)0x0) {
    return param_2;
  }
  lVar1 = strtol(__nptr,(char **)0x0,10);
  return lVar1;
}

