
void sys_queue_free(sys_queue_t *q)

{
  free(q->items);
  free(q);
  return;
}

