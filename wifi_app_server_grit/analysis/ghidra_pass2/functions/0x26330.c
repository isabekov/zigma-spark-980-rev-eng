
void ulog_write_appserver(char *name,void *data,uint len)

{
  undefined1 local_19 [5];
  
  if (DAT_0004ab4c == 0) {
    if (DAT_0004a340 == 0) {
      DAT_0004a340 = sys_shmfifo_create_(0x2020,0x80000);
    }
    local_19[0] = 3;
    sys_shmfifo_write_(DAT_0004a340,local_19,1);
    DAT_0004ab4c = 1;
  }
  ulog_write_raw('\x04',name,data,len);
  return;
}

