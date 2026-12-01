
bool FUN_000226a4(int param_1)

{
  char cVar1;
  undefined1 *puVar2;
  
  puVar2 = (undefined1 *)(*(undefined1 **)(param_1 + 0x20));
  cVar1 = FUN_001ea5e0();
  if (cVar1 != '\0') {
    *puVar2 = 1;
  }
  return cVar1 != '\0';
}

