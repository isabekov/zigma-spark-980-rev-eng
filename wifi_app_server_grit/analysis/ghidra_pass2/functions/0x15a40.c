
void MD5Encode(uchar *output,uint *input,uint len)

{
  uint *puVar1;
  uchar *puVar2;
  
  puVar1 = input + -1;
  for (puVar2 = output; (uint)((int)puVar2 - (int)output) < len; puVar2 = puVar2 + 4) {
    *puVar2 = (uchar)puVar1[1];
    puVar2[1] = (uchar)(puVar1[1] >> 8);
    puVar2[2] = (uchar)*(undefined2 *)((int)puVar1 + 6);
    puVar1 = puVar1 + 1;
    puVar2[3] = (uchar)(*puVar1 >> 0x18);
  }
  return;
}

