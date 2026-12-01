
uint __aeabi_uidiv(uint a,uint b)

{
  uint uVar1;
  
  if (b - 1 == 0) {
    return a;
  }
  if (b == 0) {
    uVar1 = raise(8);
    return uVar1;
  }
  if (a <= b) {
    return (uint)(a == b);
  }
  if ((b & b - 1) == 0) {
    return a >> (0x1fU - LZCOUNT(b) & 0xff);
  }
                    /* WARNING: Could not recover jumptable at 0x00026a68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*(code *)(&UNK_00026a70 + (0x1f - (LZCOUNT(b) - LZCOUNT(a))) * 0x10))(a,b,0);
  return uVar1;
}

