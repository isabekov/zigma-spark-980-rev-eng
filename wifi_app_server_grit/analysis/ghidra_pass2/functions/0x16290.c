
void MD5UpdaterString(MD5_CTX *context,char *string)

{
  size_t inputLen;
  
  inputLen = strlen(string);
  MD5Update(context,(uchar *)string,inputLen);
  return;
}

