
undefined4 FUN_0018ff84(void)

{
  undefined4 uVar1;
  
  if (DAT_004cfd40 == (code *)0x0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x0018ff8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*DAT_004cfd40)();
  return uVar1;
}

