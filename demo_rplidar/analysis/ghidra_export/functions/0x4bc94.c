
undefined4 FUN_0004bc94(void)

{
  int iVar1;
  char *__nptr;
  long lVar2;
  uint va0;
  
  if (DAT_0048f064 != '\0') {
    return DAT_0048f060;
  }
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_0048efcc << 0x1f)) &&
     (iVar1 = __cxa_guard_acquire(&DAT_0048efcc), iVar1 != 0)) {
    __nptr = (char *)(getenv("HOSLAM_CONFIG_ENABLE"));
    va0 = 0;
    if (__nptr != (char *)0x0) {
      lVar2 = strtol(__nptr,(char **)0x0,10);
      va0 = (uint)(lVar2 == 1);
    }
    DAT_0048efd4 = (undefined1)va0;
    printf("HOSLAM_CONFIG_ENABLE %d\n",va0);
    DAT_0048efd0 = 0;
    DAT_0048efd5 = 0;
    __cxa_guard_release(&DAT_0048efcc);
    __aeabi_atexit(&DAT_0048efd0,FUN_0004abd8 + 1,&DAT_004687e8);
  }
  DAT_0048f060 = FUN_0009c14c(0.0,(int *)(&DAT_0048efd0),(char *)("HOSLAM_LASER_ANGLE"));
  DAT_0048f064 = 1;
  return DAT_0048f060;
}

