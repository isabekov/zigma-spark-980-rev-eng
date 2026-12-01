
undefined4 * FUN_000613d4(void)

{
  int iVar1;
  char *__nptr;
  long lVar2;
  uint uVar3;
  uint va0;
  
  uVar3 = (uint)DAT_0048efcc;
  DataMemoryBarrier(0x1b);
  if (((DAT_0048efcc & 1) != 0) || (iVar1 = __cxa_guard_acquire(&DAT_0048efcc), iVar1 == 0)) {
    return (undefined4 *)(&DAT_0048efd0);
  }
  __nptr = (char *)(getenv("HOSLAM_CONFIG_ENABLE"));
  va0 = 0;
  if (__nptr != (char *)0x0) {
    lVar2 = strtol(__nptr,(char **)(uVar3 & 1),10);
    va0 = (uint)(lVar2 == 1);
  }
  DAT_0048efd4 = (undefined1)va0;
  printf("HOSLAM_CONFIG_ENABLE %d\n",va0);
  DAT_0048efd0 = 0;
  DAT_0048efd5 = 0;
  __cxa_guard_release(&DAT_0048efcc);
  __aeabi_atexit(&DAT_0048efd0,FUN_0004abd8 + 1,&DAT_004687e8);
  return (undefined4 *)(&DAT_0048efd0);
}

