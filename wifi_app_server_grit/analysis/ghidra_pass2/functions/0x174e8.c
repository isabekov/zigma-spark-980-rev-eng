
void sys_queue_push_tail(sys_queue_t *q,void *item)

{
  int iVar1;
  int b;
  int iVar2;
  longlong lVar3;
  
  iVar2 = q->count;
  b = q->capacity;
  if (iVar2 != b) {
    iVar1 = q->tail;
    q->items[iVar1] = item;
    lVar3 = __aeabi_idivmod(iVar1 + 1,b);
    q->count = iVar2 + 1;
    q->tail = (int)((ulonglong)lVar3 >> 0x20);
  }
  return;
}

