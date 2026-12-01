
int FUN_0001ca66(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  
  iVar2 = 0;
  iVar3 = 0;
  do {
    uVar1 = (uint)*(byte *)(param_1 + iVar2);
    if (uVar1 - 0x30 < 10) {
      iVar3 = iVar3 + -0x30;
    }
    else if (uVar1 - 0x41 < 6) {
      iVar3 = iVar3 + -0x37;
    }
    else {
      if (5 < uVar1 - 0x61) {
        return 0;
      }
      iVar3 = iVar3 + -0x57;
    }
    bVar4 = iVar2 != 3;
    iVar3 = iVar3 + uVar1;
    iVar2 = iVar2 + 1;
    if (bVar4) {
      iVar3 = iVar3 * 0x10;
    }
  } while (iVar2 != 4);
  return iVar3;
}

