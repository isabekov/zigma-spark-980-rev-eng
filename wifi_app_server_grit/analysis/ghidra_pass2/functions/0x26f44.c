
longlong __aeabi_idivmod(int a,int b)

{
  int iVar1;
  uint uVar2;
  
  if (b == 0) {
    uVar2 = raise(8);
    return (longlong)uVar2;
  }
  iVar1 = FUN_00026cb6();
  return CONCAT44(a - b * iVar1,iVar1);
}

