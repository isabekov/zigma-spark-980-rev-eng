
sys_queue_t * sys_queue_create(int capacity)

{
  sys_queue_t *psVar1;
  void **ppvVar2;
  
  psVar1 = malloc(0x14);
  if (psVar1 != (sys_queue_t *)0x0) {
    if (capacity < 1) {
      ppvVar2 = malloc(0x1000);
      psVar1->items = ppvVar2;
      psVar1->capacity = 0x400;
    }
    else {
      ppvVar2 = malloc(capacity << 2);
      psVar1->capacity = capacity;
      psVar1->items = ppvVar2;
    }
    psVar1->count = 0;
    psVar1->tail = 0;
    psVar1->head = 0;
  }
  return psVar1;
}

