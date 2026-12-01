
ulonglong __aeabi_uldivmod(ulonglong a,ulonglong b)

{
  int iVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  
  uVar2 = (undefined4)(a >> 0x20);
  if (b != 0) {
    uVar3 = FUN_00026f9c();
    return uVar3;
  }
  if (a != 0) {
    uVar2 = 0xffffffff;
  }
  iVar1 = raise(8);
  return CONCAT44(uVar2,iVar1);
}

