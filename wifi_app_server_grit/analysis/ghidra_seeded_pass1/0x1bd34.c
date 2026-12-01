
void change_log_file_name(undefined1 param_1)

{
  tm *__tp;
  time_t tStack_54;
  char acStack_50 [32];
  char acStack_30 [32];
  
  time(&tStack_54);
  __tp = localtime(&tStack_54);
  strftime(acStack_50,0x20,"~%H%M",__tp);
  strcpy(acStack_30,filepath);
  pthread_mutex_lock((pthread_mutex_t *)write_log_ptx);
  sprintf(filepath,"%s%s",acStack_30,acStack_50);
  sys_shell("mv %s %s",acStack_30,filepath);
  pthread_mutex_unlock((pthread_mutex_t *)write_log_ptx);
  file_flag = param_1;
  return;
}

