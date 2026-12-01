
cJSON_bool cJSON_AddItemReferenceToArray(cJSON *array,cJSON *item)

{
  cJSON *pcVar1;
  cJSON *pcVar2;
  
  if (array == (cJSON *)0x0) {
    return 0;
  }
  pcVar1 = (cJSON *)FUN_0001d218(item);
  if ((pcVar1 == (cJSON *)0x0) || (array == (cJSON *)0x0)) {
    return 0;
  }
  pcVar2 = array->child;
  if (array->child == (cJSON *)0x0) {
    array->child = pcVar1;
  }
  else {
    while (pcVar2->next != (cJSON *)0x0) {
      pcVar2 = pcVar2->next;
    }
    pcVar2->next = pcVar1;
    pcVar1->prev = pcVar2;
  }
  return 1;
}

