
void FUN_001d7958(void)

{
  int iVar1;
  int local_c;
  
  for (local_c = 0; local_c < 0x20; local_c = local_c + 1) {
    iVar1 = (local_c + 0x144) * 8;
    (&DAT_004d28f5)[iVar1] = (&DAT_004d28f5)[iVar1] & 0xfe;
  }
  DAT_004d39d8 = 0;
  return;
}

