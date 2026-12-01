
undefined4 FUN_0018e2dc(void)

{
  undefined4 uVar1;
  
  if (DAT_004cf8ec == (code *)0x0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x0018e2e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*DAT_004cf8ec)();
  return uVar1;
}

