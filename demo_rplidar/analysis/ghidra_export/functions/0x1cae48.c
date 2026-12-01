
char FUN_001cae48(int param_1)

{
  char cVar1;
  float *pfVar2;
  
  pfVar2 = (float *)(*(float **)(param_1 + 0x20));
  cVar1 = FUN_001dc894();
  if (cVar1 == '\0') {
    cVar1 = FUN_001cada4((float *)(pfVar2));
  }
  else {
    cVar1 = FUN_001dc874();
  }
  if ((cVar1 == '\0') || (cVar1 = FUN_001d496c(), cVar1 == '\0')) {
    cVar1 = '\0';
  }
  else {
    cVar1 = '\x01';
  }
  if (cVar1 != '\0') {
    DAT_004d23bc = 0x2be;
  }
  return cVar1;
}

