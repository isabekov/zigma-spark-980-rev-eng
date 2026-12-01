
undefined4 FUN_0018e2c8(void)

{
  undefined4 uVar1;
  
  if ((*(undefined1 **)&DAT_004cf8e8) == (code *)0x0) {
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x0018e2d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*(*(undefined1 **)&DAT_004cf8e8))();
  return uVar1;
}

