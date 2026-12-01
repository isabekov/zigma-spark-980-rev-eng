
bool FUN_001d059c(void)

{
  bool bVar1;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 local_1c;
  float local_18;
  float local_14;
  undefined2 local_10;
  undefined2 local_e;
  uint local_c;
  
  FUN_001f4d90((undefined4 *)(&uStack_24));
  local_14 = FUN_001d0570((undefined4)(local_1c));
  local_18 = FUN_001d0570((undefined4)(local_20));
  bVar1 = FUN_001e6c0c((int)((int)&local_18),(int)(0x4d1a68),(int)((int)&local_10));
  local_c = (uint)bVar1;
  bVar1 = local_c == 0;
  if (bVar1) {
    FUN_001d4718((undefined2)(local_e),(undefined2)(local_10),(undefined2)(DAT_004d1a70));
  }
  else {
    FUN_001d4718((undefined2)(0),(undefined2)(0),(undefined2)(DAT_004d1a70));
  }
  return !bVar1;
}

