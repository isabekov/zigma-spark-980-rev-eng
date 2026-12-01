
bool FUN_0004cb50(void)

{
  char *__s1;
  int iVar1;
  
  __s1 = (char *)(getenv("HOSLAM_ENABLE_IPC_LOG"));
  if (__s1 == (char *)0x0) {
    return false;
  }
  iVar1 = strcmp(__s1,"0");
  return iVar1 != 0;
}

