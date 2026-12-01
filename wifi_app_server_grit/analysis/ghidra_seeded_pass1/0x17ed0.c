
void robot_config_mutex_unlock(void)

{
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00049a10);
  return;
}

