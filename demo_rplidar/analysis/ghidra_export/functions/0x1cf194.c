
int FUN_001cf194(undefined1 param_1)

{
  int iVar1;
  
  iVar1 = FUN_001c8370();
  if ((iVar1 == 8) && (DAT_00470dba != 0)) {
    iVar1 = FUN_001ca11c();
    FUN_001eb01e((undefined4)(0x25),(int)(0));
    if (iVar1 != 1) {
      FUN_001e8974((uint)(2));
      FUN_001cf58c((undefined4)(0x10),(undefined4)(0));
      FUN_001d7504();
    }
  }
  else {
    iVar1 = 0;
    if ((*(undefined1 **)&DAT_004d166c) != (code *)0x0) {
      iVar1 = (*(*(undefined1 **)&DAT_004d166c))(param_1);
    }
  }
  return iVar1;
}

