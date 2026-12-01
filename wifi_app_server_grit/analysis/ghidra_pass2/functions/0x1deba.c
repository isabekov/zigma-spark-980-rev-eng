
cJSON * cJSON_CreateStringArray(char **strings,int count)

{
  cJSON *item;
  cJSON *pcVar1;
  uint uVar2;
  cJSON *pcVar3;
  
  if ((-1 < count) && (strings != (char **)0x0)) {
    item = cJSON_CreateArray();
    uVar2 = 0;
    pcVar3 = (cJSON *)0x0;
    while (item != (cJSON *)0x0) {
      if ((uint)count <= uVar2) {
        return item;
      }
      pcVar1 = cJSON_CreateString(strings[uVar2]);
      if (pcVar1 == (cJSON *)0x0) {
        cJSON_Delete(item);
        return (cJSON *)0x0;
      }
      if (uVar2 == 0) {
        item->child = pcVar1;
      }
      else {
        pcVar3->next = pcVar1;
        pcVar1->prev = pcVar3;
      }
      uVar2 = uVar2 + 1;
      pcVar3 = pcVar1;
    }
  }
  return (cJSON *)0x0;
}

