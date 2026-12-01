
uchar b64_lookup(char c)

{
  uchar uVar1;
  int iVar2;
  
  iVar2 = (int)c;
  if ((iVar2 - 0x41U & 0xff) < 0x1a) {
    return (uchar)(iVar2 - 0x41U);
  }
  if (iVar2 - 0x61U < 0x1a) {
    uVar1 = c + 0xb9;
  }
  else {
    if (9 < iVar2 - 0x30U) {
      if (iVar2 == 0x2b) {
        return '>';
      }
      if (iVar2 == 0x2f) {
        uVar1 = '?';
      }
      else {
        uVar1 = 0xff;
      }
      return uVar1;
    }
    uVar1 = c + '\x04';
  }
  return uVar1;
}

