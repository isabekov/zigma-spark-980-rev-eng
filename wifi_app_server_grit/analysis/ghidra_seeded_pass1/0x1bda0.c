
int write_file_data(void *param_1,size_t param_2)

{
  int iVar1;
  tm *__tp;
  FILE *__s;
  time_t tStack_5c;
  char acStack_58 [32];
  char acStack_38 [36];
  
  if (tf_card != '\x01') {
    if (file_flag == '\0') {
      file_flag = '\x01';
      time(&tStack_5c);
      __tp = localtime(&tStack_5c);
      strftime(acStack_58,0x20,"%m%d_%H%M",__tp);
      printf("tmpbegin = %s\n",acStack_58);
      sys_shell("mkdir -p /mnt/AppserverDebug");
      strcpy(acStack_38,"/mnt/AppserverDebug");
      sprintf(filepath,"%s/%s.bin",acStack_38,acStack_58);
      printf("filepath= %s\n",filepath);
    }
    if (file_flag == '\0') {
      return -1;
    }
  }
  if (tf_card == '\x01') {
    iVar1 = ulog_write_appserver("app_debuglog.bin",param_1,param_2);
    return iVar1;
  }
  pthread_mutex_lock((pthread_mutex_t *)write_log_ptx);
  __s = fopen(filepath,"ab+");
  if (__s == (FILE *)0x0) {
    puts("write_file_data fopen error");
    pthread_mutex_unlock((pthread_mutex_t *)write_log_ptx);
    return -1;
  }
  fwrite(param_1,param_2,1,__s);
  fclose(__s);
  iVar1 = pthread_mutex_unlock((pthread_mutex_t *)write_log_ptx);
  return iVar1;
}

