
uint FUN_001f8db8(void)

{
  char cVar1;
  bool bVar2;
  byte bVar3;
  uint uVar4;
  float afStack_1c [4];
  
  FUN_001f1a3c((undefined4)(afStack_1c));
  if (((ushort)(*(ushort *)&DAT_004d17bc) & 0x3e0) == 0x40) {
    cVar1 = FUN_001f6e36();
    if (cVar1 == '\x01') {
      if (((*(char *)&DAT_004d629e) == '\0') || ((*(char *)&DAT_004d629c) == '\0')) {
        uVar4 = 0;
      }
      else {
        cVar1 = FUN_001f85c4((float *)((float *)&DAT_004d628c),(float *)(afStack_1c),(char)('\x01'));
        uVar4 = (uint)cVar1;
      }
    }
    else if ((*(char *)&DAT_004d627c) == '\0') {
      cVar1 = FUN_001f6d3c();
      uVar4 = (uint)(cVar1 != '\0');
    }
    else {
      cVar1 = FUN_001f85c4((float *)((float *)&DAT_004d6280),(float *)(afStack_1c),(char)('\x01'));
      uVar4 = (uint)(cVar1 != '\0');
    }
  }
  else if (((ushort)(*(ushort *)&DAT_004d17bc) & 0x3e0) == 0x80) {
    cVar1 = FUN_001f6e36();
    if (cVar1 == '\x01') {
      bVar2 = FUN_001d4a4c((uint)(8));
      if (bVar2) {
        if (((*(char *)&DAT_004d629e) == '\0') || ((*(char *)&DAT_004d629c) == '\0')) {
          cVar1 = FUN_001f6d3c();
          uVar4 = (uint)(cVar1 != '\0');
        }
        else {
          cVar1 = FUN_001f85c4((float *)((float *)&DAT_004d628c),(float *)(afStack_1c),(char)('\x01'));
          uVar4 = (uint)(cVar1 != '\0');
        }
      }
      else {
        uVar4 = 0;
      }
    }
    else if ((*(char *)&DAT_004d627c) == '\0') {
      cVar1 = FUN_001f6d3c();
      uVar4 = (uint)(cVar1 != '\0');
    }
    else {
      cVar1 = FUN_001f85c4((float *)((float *)&DAT_004d6280),(float *)(afStack_1c),(char)('\x01'));
      uVar4 = (uint)(cVar1 != '\0');
    }
  }
  else {
    cVar1 = FUN_001f6e36();
    if (cVar1 == '\x01') {
      if ((*(char *)&DAT_004d626c) == '\0') {
        if ((*(char *)&DAT_004d629e) == '\0') {
          uVar4 = 0;
        }
        else if ((*(char *)&DAT_004d629c) == '\0') {
          uVar4 = FUN_001cf7cc((int)((*(int *)&DAT_004d6298)));
          if (uVar4 < 0x4651) {
            cVar1 = FUN_001f85c4((float *)((float *)&DAT_004d628c),(float *)(afStack_1c),(char)('\0'));
            uVar4 = (uint)cVar1;
          }
          else {
            bVar3 = FUN_001f6d3c();
            uVar4 = (uint)bVar3;
          }
        }
        else {
          cVar1 = FUN_001f85c4((float *)((float *)&DAT_004d628c),(float *)(afStack_1c),(char)('\x01'));
          uVar4 = (uint)cVar1;
        }
      }
      else if ((*(char *)&DAT_004d629c) == '\0') {
        cVar1 = FUN_001f85c4((float *)((float *)&DAT_004d624c),(float *)(afStack_1c),(char)((*(char *)&DAT_004d626e)));
        uVar4 = (uint)cVar1;
      }
      else {
        cVar1 = FUN_001f85c4((float *)((float *)&DAT_004d628c),(float *)(afStack_1c),(char)('\x01'));
        uVar4 = (uint)cVar1;
      }
    }
    else if ((*(char *)&DAT_004d627c) == '\0') {
      cVar1 = FUN_001f6d3c();
      uVar4 = (uint)(cVar1 != '\0');
    }
    else {
      cVar1 = FUN_001f85c4((float *)((float *)&DAT_004d6280),(float *)(afStack_1c),(char)('\x01'));
      uVar4 = (uint)(cVar1 != '\0');
    }
  }
  return uVar4;
}

