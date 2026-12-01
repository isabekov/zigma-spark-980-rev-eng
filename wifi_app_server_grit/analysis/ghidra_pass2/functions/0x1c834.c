
int base64_enc_len(int plainLen)

{
  longlong lVar1;
  
  lVar1 = __aeabi_idivmod(plainLen + 2,3);
  return (((plainLen + 2) - (int)((ulonglong)lVar1 >> 0x20)) / 3) * 4;
}

