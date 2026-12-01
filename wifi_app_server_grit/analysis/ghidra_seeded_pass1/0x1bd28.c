
void init_map_path_mutex(void)

{
  pthread_mutex_init((pthread_mutex_t *)write_log_ptx,(pthread_mutexattr_t *)0x0);
  return;
}

