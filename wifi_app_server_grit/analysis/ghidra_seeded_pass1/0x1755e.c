
void sys_queue_free(void *param_1)

{
  free(*(void **)((int)param_1 + 0x10));
  free(param_1);
  return;
}

