
int sys_get_system_version(int *type,char *version)

{
  FILE *__stream;
  char *pcVar1;
  uint __n;
  int iVar2;
  undefined4 local_114;
  char acStack_110 [256];
  
  memset(acStack_110,0,0x100);
  *type = 0;
  __stream = fopen("/version","r");
  if (__stream == (FILE *)0x0) {
    pcVar1 = "open sys version failed";
LAB_00016e1a:
    puts(pcVar1);
    return -1;
  }
  fseek(__stream,0,2);
  __n = ftell(__stream);
  rewind(__stream);
  if (0xff < __n) {
    printf("sys version size is too large = %d\n",__n);
    return -1;
  }
  fread(acStack_110,1,__n,__stream);
  pcVar1 = strchr(acStack_110,0x2e);
  if (pcVar1 != (char *)0x0) {
    if (pcVar1[3] != '.') {
      pcVar1 = "decode sys version failed ";
      goto LAB_00016e1a;
    }
    local_114 = CONCAT22(*(undefined2 *)(pcVar1 + 4),*(undefined2 *)(pcVar1 + 1));
    *(undefined4 *)version = *(undefined4 *)(pcVar1 + -4);
    *(undefined4 *)(version + 4) = local_114;
  }
  iVar2 = fclose(__stream);
  return iVar2;
}

