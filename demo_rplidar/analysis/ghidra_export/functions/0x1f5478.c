
void FUN_001f5478(void)

{
  char cVar1;
  int iVar2;
  float local_18;
  char local_11;
  float local_10;
  undefined1 local_9;
  
  local_10 = 1.0;
  local_11 = '\0';
  local_9 = FUN_001f5914((uint)(7));
  if ((bool)local_9) {
    local_18 = 100.0;
    iVar2 = FUN_001d0870();
    if (iVar2 == 0) {
      cVar1 = FUN_001f5240((undefined4 *)(&local_18));
      if (cVar1 != '\0') {
        FUN_001f53a8(local_18,(float *)(&local_10),(char *)(&local_11));
      }
    }
    else {
      cVar1 = FUN_001f526c((undefined4 *)(&local_18));
      if (cVar1 != '\0') {
        FUN_001f53a8(local_18,(float *)(&local_10),(char *)(&local_11));
      }
    }
    FUN_001f5168((undefined4)(local_10),(undefined1)(local_11));
  }
  else {
    FUN_001f51d8((undefined4)(0x42c80000),(undefined4)(0x42c80000),(undefined1)(0),(undefined1)(0));
    FUN_001f5168((undefined4)(local_10),(undefined1)(local_11));
  }
  return;
}

