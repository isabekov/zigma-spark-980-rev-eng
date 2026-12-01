
cJSON * cJSON_DetachItemViaPointer(cJSON *parent,cJSON *item)

{
  cJSON *pcVar1;
  cJSON *pcVar2;
  
  pcVar1 = (cJSON *)0x0;
  if (parent != (cJSON *)0x0) {
    if (item != (cJSON *)0x0) {
      pcVar1 = item->prev;
      if (pcVar1 != (cJSON *)0x0) {
        pcVar1->next = item->next;
      }
      pcVar2 = item->next;
      if (pcVar2 != (cJSON *)0x0) {
        pcVar2->prev = pcVar1;
      }
      if (item == parent->child) {
        parent->child = pcVar2;
      }
      item->prev = (cJSON *)0x0;
      item->next = (cJSON *)0x0;
    }
    pcVar1 = item;
  }
  return pcVar1;
}

