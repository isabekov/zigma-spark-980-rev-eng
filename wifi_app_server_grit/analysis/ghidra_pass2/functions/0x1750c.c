
void * sys_queue_pop_head(sys_queue_t *q)

{
  int iVar1;
  void *pvVar2;
  longlong lVar3;
  
  iVar1 = q->count;
  if (iVar1 == 0) {
    pvVar2 = (void *)0x0;
  }
  else {
    pvVar2 = q->items[q->head];
    lVar3 = __aeabi_idivmod(q->head + 1,q->capacity);
    q->count = iVar1 + -1;
    q->head = (int)((ulonglong)lVar3 >> 0x20);
  }
  return pvVar2;
}

