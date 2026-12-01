
undefined4 FUN_001ca11c(void)

{
  int iVar1;
  uint uVar2;
  undefined4 auStack_1c [4];
  undefined4 local_c;
  
  iVar1 = FUN_001c9c90();
  if (iVar1 == 0) {
    local_c = 0;
    uVar2 = FUN_001e86ac();
    if (((uVar2 ^ 1) & 0xff) != 0) {
      FUN_001ca0cc((undefined4 *)(auStack_1c));
      FUN_001c9cf8((int)((int)auStack_1c));
      FUN_001e83d0((undefined4)(2));
      local_c = 4;
    }
    FUN_001eb01e((undefined4)(0x22),(int)(1));
  }
  else {
    FUN_001cf5b4((undefined4)(0xd));
    FUN_001cf20c();
    local_c = 1;
  }
  return local_c;
}

