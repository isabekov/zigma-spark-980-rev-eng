
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float FUN_001f796c(void)

{
  uint in_fpscr;
  float fVar1;
  
  if ((*(ushort *)&DAT_004d17d8) == 0) {
    fVar1 = 0.0;
  }
  else {
    fVar1 = BITCAST(float, VCVT_S32_TO_F32((uint)(*(ushort *)&DAT_004d17d8),(byte)(in_fpscr >> 0x16) & 3));
    fVar1 = fVar1 / 1000.0;
  }
  return fVar1;
}

