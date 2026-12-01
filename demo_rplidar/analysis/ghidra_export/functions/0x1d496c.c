
undefined1 FUN_001d496c(void)

{
  char cVar1;
  bool bVar2;
  undefined1 uVar3;
  undefined1 local_9;
  
  cVar1 = FUN_001d45c4();
  if ((cVar1 != '\0') || (bVar2 = FUN_001f588c(), bVar2)) {
    uVar3 = 1;
    bVar2 = true;
  }
  else {
    uVar3 = 0;
    bVar2 = false;
  }
  local_9 = 0;
  if (((*(char *)&DAT_004d215c) != '\0') && (!bVar2)) {
    local_9 = FUN_001d4864();
  }
  (*(char *)&DAT_004d215c) = uVar3;
  return local_9;
}

