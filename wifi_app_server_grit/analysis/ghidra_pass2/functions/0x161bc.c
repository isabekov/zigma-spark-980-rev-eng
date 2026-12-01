
void MD5Final(uchar *digest,MD5_CTX *context)

{
  uint uVar1;
  uchar *puVar2;
  uchar *puStack_18;
  MD5_CTX *pMStack_14;
  
  puStack_18 = digest;
  pMStack_14 = context;
  MD5Encode((uchar *)&puStack_18,context->count,8);
  uVar1 = (context->count[0] & 0x1ff) >> 3;
  if (uVar1 < 0x38) {
    uVar1 = 0x38 - uVar1;
  }
  else {
    uVar1 = 0x78 - uVar1;
  }
  MD5Update(context,&DAT_0003f5ac,uVar1);
  MD5Update(context,(uchar *)&puStack_18,8);
  MD5Encode(digest,context->state,0x10);
  puVar2 = context[-1].buffer + 0x3f;
  do {
    puVar2 = puVar2 + 1;
    *puVar2 = '\0';
  } while (puVar2 != context->buffer + 0x3f);
  return;
}

