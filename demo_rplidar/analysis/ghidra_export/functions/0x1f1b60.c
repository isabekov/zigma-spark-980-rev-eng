
undefined4 FUN_001f1b60(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  if ((*(int *)(param_1 + 0x10) == 0) ||
     (uVar1 = FUN_001cf7cc((int)(*(int *)(param_1 + 0xc))), 1999 < uVar1)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}

