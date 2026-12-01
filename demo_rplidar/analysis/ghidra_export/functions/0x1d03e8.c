
void FUN_001d03e8(char param_1)

{
  if (param_1 == -0x62) {
    DAT_004d1a66 = 0xf0;
    DAT_004d1a64 = 0xf0;
  }
  else if (param_1 == -0x61) {
    DAT_004d1a66 = 0xff10;
    DAT_004d1a64 = 0xff10;
  }
  else if (param_1 == -0x57) {
    DAT_004d1a66 = 0xff10;
    DAT_004d1a64 = 0;
  }
  else if (param_1 == -0x56) {
    DAT_004d1a66 = 0;
    DAT_004d1a64 = 0xff10;
  }
  else if (param_1 == -0x60) {
    DAT_004d1a66 = 0xf0;
    DAT_004d1a64 = 0;
  }
  else if (param_1 == -0x5f) {
    DAT_004d1a66 = 0;
    DAT_004d1a64 = 0xf0;
  }
  else {
    DAT_004d1a66 = 0;
    DAT_004d1a64 = 0;
  }
  return;
}

