
undefined4 FUN_0018ff70(void)

{
  undefined4 uVar1;
  
  if (DAT_004cfd3c == (code *)0x0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x0018ff78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*DAT_004cfd3c)();
  return uVar1;
}

