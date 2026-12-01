
undefined4 FUN_001d0ea8(void)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = FUN_001d0870();
  if (iVar3 != 0) {
    FUN_001d0800((undefined4)(0x16));
  }
  bVar1 = FUN_001f588c();
  if (((bVar1) || (cVar2 = FUN_001d6274(), cVar2 != '\0')) ||
     (cVar2 = FUN_001cf7f4(), cVar2 != '\x01')) {
    FUN_001d4718((undefined2)(0),(undefined2)(0),(undefined2)(600));
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
  }
  return uVar4;
}

