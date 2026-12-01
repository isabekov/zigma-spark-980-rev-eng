
int FUN_001f6c88(void)

{
  char cVar1;
  undefined4 local_18;
  undefined4 local_14;
  float local_10;
  int local_c;
  
  local_c = 0;
  cVar1 = FUN_001f6d84();
  if (cVar1 != '\x01') {
    local_c = FUN_001f6bb0();
    if (local_c == 0) {
      FUN_001f1a3c((undefined4)(&local_18));
      FUN_001f7e98((undefined4)(local_18),(undefined4)(local_14),local_10);
    }
  }
  return local_c;
}

