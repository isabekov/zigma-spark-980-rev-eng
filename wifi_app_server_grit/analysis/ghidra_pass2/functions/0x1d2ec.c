
void * FUN_0001d2ec(char *param_1)

{
  size_t sVar1;
  void *__dest;
  
  if (param_1 == (char *)0x0) {
    __dest = (void *)0x0;
  }
  else {
    sVar1 = strlen(param_1);
    __dest = (void *)(*DAT_0003f610)(sVar1 + 1);
    if (__dest != (void *)0x0) {
      memcpy(__dest,param_1,sVar1 + 1);
    }
  }
  return __dest;
}

