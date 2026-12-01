
undefined4 FUN_001e9fd8(void)

{
  bool bVar1;
  char cVar2;
  undefined4 uStack_18;
  undefined4 auStack_14 [2];
  
  FUN_001ebff4((undefined4 *)(auStack_14),(undefined4)(FUN_001c9700 + 1));
  std__thread__detach();
  FUN_001ebff4((undefined4 *)(&uStack_18),(undefined4)(0x1e9ea9));
  std__thread__detach();
  while( true ) {
    cVar2 = FUN_001c97a0();
    if ((cVar2 == '\x01') && (cVar2 = FUN_001e9cec(), cVar2 == '\x01')) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (!bVar1) break;
    FUN_000f3958((int)(100));
  }
  FUN_001e94dc((undefined4)(&uStack_18));
  FUN_001e94dc((undefined4)(auStack_14));
  return 0;
}

