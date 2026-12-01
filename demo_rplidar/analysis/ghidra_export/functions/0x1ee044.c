
void FUN_001ee044(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_20 [12];
  
  uVar1 = FUN_001ecc76((undefined4)(param_3));
  FUN_001ee024((undefined4)(auStack_20),(undefined4)(uVar1));
  iVar2 = FUN_001d7688((undefined4)(0x10),(undefined4)(param_2));
  if (iVar2 != 0) {
    FUN_001ee42c((int)(iVar2),(undefined4)(auStack_20));
  }
  FUN_001ec128((int)((int)auStack_20));
  return;
}

