
int sys_queue_is_empty(sys_queue_t *q)

{
  return (uint)(q->count == 0);
}

