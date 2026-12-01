
undefined4 MD5File(char *param_1,undefined4 param_2)

{
  FILE *__stream;
  size_t sVar1;
  undefined4 uVar2;
  undefined1 auStack_468 [88];
  undefined1 auStack_410 [1024];
  
  __stream = fopen(param_1,"rb");
  if (__stream == (FILE *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    MD5Init(auStack_468);
    while (sVar1 = fread(auStack_410,1,0x400,__stream), sVar1 != 0) {
      MD5Update(auStack_468,auStack_410,sVar1);
    }
    MD5Final(param_2,auStack_468);
    fclose(__stream);
    uVar2 = 0;
  }
  return uVar2;
}

