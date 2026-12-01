
bool FUN_0004be1c(void)

{
  char *__s1;
  int iVar1;
  
  __s1 = (char *)(getenv("HOSLAM_ENABLE_DEBUG"));
  if (__s1 == (char *)0x0) {
    return true;
  }
  iVar1 = strcmp(__s1,"0");
  return iVar1 != 0;
}

