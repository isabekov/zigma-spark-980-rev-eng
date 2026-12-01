
cJSON_bool cJSON_ReplaceItemViaPointer(cJSON *parent,cJSON *item,cJSON *replacement)

{
  cJSON_bool cVar1;
  cJSON *pcVar2;
  cJSON *pcVar3;
  
  cVar1 = 0;
  if (parent != (cJSON *)0x0) {
    if (replacement == (cJSON *)0x0) {
      return 0;
    }
    if (item == (cJSON *)0x0) {
      return 0;
    }
    if (replacement != item) {
      pcVar2 = item->next;
      pcVar3 = item->prev;
      replacement->next = pcVar2;
      replacement->prev = pcVar3;
      if (pcVar2 != (cJSON *)0x0) {
        pcVar2->prev = replacement;
      }
      if (replacement->prev != (cJSON *)0x0) {
        replacement->prev->next = replacement;
      }
      if (item == parent->child) {
        parent->child = replacement;
      }
      item->next = (cJSON *)0x0;
      item->prev = (cJSON *)0x0;
      cJSON_Delete(item);
    }
    cVar1 = 1;
  }
  return cVar1;
}

