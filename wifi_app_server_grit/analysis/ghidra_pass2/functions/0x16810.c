
undefined4 sys_grep_string_from_file(char *param_1,char *param_2)

{
  FILE *__stream;
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  char acStack_90 [132];
  
  if (((param_1 == (char *)0x0) || (param_2 == (char *)0x0)) ||
     (__stream = fopen(param_1,"r"), __stream == (FILE *)0x0)) {
    uVar3 = 0xffffffff;
  }
  else {
    do {
      iVar1 = feof(__stream);
      if (iVar1 != 0) {
        uVar3 = 0;
        goto LAB_0001683c;
      }
      fgets(acStack_90,0x80,__stream);
      pcVar2 = strstr(acStack_90,param_2);
    } while (pcVar2 == (char *)0x0);
    uVar3 = 1;
LAB_0001683c:
    fclose(__stream);
  }
  return uVar3;
}

