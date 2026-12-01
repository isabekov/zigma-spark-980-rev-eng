
undefined4 FUN_001fb0bc(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  cVar1 = FUN_001fb034();
  if (cVar1 == '\0') {
    iVar2 = FUN_001fb010();
    if ((iVar2 == 0) && (iVar2 = FUN_001fafa4(), iVar2 == 0)) {
      uVar3 = 0;
    }
    else {
      iVar2 = FUN_001fb010();
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else {
        FUN_001e082c((undefined4 *)(param_1),(undefined4)(0x1f7));
        param_1[1] = FUN_001d43fc + 1;
        uVar3 = 1;
      }
    }
  }
  else {
    FUN_001e082c((undefined4 *)(param_1),(undefined4)(0x1fb));
    param_1[1] = FUN_001d43fc + 1;
    uVar3 = 1;
  }
  return uVar3;
}

