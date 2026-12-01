
void ulog_write_hoslam(char *name,void *data,uint len)

{
  char *name_00;
  undefined1 local_19;
  
  if (DAT_0004ab44 == 0) {
    if (DAT_0004a340 == 0) {
      DAT_0004a340 = sys_shmfifo_create_(0x2020,0x80000);
    }
    local_19 = 1;
    sys_shmfifo_write_(DAT_0004a340,&local_19,1);
    DAT_0004ab44 = 1;
  }
  name_00 = __xpg_basename(name);
  ulog_write_raw('\x02',name_00,data,len);
  return;
}

