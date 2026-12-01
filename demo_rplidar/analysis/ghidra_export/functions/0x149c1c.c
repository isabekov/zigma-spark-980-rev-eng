
undefined4 * FUN_00149c1c(void)

{
  int iVar1;
  uint __c;
  
  DataMemoryBarrier(0x1b);
  __c = DAT_004c0e38 & 1;
  if (((DAT_004c0e38 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_004c0e38), iVar1 != 0)) {
    DAT_004c0e40 = __c;
    DAT_004c0e44 = __c;
    DAT_004c0e48 = __c;
    DAT_004c0e4c = __c;
    DAT_004c0e50 = __c;
    DAT_004c0e54 = __c;
    DAT_004c0e58 = __c;
    memset(&DAT_004c0e5c,__c,0x1010);
    memset(&DAT_004c1e6c,__c,0x800);
    DAT_004c266c = 1;
    DAT_004c2670 = __c;
    DAT_004c2674 = __c;
    DAT_004c2678 = __c;
    DAT_004c267c = __c;
    DAT_004c2680 = __c;
    DAT_004c2684 = __c;
    DAT_004c2688 = __c;
    DAT_004c268c = __c;
    DAT_004c2690 = __c;
    __cxa_guard_release(&DAT_004c0e38);
    __aeabi_atexit(&DAT_004c0e40,FUN_00149938 + 1,&DAT_004687e8);
  }
  return (undefined4 *)(&DAT_004c0e40);
}

