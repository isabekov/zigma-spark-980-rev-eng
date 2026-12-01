
cJSON_bool cJSON_AddItemToArray(cJSON *array,cJSON *item)

{
  cJSON *pcVar1;
  
  if ((item == (cJSON *)0x0) || (array == (cJSON *)0x0)) {
    return 0;
  }
  pcVar1 = array->child;
  if (array->child == (cJSON *)0x0) {
    array->child = item;
  }
  else {
    while (pcVar1->next != (cJSON *)0x0) {
      pcVar1 = pcVar1->next;
    }
    pcVar1->next = item;
    item->prev = pcVar1;
  }
  return 1;
}

