
undefined4 FUN_001f9470(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if ((*(undefined1 **)&DAT_004d63b8) == (code *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (*(*(undefined1 **)&DAT_004d63b8))(param_1,param_2,param_3);
  }
  return uVar1;
}

