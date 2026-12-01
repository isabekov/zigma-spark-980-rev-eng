
undefined4 FUN_0018ff5c(void)

{
  undefined4 uVar1;
  
  if (DAT_004cfd38 == (code *)0x0) {
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x0018ff64. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*DAT_004cfd38)();
  return uVar1;
}

