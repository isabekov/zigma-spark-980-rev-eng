
int __aeabi_idiv(int a,int b)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  if (b == 0) {
    iVar1 = raise(8);
    return iVar1;
  }
  uVar4 = a ^ b;
  uVar3 = b;
  if (b < 0) {
    uVar3 = -b;
  }
  if (uVar3 - 1 == 0) {
    if (b < 0) {
      a = -a;
    }
    return a;
  }
  uVar2 = a;
  if (a < 0) {
    uVar2 = -a;
  }
  if (uVar3 < uVar2) {
    if ((uVar3 & uVar3 - 1) != 0) {
                    /* WARNING: Could not recover jumptable at 0x00026cf0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar1 = (*(code *)(&UNK_00026cf8 + (0x1f - (LZCOUNT(uVar3) - LZCOUNT(uVar2))) * 0x10))(0);
      return iVar1;
    }
    uVar2 = uVar2 >> (0x1fU - LZCOUNT(uVar3) & 0xff);
    if ((int)uVar4 < 0) {
      uVar2 = -uVar2;
    }
    return uVar2;
  }
  if (uVar2 < uVar3) {
    a = 0;
  }
  if (uVar2 == uVar3) {
    a = (int)uVar4 >> 0x1f | 1;
  }
  return a;
}

