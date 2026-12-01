
undefined4 sys_cat_file(char *param_1,char *param_2,int param_3)

{
  int iVar1;
  FILE *__stream;
  char *pcVar2;
  undefined4 uVar3;
  
  if ((((param_1 != (char *)0x0) && (param_2 != (char *)0x0)) &&
      (iVar1 = access(param_1,4), iVar1 == 0)) &&
     (__stream = fopen(param_1,"r"), __stream != (FILE *)0x0)) {
    pcVar2 = fgets(param_2,param_3,__stream);
    fclose(__stream);
    if (pcVar2 != (char *)0x0) {
      uVar3 = sys_str_del_eol(param_2);
      return uVar3;
    }
  }
  return 0xffffffff;
}

