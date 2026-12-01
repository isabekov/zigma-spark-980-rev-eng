
void MD5Update(MD5_CTX *context,uchar *input,uint inputLen)

{
  uint uVar1;
  uint uVar2;
  uchar *puVar3;
  uchar *puVar4;
  uchar *puVar5;
  
  uVar1 = context->count[0];
  uVar2 = (uVar1 & 0x1ff) >> 3;
  context->count[0] = uVar1 + inputLen * 8;
  if (CARRY4(uVar1,inputLen * 8)) {
    context->count[1] = context->count[1] + 1;
  }
  context->count[1] = context->count[1] + (inputLen >> 0x1d);
  if (inputLen < 0x40 - uVar2) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0;
    do {
      context->buffer[uVar1 + uVar2] = input[uVar1];
      uVar1 = uVar1 + 1;
    } while (0x40 - uVar2 != uVar1);
    MD5Transform(context->state,context->buffer);
    for (; uVar1 + 0x3f < inputLen; uVar1 = uVar1 + 0x40) {
      MD5Transform(context->state,input + uVar1);
    }
    uVar2 = 0;
  }
  puVar3 = context->buffer + uVar2;
  puVar4 = puVar3 + (inputLen - uVar1);
  puVar5 = input + uVar1;
  for (; puVar4 != puVar3; puVar3 = puVar3 + 1) {
    *puVar3 = *puVar5;
    puVar5 = puVar5 + 1;
  }
  return;
}

