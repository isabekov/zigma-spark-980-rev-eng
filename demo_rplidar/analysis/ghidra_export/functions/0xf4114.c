
bool FUN_000f4114(byte *param_1)

{
  byte bVar1;
  byte bVar2;
  
  bVar1 = *param_1;
  bVar2 = bVar1 | 0x20;
  *param_1 = bVar2;
  return bVar1 != bVar2;
}

