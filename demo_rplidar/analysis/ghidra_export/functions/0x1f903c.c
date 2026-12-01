
undefined1 FUN_001f903c(void)

{
  bool bVar1;
  char cVar2;
  undefined1 uVar3;
  
  if ((((ushort)(*(ushort *)&DAT_004d17bc) & 0x3e0) == 0x40) || ((*(char *)&DAT_004d626c) == '\0')) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  cVar2 = FUN_001f6e36();
  if (cVar2 == '\x01') {
    if ((bVar1) || (((*(char *)&DAT_004d629e) != '\0' && ((*(char *)&DAT_004d629c) != '\0')))) {
      uVar3 = 1;
    }
    else {
      uVar3 = 0;
    }
  }
  else {
    uVar3 = DAT_004d627c;
  }
  return uVar3;
}

