
float FUN_001f787c(void)

{
  uint in_fpscr;
  float fVar1;
  float fVar2;
  
  if ((*(ushort *)&DAT_004d17d4) == 0) {
    if (((ushort)(*(ushort *)&DAT_004d17bc) & 0x3e0) == 0x20) {
      fVar2 = 0.2;
    }
    else {
      fVar2 = FUN_000a2ae0();
      fVar1 = FUN_000a2ae0();
      fVar2 = ((fVar2 / 1000.0) * 1.2 + 0.1) - fVar1 / 2000.0;
    }
  }
  else {
    fVar2 = BITCAST(float, VCVT_S32_TO_F32((uint)(*(ushort *)&DAT_004d17d4),(byte)(in_fpscr >> 0x16) & 3));
    fVar2 = fVar2 / 1000.0;
  }
  return fVar2;
}

