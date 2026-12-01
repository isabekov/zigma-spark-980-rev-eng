
undefined4 FUN_000edfb4(char *param_1)

{
  char cVar1;
  short *psVar2;
  
  prctl(0xf,"adb_msg_r",0,0,0);
  cVar1 = *param_1;
  while (cVar1 == '\0') {
    psVar2 = (short *)((short *)FUN_000f2e90());
    FUN_000f238c((short *)(psVar2));
    FUN_000f3958((int)(10));
    cVar1 = *param_1;
  }
  return 0;
}

