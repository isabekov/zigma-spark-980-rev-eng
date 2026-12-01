
undefined4 FUN_0018e2f0(void)

{
  undefined4 uVar1;
  
  if ((*(undefined1 **)&DAT_004cf8f0) == (code *)0x0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x0018e2f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*(*(undefined1 **)&DAT_004cf8f0))();
  return uVar1;
}

