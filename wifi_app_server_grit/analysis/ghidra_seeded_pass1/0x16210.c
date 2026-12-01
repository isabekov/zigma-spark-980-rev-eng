
void MDString(char *param_1,undefined4 param_2)

{
  undefined1 auStack_68 [92];
  
  strlen(param_1);
  MD5Init(auStack_68);
  MD5Update(auStack_68,param_1);
  MD5Final(param_2,auStack_68);
  return;
}

