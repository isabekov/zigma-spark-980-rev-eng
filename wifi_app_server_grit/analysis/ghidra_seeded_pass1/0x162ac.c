
undefined4 MD5FileUpdateFile(undefined4 param_1,char *param_2)

{
  FILE *__stream;
  size_t sVar1;
  undefined4 uVar2;
  undefined1 auStack_410 [1024];
  
  __stream = fopen(param_2,"rb");
  if (__stream == (FILE *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    while (sVar1 = fread(auStack_410,1,0x400,__stream), sVar1 != 0) {
      MD5Update(param_1,auStack_410,sVar1);
    }
    fclose(__stream);
    uVar2 = 0;
  }
  return uVar2;
}

