
int sys_shell_result_to_int(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FILE *__stream;
  char *pcVar1;
  int iVar2;
  char acStack_140 [32];
  char acStack_120 [255];
  undefined1 local_21;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  vsnprintf(acStack_120,0x100,param_1,&uStack_c);
  local_21 = 0;
  __stream = popen(acStack_120,"r");
  if (__stream == (FILE *)0x0) {
    iVar2 = -1;
  }
  else {
    pcVar1 = fgets(acStack_140,0x20,__stream);
    if (pcVar1 == (char *)0x0) {
      iVar2 = -1;
    }
    else {
      iVar2 = atoi(acStack_140);
    }
    pclose(__stream);
  }
  return iVar2;
}

