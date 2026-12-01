
uint b64_lookup(int param_1)

{
  byte bVar1;
  uint uVar2;
  
  uVar2 = param_1 - 0x41U & 0xff;
  if (uVar2 < 0x1a) {
    return uVar2;
  }
  if (param_1 - 0x61U < 0x1a) {
    bVar1 = (char)param_1 + 0xb9;
  }
  else {
    if (9 < param_1 - 0x30U) {
      if (param_1 == 0x2b) {
        return 0x3e;
      }
      if (param_1 == 0x2f) {
        uVar2 = 0x3f;
      }
      else {
        uVar2 = 0xff;
      }
      return uVar2;
    }
    bVar1 = (char)param_1 + 4;
  }
  return (uint)bVar1;
}

