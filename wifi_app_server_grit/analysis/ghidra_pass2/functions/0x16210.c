
void MDString(char *string,uchar *digest)

{
  uint inputLen;
  MD5_CTX MStack_68;
  
  strlen(string);
  MD5Init(&MStack_68);
  MD5Update(&MStack_68,(uchar *)string,inputLen);
  MD5Final(digest,&MStack_68);
  return;
}

