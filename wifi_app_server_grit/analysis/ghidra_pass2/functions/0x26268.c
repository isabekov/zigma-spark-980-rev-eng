
void ulog_write_common(char *name,void *data,uint len)

{
  ulog_write_raw('\0',name,data,len);
  return;
}

