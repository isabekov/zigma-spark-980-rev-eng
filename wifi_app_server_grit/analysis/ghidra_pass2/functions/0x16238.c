
int MD5File(char *filename,uchar *digest)

{
  FILE *__stream;
  size_t inputLen;
  int iVar1;
  MD5_CTX MStack_468;
  uchar auStack_410 [1024];
  
  __stream = fopen(filename,"rb");
  if (__stream == (FILE *)0x0) {
    iVar1 = -1;
  }
  else {
    MD5Init(&MStack_468);
    while (inputLen = fread(auStack_410,1,0x400,__stream), inputLen != 0) {
      MD5Update(&MStack_468,auStack_410,inputLen);
    }
    MD5Final(digest,&MStack_468);
    fclose(__stream);
    iVar1 = 0;
  }
  return iVar1;
}

