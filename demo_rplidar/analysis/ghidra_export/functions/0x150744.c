
void FUN_00150744(void)

{
  int iVar1;
  int iVar2;
  float fVar3;
  
  FUN_001db918();
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 0x96;
    iVar1 = iVar1 + 1;
    iVar2 = iVar2 * 8;
    (&DAT_004c27dd)[iVar2] = (&DAT_004c27dd)[iVar2] & 0xfe;
  } while (iVar1 != 0x20);
  DAT_004c2fbc = 0;
  DAT_004c2ffc = 0;
  DAT_004c2ffd = 0;
  fVar3 = FUN_000a2ae0();
  iVar1 = (*(int *)&DAT_004c2fb0);
  DAT_004c2fff = 0;
  DAT_004c2fb4 = 0;
  DAT_004c2fb8 = 0;
  (*(int *)&DAT_004c2fb0) = 0;
  DAT_004c300c = DAT_004c3008;
  DAT_004c3018 = DAT_004c3014;
  DAT_004c3000 = fVar3 / 2000.0 + 0.05;
  if (iVar1 == 0) {
    return;
  }
  operator_delete((void *)iVar1);
  return;
}

