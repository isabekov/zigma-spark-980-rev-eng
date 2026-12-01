
undefined4 sys_is_process_exist(char *param_1)

{
  FILE *__stream;
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  char acStack_308 [256];
  char acStack_208 [512];
  
  sprintf(acStack_308,"ps -ef | grep %s | grep -v grep | wc -l",param_1);
  __stream = (FILE *)sys_popen(acStack_308,"r");
  if (__stream == (FILE *)0x0) {
    uVar3 = 0xffffffff;
  }
  else {
    pcVar1 = fgets(acStack_208,0x200,__stream);
    if ((pcVar1 == (char *)0x0) || (iVar2 = atoi(acStack_208), iVar2 < 1)) {
      sys_pclose(__stream);
      uVar3 = 0;
    }
    else {
      sys_pclose(__stream);
      uVar3 = 1;
    }
  }
  return uVar3;
}

