
uint FUN_0004badc(char *param_1,uint param_2)

{
  char *__s1;
  int iVar1;
  
  __s1 = (char *)(getenv(param_1));
  if (__s1 == (char *)0x0) {
    return param_2;
  }
  iVar1 = strcmp(__s1,"0");
  return (uint)(iVar1 != 0);
}

