
float FUN_001eb5a0(void)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  uint in_fpscr;
  float fVar3;
  
  puVar1 = (undefined1 *)(FUN_0002a36c());
  uVar2 = FUN_00068ccc((int)((int)puVar1));
  fVar3 = BITCAST(float, VCVT_S32_TO_F32(uVar2,(byte)(in_fpscr >> 0x16) & 3));
  return fVar3 / 1000.0;
}

