
int sys_get_mac(char *param_1,size_t param_2)

{
  int __fd;
  int iVar1;
  char acStack_30 [18];
  byte local_1e;
  byte local_1d;
  byte local_1c;
  byte local_1b;
  byte local_1a;
  byte local_19;
  
  __fd = socket(2,1,0);
  if (__fd < 0) {
    perror("socket");
  }
  else {
    strcpy(acStack_30,"wlan0");
    iVar1 = ioctl(__fd,0x8927,acStack_30);
    if (-1 < iVar1) {
      iVar1 = snprintf(param_1,param_2,"%02X:%02X:%02X:%02X:%02X:%02X",(uint)local_1e,(uint)local_1d
                       ,(uint)local_1c,(uint)local_1b,(uint)local_1a,(uint)local_19);
      close(__fd);
      return iVar1;
    }
    perror("ioctl");
    close(__fd);
  }
  return -1;
}

