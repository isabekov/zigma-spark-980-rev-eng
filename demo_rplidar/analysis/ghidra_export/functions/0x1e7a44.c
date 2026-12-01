
bool FUN_001e7a44(void)

{
  bool bVar1;
  
  bVar1 = (*(char *)&DAT_004d4cc0) != '\0';
  if (bVar1) {
    (*(char *)&DAT_004d4cc0) = '\0';
  }
  return bVar1;
}

