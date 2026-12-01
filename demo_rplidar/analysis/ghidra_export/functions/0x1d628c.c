
void FUN_001d628c(void)

{
  uint uVar1;
  uint in_fpscr;
  undefined4 local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  char local_11;
  
  local_20 = 0.0;
  local_1c = 0.0;
  local_18 = 0.0;
  uVar1 = FUN_001f90c0((undefined4 *)(&local_20));
  local_11 = (char)uVar1;
  if (local_11 == DAT_004d25f4) {
    if (local_11 == '\0') {
      return;
    }
    in_fpscr = in_fpscr & 0xfffffff;
    if (((local_20 == DAT_004d25f8) && (local_1c == DAT_004d25fc)) && (local_18 == DAT_004d2600)) {
      return;
    }
  }
  local_30 = VCVT_U32_TO_F32(uVar1 & 0xff,(byte)(in_fpscr >> 0x16) & 3);
  local_2c = local_20;
  local_28 = local_1c;
  local_24 = local_18;
  FUN_001ea1ba((undefined4)(0x58),(undefined4)(&local_30),(undefined4)(0x10));
  DAT_004d2600 = local_18;
  DAT_004d25fc = local_1c;
  DAT_004d25f8 = local_20;
  DAT_004d25f4 = local_11;
  return;
}

