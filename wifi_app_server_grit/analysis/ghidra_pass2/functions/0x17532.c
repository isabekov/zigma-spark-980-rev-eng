
void sys_queue_clear(sys_queue_t *q)

{
  longlong lVar1;
  
  while (q->count != 0) {
    if (q->items[q->head] != (void *)0x0) {
      free(q->items[q->head]);
    }
    lVar1 = __aeabi_idivmod(q->head + 1,q->capacity);
    q->head = (int)((ulonglong)lVar1 >> 0x20);
    q->count = q->count + -1;
  }
  return;
}

