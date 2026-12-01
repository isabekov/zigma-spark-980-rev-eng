
ulonglong __aeabi_uidivmod(uint a,uint b)

{
  uint uVar1;
  
  if (b == 0) {
    uVar1 = raise(8);
    return (ulonglong)uVar1;
  }
  uVar1 = __aeabi_uidiv(a,b);
  return CONCAT44(a - b * uVar1,uVar1);
}

