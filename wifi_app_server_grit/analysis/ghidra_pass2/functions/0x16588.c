
int sys_shell_result_to_int(char *fmt,...)

{
  FILE *__stream;
  char *pcVar1;
  int iVar2;
  undefined4 in_r1;
  undefined4 in_r2;
  undefined4 in_r3;
  char acStack_140 [32];
  char acStack_120 [255];
  undefined1 local_21;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_c = in_r1;
  uStack_8 = in_r2;
  uStack_4 = in_r3;
  vsnprintf(acStack_120,0x100,fmt,&uStack_c);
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

