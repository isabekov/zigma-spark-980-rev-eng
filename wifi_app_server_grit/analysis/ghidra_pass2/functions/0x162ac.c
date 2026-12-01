
int MD5FileUpdateFile(MD5_CTX *context,char *filename)

{
  FILE *__stream;
  size_t inputLen;
  int iVar1;
  uchar auStack_410 [1024];
  
  __stream = fopen(filename,"rb");
  if (__stream == (FILE *)0x0) {
    iVar1 = -1;
  }
  else {
    while (inputLen = fread(auStack_410,1,0x400,__stream), inputLen != 0) {
      MD5Update(context,auStack_410,inputLen);
    }
    fclose(__stream);
    iVar1 = 0;
  }
  return iVar1;
}

