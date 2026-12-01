
int sys_queue_is_full(sys_queue_t *q)

{
  return (uint)(q->count == q->capacity);
}

