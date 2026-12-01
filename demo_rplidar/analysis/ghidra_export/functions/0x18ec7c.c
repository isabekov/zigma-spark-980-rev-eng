
void zlog_logl_18ec7c(int level,char *fmt,...)

{
  FILE *__s;
  int iVar1;
  tm *__tp;
  size_t sVar2;
  undefined4 in_r2;
  undefined4 in_r3;
  time_t tStack_80;
  undefined4 *local_7c;
  stat sStack_78;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = in_r2;
  uStack_4 = in_r3;
  if ((DAT_004cf930 != (FILE *)0x0) ||
     (DAT_004cf930 = (FILE *)(fopen("/tmp/demo_rplidar.log","w")), DAT_004cf930 != (FILE *)0x0)) {
    iVar1 = fileno(DAT_004cf930);
    __fxstat(3,iVar1,&sStack_78);
    if (0x32000 < sStack_78.st_size) {
      puts("demo_rplidar log clear");
      ftruncate(iVar1,0);
      fflush(DAT_004cf930);
      iVar1 = fileno(DAT_004cf930);
      fdatasync(iVar1);
      fclose(DAT_004cf930);
      DAT_004cf930 = (FILE *)(fopen("/tmp/demo_rplidar.log","w"));
      if (DAT_004cf930 == (FILE *)0x0) {
        return;
      }
    }
    time(&tStack_80);
    __tp = (tm *)(localtime(&tStack_80));
    strftime(&DAT_004cf934,0x400,"[%Y-%m-%d %H:%M:%S]",__tp);
    local_7c = (undefined4 *)(&uStack_8);
    sVar2 = strlen(&DAT_004cf934);
    vsnprintf(&DAT_004cf934 + sVar2,0x400 - sVar2,fmt,&uStack_8);
    if (0 < level) {
      sVar2 = strlen(&DAT_004cf934);
      __s = (FILE *)(DAT_004cf930);
      *(undefined2 *)(&DAT_004cf934 + sVar2) = 10;
      fwrite(&DAT_004cf934,sVar2 + 1,1,__s);
      fflush(DAT_004cf930);
      iVar1 = fileno(DAT_004cf930);
      fdatasync(iVar1);
    }
  }
  return;
}

