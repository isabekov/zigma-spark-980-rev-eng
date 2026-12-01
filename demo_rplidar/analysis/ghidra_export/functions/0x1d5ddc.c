
void FUN_001d5ddc(void)

{
  char cVar1;
  int iVar2;
  
  cVar1 = FUN_001f95f4();
  if (cVar1 != DAT_004d25cc) {
    FUN_001dbdac((undefined4)(4));
    DAT_004d25cc = cVar1;
  }
  if ((cVar1 != '\0') && (iVar2 = FUN_001dbe88(), iVar2 != 0)) {
    FUN_001cf9fa((undefined4)(0x40),(undefined4)(0x14));
    FUN_001dbdac((undefined4)(3));
  }
  return;
}

